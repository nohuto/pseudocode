/*
 * XREFs of BmlCompareSourceModesWithMonitors
 * Callers:
 *     BmlCompareSourceModes
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ??$BmlCompareValues@H@@YA?AW4BML_COMPARISON_RESULT@@HH@Z
 *     ??$DIFF@H@@YAHHH@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     BmlGetModeCategoryForRegion
 */

__int64 __fastcall BmlCompareSourceModesWithMonitors(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // bp
  __int64 v6; // r12
  char v7; // si
  __int64 v10; // rdi
  unsigned int v11; // ebx
  int v12; // r10d
  __int64 v13; // r10
  __int64 v15; // r10
  unsigned int ModeCategoryForRegion; // eax
  unsigned int v17; // r11d
  unsigned int v18; // eax
  unsigned int v19; // r10d
  int v20; // edi
  int ScaledAspectRatio; // eax
  int v22; // ebx
  int v23; // eax
  int v24; // eax

  v5 = 0;
  v6 = a2;
  v7 = 0;
  v10 = a1 + 120LL * a2;
  v11 = 1;
  v12 = *(_DWORD *)(v10 + 52);
  if ( v12 && *(_DWORD *)(v10 + 56) )
  {
    if ( *(_DWORD *)(a4 + 76) == v12 )
    {
      v5 = *(_DWORD *)(a4 + 80) == *(_DWORD *)(v10 + 56);
    }
    if ( *(_DWORD *)(a5 + 76) == v12 && *(_DWORD *)(a5 + 80) == *(_DWORD *)(v10 + 56) )
    {
      v7 = 1;
    }
  }
  v13 = a1 + 120LL * a2;
  if ( *(_DWORD *)(v13 + 36) && *(_DWORD *)(v13 + 40) )
  {
    BmlGetModeCategoryForRegion((unsigned int *)(a4 + 76), (unsigned int *)(v13 + 36), v5);
    ModeCategoryForRegion = BmlGetModeCategoryForRegion((unsigned int *)(a5 + 76), (unsigned int *)(v15 + 36), v7);
    if ( v17 > ModeCategoryForRegion )
    {
      return v11;
    }
    if ( v17 < ModeCategoryForRegion )
    {
      return (unsigned int)-1;
    }
  }
  else
  {
    WdLogSingleEntry4(3LL, a1, a2, *(unsigned int *)(v13 + 36), *(unsigned int *)(v13 + 40));
    WdLogGlobalForLineNumber = 1217;
  }
  if ( !*(_DWORD *)(v10 + 52) || !*(_DWORD *)(v10 + 56) )
  {
    WdLogSingleEntry4(3LL, a1, v6, *(unsigned int *)(v10 + 52), *(unsigned int *)(v10 + 56));
    WdLogGlobalForLineNumber = 1231;
    return 0LL;
  }
  BmlGetModeCategoryForRegion((unsigned int *)(a4 + 76), (unsigned int *)(v10 + 52), v5);
  v18 = BmlGetModeCategoryForRegion((unsigned int *)(a5 + 76), (unsigned int *)(v10 + 52), v7);
  if ( v19 < v18 )
  {
    return (unsigned int)-1;
  }
  if ( v19 > v18 )
  {
    return v11;
  }
  if ( v19 != 3 )
  {
    return 0LL;
  }
  v20 = *(_DWORD *)(120 * v6 + a1 + 60);
  ScaledAspectRatio = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(a4 + 76));
  v22 = DIFF<int>(ScaledAspectRatio, v20);
  v23 = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(a5 + 76));
  v24 = DIFF<int>(v23, v20);
  return BmlCompareValues<int>(v24, v22);
}
