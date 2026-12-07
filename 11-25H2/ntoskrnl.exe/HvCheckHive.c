/*
 * XREFs of HvCheckHive
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     HvAddToLayoutStats
 *     HvCheckBin
 *     HvMoveLayoutStats
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     SetFailureLocation
 */

__int64 __fastcall HvCheckHive(__int64 a1, int a2, __int64 a3, RTL_BITMAP *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // r15
  unsigned int v12; // esi
  unsigned int v13; // ebp
  __int64 CellMap; // rax
  __int64 v15; // rcx
  _DWORD *BinAddress; // rdi
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 result; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // esi
  int v24; // edx
  _DWORD *v25; // rcx
  int v26[18]; // [rsp+40h] [rbp-48h] BYREF
  __int16 v27; // [rsp+98h] [rbp+10h] BYREF
  __int16 v28; // [rsp+9Ah] [rbp+12h]
  __int64 v29; // [rsp+A0h] [rbp+18h]

  v29 = a3;
  v28 = HIWORD(a2);
  v27 = 0;
  HvpGetBinContextInitialize(&v27);
  v8 = a6;
  v10 = v9;
  v11 = a5;
  v12 = v9;
  v26[0] = v9;
  LODWORD(v29) = v9;
LABEL_2:
  if ( v12 > 1 )
  {
    return 0LL;
  }
  v13 = *(_DWORD *)(632LL * v12 + a1 + 280);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v10 >= v13 )
      {
        v10 = 0x80000000;
        v12 = v29 + 1;
        LODWORD(v29) = v29 + 1;
        goto LABEL_2;
      }
      CellMap = HvpGetCellMap(a1, v10);
      if ( !CellMap )
      {
        if ( v8 )
        {
          SetFailureLocation(v8, 0, 16, -1073741492, 0);
          *(_DWORD *)(v8 + 296) = v29;
          *(_DWORD *)(v8 + 300) = v10;
        }
        return 3221225804LL;
      }
      if ( (*(_BYTE *)(CellMap + 8) & 2) == 0 )
      {
        break;
      }
      v15 = *(_QWORD *)CellMap;
      if ( !*(_QWORD *)CellMap )
      {
        break;
      }
      v24 = *(_DWORD *)(v15 + 16);
      v10 += v24;
      if ( v11 )
      {
        HvAddToLayoutStats(v11, v24);
        HvMoveLayoutStats(v25);
      }
    }
    BinAddress = (_DWORD *)HvpMapEntryGetBinAddress(v15, CellMap, &v27);
    v18 = v13 - v10;
    v19 = BinAddress[2];
    if ( v19 > (unsigned int)v18
      || v19 < 0x20
      || (v19 & 0xFFF) != 0
      || *BinAddress != 1852400232
      || BinAddress[1] != v10 )
    {
      break;
    }
    result = HvCheckBin(v18, BinAddress, v17, v26, a4, v11, v8);
    v23 = result;
    if ( (int)result < 0 )
    {
      if ( v8 )
      {
        SetFailureLocation(v8, 0, 16, result, 48);
        *(_DWORD *)(v8 + 296) = v29;
        result = v23;
        *(_DWORD *)(v8 + 300) = v10;
        *(_QWORD *)(v8 + 304) = BinAddress;
      }
      return result;
    }
    v10 += BinAddress[2];
    HvpMapEntryReleaseBinAddress(v22, v21, &v27);
  }
  if ( !v8 )
  {
    return 3221225804LL;
  }
  SetFailureLocation(v8, 0, 16, -1073741492, 32);
  *(_DWORD *)(v8 + 296) = v29;
  result = 3221225804LL;
  *(_DWORD *)(v8 + 300) = v10;
  *(_QWORD *)(v8 + 304) = BinAddress;
  return result;
}
