/*
 * XREFs of HvIsCellAllocated
 * Callers:
 *     CmpCheckKey
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpValidateHiveSecurityDescriptors
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlClearBits
 */

char __fastcall HvIsCellAllocated(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  unsigned int v3; // edi
  unsigned int v4; // edx
  __int64 v5; // r8
  RTL_BITMAP *v6; // r9
  unsigned int v7; // edx
  __int64 CellMap; // rax
  __int64 v9; // rsi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 BinAddress; // rax
  int *v13; // rcx
  int v14; // r8d
  int v15; // ecx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  __int64 v18; // r9
  bool v19; // di
  __int16 v20; // [rsp+30h] [rbp+8h] BYREF
  __int64 v21; // [rsp+48h] [rbp+20h] BYREF

  v21 = 0LL;
  v20 = 0;
  v3 = BugCheckParameter4;
  HvpGetCellContextInitialize((__int64)&v21);
  HvpGetBinContextInitialize(&v20);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    return 1;
  }
  v7 = v4 >> 31;
  if ( (v3 & 0x7FFFFFFF) >= *(_DWORD *)(632LL * v7 + BugCheckParameter3 + 280) || (v3 & 7) != 0 )
  {
    return 0;
  }
  if ( v5 && !v7 )
  {
    if ( _bittest64(*(const signed __int64 **)(v5 + 8), v3 >> 3) )
    {
      RtlClearBits(v6, v3 >> 3, 1u);
      goto LABEL_8;
    }
    return 0;
  }
LABEL_8:
  CellMap = HvpGetCellMap(BugCheckParameter3, v3);
  v9 = CellMap;
  if ( !CellMap || (*(_BYTE *)(CellMap + 8) & 2) != 0 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v3, &v21);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v3, (__int64)&v21);
  }
  if ( !CellFlat || CellFlat == 4 )
  {
    return 1;
  }
  BinAddress = HvpMapEntryGetBinAddress(CellFlat - 4, v9, &v20);
  v14 = (int)v13;
  v15 = *v13;
  v16 = v14 - BinAddress;
  v17 = -v15;
  v19 = 0;
  if ( v15 < 0 && v17 - 8 <= 0xFFFF8 )
  {
    v18 = *(unsigned int *)(BinAddress + 8);
    if ( v17 <= (unsigned __int64)(v18 - 32) && v16 - v15 <= (unsigned int)v18 && v16 >= 0x20 )
    {
      v19 = 1;
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v21);
    return v19;
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v21);
    return v19;
  }
}
