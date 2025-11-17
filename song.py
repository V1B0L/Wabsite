import time

# Song lyrics as a list
song_lyrics = [
    "អូនតៃងនិយាយថាខ្លាចរូបបងក្បត់",
    "ហត់និងតាមហួងហែង,អូនតែងប្រច័ណ្ឌ",
    "រករឿងរាង់តែថ្ងែ,កាលនោះបងពិតមានតម្លែ",
    "អូនរករឿងមិនសំចៃ",
    "អូ.....",
    "អូនធ្លាប់វាយគ្នាដណ្លើមបង"
]

print("🎵 Song: បងក្រ 🎵\n")
print("Press Enter to sing along...\n")

# Loop through each line and print with a pause
for line in song_lyrics:
    input()  # Wait for Enter key
    print(line)
    time.sleep(1)  # Optional pause for rhythm

print("\n🎶 The end 🎶")
 