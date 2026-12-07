/*
 * XREFs of CmpMarkAllChildrenDirty
 * Callers:
 *     CmRenameKey
 * Callees:
 *     CmpFindSubKeyByNumber
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkAllChildrenDirty(ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v2; // rdx
  unsigned __int64 CellFlat; // rax
  _DWORD *v4; // r14
  unsigned int v5; // ebp
  unsigned int i; // esi
  int SubKeyByNumber; // edi
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(BugCheckParameter4) = 0;
  v10 = 0LL;
  HvpGetCellContextInitialize((__int64)&v10);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v2, &v10);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v2, (__int64)&v10);
  }
  v4 = (_DWORD *)CellFlat;
  v5 = *(_DWORD *)(CellFlat + 20) + *(_DWORD *)(CellFlat + 24);
  for ( i = 0; i < v5; ++i )
  {
    SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, v4, i, (int *)&BugCheckParameter4);
    if ( SubKeyByNumber < 0 )
    {
      goto LABEL_10;
    }
    SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, (unsigned int)BugCheckParameter4, 0, 0);
    if ( SubKeyByNumber < 0 )
    {
      goto LABEL_10;
    }
  }
  SubKeyByNumber = 0;
LABEL_10:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v10);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v10);
  }
  return (unsigned int)SubKeyByNumber;
}
