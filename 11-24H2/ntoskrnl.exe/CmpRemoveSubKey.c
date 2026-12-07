/*
 * XREFs of CmpRemoveSubKey
 * Callers:
 *     CmpFreeKeyByCell
 * Callees:
 *     CmpRemoveSubKeyFromList
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpRemoveSubKey(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, unsigned int a3)
{
  bool v3; // zf
  unsigned __int64 v5; // rdi
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  char v9; // di
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]

  v11 = -1;
  v3 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  v5 = a3;
  v12 = 0;
  if ( v3 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter2, a2, (__int64)&v11);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter2, a2, &v11);
  }
  v7 = CellPaged;
  if ( !CellPaged )
  {
    return 0;
  }
  v8 = v5 >> 31;
  v9 = CmpRemoveSubKeyFromList(BugCheckParameter2, (unsigned int *)(CellPaged + 4 * ((v5 >> 31) + 7)), v5);
  if ( v9 )
  {
    --*(_DWORD *)(v7 + 4 * v8 + 20);
    v9 = 1;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v11);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, &v11);
  }
  return v9;
}
