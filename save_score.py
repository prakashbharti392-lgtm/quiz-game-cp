import mysql.connector
import sys

# MySQL connect karo
conn = mysql.connector.connect(
    host='localhost',
    user='root',
    password='Root@2026',  # apna MySQL password likho
    database='quiz_game'
)

cursor = conn.cursor()

# Command line se naam aur score lo
player_name = sys.argv[1]
score = int(sys.argv[2])

# Score save karo
cursor.execute("INSERT INTO scores (player_name, score) VALUES (%s, %s)", (player_name, score))
conn.commit()

print("Score saved in database!")

# Leaderboard dikhao
cursor.execute("SELECT player_name, score FROM scores ORDER BY score DESC LIMIT 5")
results = cursor.fetchall()
print("\n=== Top 5 Leaderboard ===")
for row in results:
    print(f"{row[0]} - {row[1]}/100")

conn.close()