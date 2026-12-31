# UVa / CPE Practice (C++)

個人 C++ 演算法與 UVa Online Judge（CPE）刷題練習紀錄，目前共收錄 **33** 題。

## 分類總覽

| 分類 | 題數 |
| :--- | :---: |
| [數學、數論與計算幾何](#數學數論與計算幾何) | 10 |
| [模擬](#模擬) | 8 |
| [排序、陣列與資料結構](#排序陣列與資料結構) | 6 |
| [字串處理](#字串處理) | 5 |
| [遞迴、動態規劃與圖論](#遞迴動態規劃與圖論) | 4 |
| **總計** | **33** |

---

## 數學、數論與計算幾何

| 題號 | 題目名稱 | 程式碼 | 關鍵概念 |
| :---: | :--- | :---: | :--- |
| UVa 382 | Perfection | [382.cpp](./382.cpp) | 因數和分類（完美數 / 虧數 / 盈數） |
| UVa 10242 | Fourth Point !! | [10242.cpp](./10242.cpp) | 計算幾何、平行四邊形第四點向量 |
| UVa 10783 | Odd Sum | [10783.cpp](./10783.cpp) | 區間奇數總和 |
| UVa 10789 | Prime Frequency | [10789.cpp](./10789.cpp) | 埃氏質數篩法（Sieve）、字元頻率統計 |
| UVa 10929 | You can say 11 | [10929.cpp](./10929.cpp) | 大數 11 的倍數判別（奇偶位差） |
| UVa 10931 | Parity | [10931.cpp](./10931.cpp) | 二進位轉換與 1 的個數統計 |
| UVa 11417 | GCD | [11417.cpp](./11417.cpp) | 輾轉相除法、最大公因數總和 |
| UVa 11461 | Square Numbers | [11461.cpp](./11461.cpp) | 區間完全平方數計數 |
| UVa 11728 | Alternate Task | [11728.cpp](./11728.cpp) | 因數和反推原數 |
| UVa 12970 | Alcoholic Pilots | [12970.cpp](./12970.cpp) | 分數比較、GCD 約分 |

---

## 模擬

| 題號 | 題目名稱 | 程式碼 | 關鍵概念 |
| :---: | :--- | :---: | :--- |
| UVa 100 | The 3n + 1 problem | [100.cpp](./100.cpp) | Collatz 數列循環長度模擬 |
| UVa 118 | Mutant Flatworld Explorers | [118.cpp](./118.cpp) | 網格方向移動與邊界氣味標記（`set`） |
| UVa 573 | The Snail | [573.cpp](./573.cpp) | 蝸牛爬井與疲勞衰減模擬 |
| UVa 10409 | Die Game | [10409.cpp](./10409.cpp) | 骰子四方向翻轉狀態模擬 |
| UVa 10443 | Rock, Scissors, Paper | [10443.cpp](./10443.cpp) | 二維網格猜拳領地征服模擬 |
| UVa 10903 | Rock-Paper-Scissors Tournament | [10903.cpp](./10903.cpp) | 猜拳賽局勝率統計 |
| UVa 11219 | How old are you? | [11219.cpp](./11219.cpp) | 日期解析與年齡計算 |
| UVa 12959 | Strategy Game | [12959.cpp](./12959.cpp) | 多輪計分累加與勝者判定 |

---

## 排序、陣列與資料結構

| 題號 | 題目名稱 | 程式碼 | 關鍵概念 |
| :---: | :--- | :---: | :--- |
| UVa 299 | Train Swapping | [299.cpp](./299.cpp) | 泡沫排序、逆序數對計數 |
| UVa 1260 | Sales | [1260.cpp](./1260.cpp) | 陣列前綴比較計數 |
| UVa 10041 | Vito's Family | [10041.cpp](./10041.cpp) | 排序、中位數最小距離和 |
| UVa 10107 | What is the Median? | [10107.cpp](./10107.cpp) | 動態維護數列中位數 |
| UVa 10327 | Flip Sort | [10327.cpp](./10327.cpp) | 相鄰交換次數（泡沫排序） |
| UVa 11063 | B2-Sequence | [11063.cpp](./11063.cpp) | 數列驗證與 `set` 檢查兩兩和唯一性 |

---

## 字串處理

| 題號 | 題目名稱 | 程式碼 | 關鍵概念 |
| :---: | :--- | :---: | :--- |
| UVa 1339 | Ancient Cipher | [1339.cpp](./1339.cpp) | 字元頻率分布比對（`map` + 排序） |
| UVa 10222 | Decode the Mad man | [10222.cpp](./10222.cpp) | 鍵盤字元左移兩格解碼 |
| UVa 10815 | Andy's First Dictionary | [10815.cpp](./10815.cpp) | 單字分割、轉小寫與 `set` 字典序去重 |
| UVa 11233 | Deli Deli | [11233.cpp](./11233.cpp) | `map` 查表與英文名詞複數規則轉換 |
| UVa 12250 | Language Detection | [12250.cpp](./12250.cpp) | 字串比對語言辨識 |

---

## 遞迴、動態規劃與圖論

| 題號 | 題目名稱 | 程式碼 | 關鍵概念 |
| :---: | :--- | :---: | :--- |
| UVa 572 | Oil Deposits | [572.cpp](./572.cpp) | 圖論 DFS 連通塊搜尋（WIP） |
| UVa 10405 | Longest Common Subsequence | [10405.cpp](./10405.cpp) | 動態規劃（最長共同子序列 LCS） |
| UVa 10696 | f91 | [10696.cpp](./10696.cpp) | 遞迴（McCarthy 91 函式） |
| UVa 11332 | Summing Digits | [11332.cpp](./11332.cpp) | 遞迴求數位根 |
