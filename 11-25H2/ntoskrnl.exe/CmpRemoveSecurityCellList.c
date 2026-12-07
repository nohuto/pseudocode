/*
 * XREFs of CmpRemoveSecurityCellList
 * Callers:
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpDereferenceSecurityNode
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     CmpRemoveFromSecurityCache
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpRemoveSecurityCellList(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  int v3; // r15d
  unsigned __int64 v4; // r14
  bool v5; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v7; // rdi
  ULONG_PTR v8; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // rdx
  unsigned __int64 v12; // rax
  unsigned int v14; // [rsp+60h] [rbp+40h] BYREF
  int v15; // [rsp+64h] [rbp+44h]
  unsigned int v16; // [rsp+70h] [rbp+50h] BYREF
  int v17; // [rsp+74h] [rbp+54h]
  unsigned int v18; // [rsp+78h] [rbp+58h] BYREF
  int v19; // [rsp+7Ch] [rbp+5Ch]

  v17 = 0;
  v19 = 0;
  v16 = -1;
  v3 = a2;
  v18 = -1;
  v4 = 0LL;
  v5 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v14 = -1;
  v15 = 0;
  if ( v5 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)&v14);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, &v14);
  }
  v7 = CellPaged;
  if ( CellPaged )
  {
    v8 = *(unsigned int *)(CellPaged + 4);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v8, &v16);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v8, (__int64)&v16);
    }
    v10 = CellFlat;
    if ( CellFlat
      && ((v11 = *(unsigned int *)(v7 + 8), (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0)
        ? (v12 = HvpGetCellPaged(BugCheckParameter3, v11, (__int64)&v18))
        : (v12 = HvpGetCellFlat(BugCheckParameter3, v11, &v18)),
          (v4 = v12) != 0) )
    {
      *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 8);
      *(_DWORD *)(v12 + 4) = *(_DWORD *)(v7 + 4);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v16);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v16);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v18);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v14);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v14);
      }
      LOBYTE(CellPaged) = CmpRemoveFromSecurityCache(BugCheckParameter3, v3);
    }
    else
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        LOBYTE(CellPaged) = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v14);
      }
      else
      {
        LOBYTE(CellPaged) = HvpReleaseCellPaged(BugCheckParameter3, &v14);
      }
      if ( v10 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          LOBYTE(CellPaged) = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v16);
        }
        else
        {
          LOBYTE(CellPaged) = HvpReleaseCellPaged(BugCheckParameter3, &v16);
        }
      }
      if ( v4 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          LOBYTE(CellPaged) = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
        }
        else
        {
          LOBYTE(CellPaged) = HvpReleaseCellPaged(BugCheckParameter3, &v18);
        }
      }
    }
  }
  return CellPaged;
}
