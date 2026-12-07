/*
 * XREFs of CmpUpdateParentForEachSon
 * Callers:
 *     CmRenameKey
 * Callees:
 *     CmpFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpUpdateParentForEachSon(ULONG_PTR BugCheckParameter3, ULONG_PTR a2, char a3)
{
  int v4; // r12d
  bool v5; // zf
  unsigned __int64 CellPaged; // rax
  _DWORD *v7; // r14
  unsigned int v8; // r15d
  unsigned int i; // esi
  int SubKeyByNumber; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v13; // [rsp+60h] [rbp+40h] BYREF
  int v14; // [rsp+64h] [rbp+44h]
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp+50h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+58h] BYREF
  int v17; // [rsp+7Ch] [rbp+5Ch]

  LOBYTE(BugCheckParameter4) = a3;
  v17 = 0;
  v14 = 0;
  v16 = -1;
  v4 = a2;
  v13 = -1;
  v5 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  LODWORD(BugCheckParameter4) = 0;
  if ( v5 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)&v16);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, &v16);
  }
  v7 = (_DWORD *)CellPaged;
  v8 = *(_DWORD *)(CellPaged + 20) + *(_DWORD *)(CellPaged + 24);
  for ( i = 0; i < v8; ++i )
  {
    SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, v7, i, (int *)&BugCheckParameter4);
    if ( SubKeyByNumber < 0 )
    {
      goto LABEL_15;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, (unsigned int)BugCheckParameter4, &v13);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)&v13);
    }
    *(_DWORD *)(CellFlat + 16) = v4;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v13);
    }
  }
  SubKeyByNumber = 0;
LABEL_15:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v16);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v16);
  }
  return (unsigned int)SubKeyByNumber;
}
