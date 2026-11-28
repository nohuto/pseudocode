/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800CB2F0
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800CB1CC (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180116F44 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180136764 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180136824 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  volatile signed __int32 *v4; // r10
  unsigned int v5; // ebx
  unsigned __int64 v7; // rdx
  int v10; // edx
  signed __int32 i; // ecx
  __int64 v12; // r9
  signed __int32 v13; // eax
  unsigned __int32 v15; // eax
  unsigned __int32 v16; // ett
  BOOL v17; // r8d
  __int128 v18; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int128 v20; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h]

  v4 = *(volatile signed __int32 **)(a1 + 8);
  v5 = a2;
  v7 = HIDWORD(a2);
  v19 = 0LL;
  v18 = 0LL;
  if ( a3 == 7 )
  {
LABEL_2:
    if ( a3 == 2 )
    {
      v10 = 2;
    }
    else
    {
      v10 = 0;
      switch ( a3 )
      {
        case 3u:
          v10 = 8;
          break;
        case 6u:
          v10 = 4;
          break;
        case 7u:
          v10 = 16;
          break;
      }
    }
    for ( i = *v4; ; i = v13 )
    {
      v12 = i | v10 | 1u;
      LODWORD(v19) = (i | v10) == i;
      if ( (i | v10) == i )
        v12 = i | (unsigned int)v10;
      v13 = _InterlockedCompareExchange(v4, v12, i);
      if ( i == v13 )
        break;
    }
    LODWORD(v18) = (v12 & 1) != 0 && (i & 1) == 0;
  }
  else
  {
    switch ( a3 )
    {
      case 0u:
      case 4u:
        wil_details_FeatureReporting_IncrementUsageInCache(v4, a3, a4, &v18);
        break;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v4, a3, a4, &v18);
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v12 = a3 - 320;
        if ( (int)v12 >= 64 )
          goto LABEL_34;
        v15 = *((_DWORD *)v4 + 1);
        do
        {
          v17 = (v15 & 0x10) != 0 && ((v15 >> 5) & 0x3F) == (_DWORD)v12;
          LODWORD(v19) = v17;
          v16 = v15;
          v15 = _InterlockedCompareExchange(
                  v4 + 1,
                  v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * v12)) & 0x7E0 | 0x10,
                  v15);
        }
        while ( v16 != v15 );
        if ( !v17 )
        {
LABEL_34:
          *(_QWORD *)((char *)&v18 + 4) = __PAIR64__(a3, a4);
          HIDWORD(v18) = v7;
        }
        break;
    }
  }
  v21 = v19;
  v20 = v18;
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, a4, *(_QWORD *)(a1 + 8), &v20);
  if ( (v5 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(unsigned int *)(a1 + 24), a3, (v5 >> 11) & 1, v12);
  return (_DWORD)v21 == 0;
}
