/*
 * XREFs of CmpFreeIndexByCell
 * Callers:
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmRenameKey
 * Callees:
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFreeIndexByCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rsi
  unsigned int v3; // ebp
  bool v4; // zf
  _WORD *CellPaged; // rax
  _WORD *v7; // rdi
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v9 = -1;
  v2 = 0LL;
  v3 = BugCheckParameter3;
  v4 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  v10 = 0;
  if ( v4 )
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, BugCheckParameter3, (__int64)&v9);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, BugCheckParameter3, &v9);
  }
  v7 = CellPaged;
  if ( *CellPaged == 26994 && CellPaged[1] )
  {
    do
    {
      HvFreeCell(BugCheckParameter2, *(unsigned int *)&v7[2 * v2 + 2]);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < (unsigned __int16)v7[1] );
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v9);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, &v9);
  }
  return HvFreeCell(BugCheckParameter2, v3);
}
