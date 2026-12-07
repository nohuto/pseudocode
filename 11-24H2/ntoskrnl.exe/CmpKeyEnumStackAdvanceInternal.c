/*
 * XREFs of CmpKeyEnumStackAdvanceInternal
 * Callers:
 *     CmpKeyEnumStackAdvance
 * Callees:
 *     CmpCompareKeysByName
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackEntryReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

__int64 __fastcall CmpKeyEnumStackAdvanceInternal(__int64 a1)
{
  unsigned int v1; // ebx
  __int16 i; // si
  __int16 v4; // dx
  __int64 *EntryAtLayerHeight; // rbp
  __int16 v6; // si
  __int64 v7; // r14
  __int16 v8; // bp
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rax
  ULONG_PTR v16; // rcx
  __int64 v17; // rsi
  ULONG_PTR v18; // rdx
  _DWORD *v19; // r8
  unsigned __int64 CellFlat; // rax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 4) )
  {
    for ( i = 0; i <= *(__int16 *)a1; ++i )
    {
      EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight(a1 + 8, i);
      if ( EntryAtLayerHeight[2] )
      {
        v12 = (_QWORD *)CmpKeyEnumStackGetEntryAtLayerHeight(a1, v4);
        CmpKeyEnumStackEntryAdvance(v12);
        CmpKeyNodeStackEntryReset(EntryAtLayerHeight);
      }
    }
  }
  v6 = *(_WORD *)a1;
  *(_BYTE *)(a1 + 4) = 1;
  v7 = 0LL;
  v8 = -1;
  if ( v6 < 0 )
  {
    return (unsigned int)-2147483622;
  }
  do
  {
    v9 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v6);
    v10 = *(_QWORD *)(v9 + 120);
    if ( v10 && (!v7 || (int)CmpCompareKeysByName(v10, v7) < 0) )
    {
      v7 = *(_QWORD *)(v9 + 120);
      v8 = v6;
    }
    --v6;
  }
  while ( v6 >= 0 );
  if ( v7 )
  {
    for ( ; v8 >= 0; --v8 )
    {
      v13 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v8);
      v14 = *(_QWORD *)(v13 + 120);
      if ( v14 && (v14 == v7 || !(unsigned int)CmpCompareKeysByName(v14, v7)) )
      {
        v15 = CmpKeyNodeStackGetEntryAtLayerHeight(a1 + 8, v8);
        v16 = *(_QWORD *)v13;
        v17 = v15;
        v18 = *(unsigned int *)(v13 + 112);
        *(_QWORD *)v15 = *(_QWORD *)v13;
        v19 = (_DWORD *)(v15 + 24);
        *(_DWORD *)(v15 + 8) = v18;
        if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v16, v18, v19);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v16, v18, (__int64)v19);
        }
        *(_QWORD *)(v17 + 16) = CellFlat;
      }
    }
  }
  else
  {
    return (unsigned int)-2147483622;
  }
  return v1;
}
