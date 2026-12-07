/*
 * XREFs of BmlCompareSourceModesWithContentRes
 * Callers:
 *     BmlCompareSourceModes
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlCompareModeResolution@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     BmlCompareModeRegions
 */

__int64 __fastcall BmlCompareSourceModesWithContentRes(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 v7; // r11
  int *v8; // rbx
  int v9; // r10d
  int *v11; // r9
  int *v12; // r10
  unsigned int *v13; // r11
  unsigned int *v14; // r10
  int *v15; // r9
  int *v16; // r10

  v5 = 120LL * a2;
  v7 = a1;
  if ( (*(_DWORD *)(a1 + 8) & 3) == 0 )
  {
    v8 = (int *)(v5 + a1 + 108);
    if ( (unsigned int)BmlCompareModeExtents(v8, (_DWORD *)(v5 + a1 + 52)) != 1 )
    {
      BmlCompareModeResolution((int *)(a4 + 76), v8);
      if ( (unsigned int)BmlCompareModeResolution((int *)(a3 + 76), v8) != -1 )
      {
        return v9 == -1;
      }
      if ( v9 == -1 )
      {
        return 0LL;
      }
      return 0xFFFFFFFFLL;
    }
  }
  if ( (unsigned int)BmlCompareModeResolution((int *)(a4 + 76), (int *)(v5 + v7 + 108)) != -1
    && (unsigned int)BmlCompareModeResolution(v12, v11) != -1 )
  {
    return BmlCompareModeRegions(v13, v14);
  }
  if ( (unsigned int)BmlCompareModeResolution((int *)v13, v11) != -1 )
  {
    return 0xFFFFFFFFLL;
  }
  return (unsigned int)BmlCompareModeResolution(v16, v15) != -1;
}
