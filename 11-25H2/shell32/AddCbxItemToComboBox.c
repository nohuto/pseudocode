/*
 * XREFs of AddCbxItemToComboBox @ 0x180542434
 * Callers:
 *     AddCbxItemToComboBoxCallback @ 0x1805424D0 (AddCbxItemToComboBoxCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddCbxItemToComboBox(HWND a1, unsigned int *a2, _QWORD *a3)
{
  unsigned int v3; // eax
  int v5; // eax
  LPARAM lParam[3]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+38h] [rbp-28h]
  unsigned int v9; // [rsp+3Ch] [rbp-24h]
  unsigned int v10; // [rsp+40h] [rbp-20h]
  unsigned int v11; // [rsp+44h] [rbp-1Ch]
  unsigned int v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  v3 = *a2;
  v13 = 0;
  lParam[0] = v3;
  lParam[1] = *((_QWORD *)a2 + 1);
  lParam[2] = (LPARAM)(a2 + 4);
  v9 = a2[135];
  v10 = a2[136];
  v11 = a2[137];
  v12 = a2[138];
  v14 = *((_QWORD *)a2 + 71);
  v8 = 260;
  v5 = SendMessageW(a1, 0x40Bu, 0LL, (LPARAM)lParam);
  *a3 = v5;
  return (v5 >> 31) & 0x80004005;
}
