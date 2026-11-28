/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x180232BA4
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18012C5DC (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CommonSchemaPartAEnhancements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180153C7C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CommonSchemaPartAEnhancem.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D4420 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D6C9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAAX_NW4R.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1801E4FE4 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180232AA8 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v8; // r8d
  unsigned __int32 v9; // eax
  BOOL v10; // edx
  unsigned __int32 v11; // ett
  int v12; // ecx
  signed __int32 v13; // edx
  int v14; // r9d
  signed __int32 v15; // r10d
  signed __int32 v16; // eax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0:
      goto LABEL_35;
    case 1:
LABEL_34:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_17;
    case 4:
LABEL_35:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
      return a1;
    case 5:
      goto LABEL_34;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v8 = a3 - 320;
    if ( v8 >= 64 )
      goto LABEL_16;
    v9 = *((_DWORD *)a2 + 1);
    do
    {
      v10 = (v9 & 0x10) != 0 && ((v9 >> 5) & 0x3F) == v8;
      *(_DWORD *)(a1 + 16) = v10;
      v11 = v9;
      v9 = _InterlockedCompareExchange(
             a2 + 1,
             v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v8)) & 0x7E0 | 0x10,
             v9);
    }
    while ( v11 != v9 );
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_16:
      *(_DWORD *)(a1 + 4) = a5;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 12) = 0;
    }
    return a1;
  }
LABEL_17:
  v12 = 0;
  switch ( a3 )
  {
    case 2:
      v12 = 2;
      break;
    case 3:
      v12 = 8;
      break;
    case 6:
      v12 = 4;
      break;
    case 7:
      v12 = 16;
      break;
  }
  v13 = *a2;
  v14 = 1;
  while ( 1 )
  {
    v15 = v13 | v12 | 1;
    *(_DWORD *)(a1 + 16) = (v13 | v12) == v13;
    if ( (v13 | v12) == v13 )
      v15 = v13 | v12;
    v16 = _InterlockedCompareExchange(a2, v15, v13);
    if ( v13 == v16 )
      break;
    v13 = v16;
  }
  if ( (v15 & 1) == 0 || (v13 & 1) != 0 )
    v14 = 0;
  *(_DWORD *)a1 = v14;
  return a1;
}
