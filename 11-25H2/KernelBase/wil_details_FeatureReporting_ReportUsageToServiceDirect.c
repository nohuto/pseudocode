/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800C9870
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800C974C (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1801132DC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x18012CBE0 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18012CC9C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  volatile signed __int32 *v4; // r10
  unsigned int v6; // edi
  unsigned int v8; // ebx
  int v10; // edx
  signed __int32 v11; // eax
  char v12; // r11
  signed __int32 v13; // r9d
  signed __int32 v14; // ett
  unsigned int v16; // edx
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // ett
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h]
  __int128 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v4 = *(volatile signed __int32 **)(a1 + 8);
  v6 = 0;
  v21 = a2;
  v20 = 0LL;
  v8 = a2;
  v19 = 0LL;
  if ( a3 == 7 )
  {
LABEL_2:
    v10 = 0;
    switch ( a3 )
    {
      case 2u:
        v10 = 2;
        break;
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
    v11 = *v4;
    do
    {
      v12 = v11;
      v13 = v11 | v10 | 1;
      LODWORD(v20) = (v11 | v10) == v11;
      if ( (v11 | v10) == v11 )
        v13 = v11 | v10;
      v14 = v11;
      v11 = _InterlockedCompareExchange(v4, v13, v11);
    }
    while ( v14 != v11 );
    LODWORD(v19) = (v12 & 1) == 0 && (v13 & 1) != 0;
  }
  else
  {
    switch ( a3 )
    {
      case 0u:
      case 4u:
        wil_details_FeatureReporting_IncrementUsageInCache(v4, a3, a4, &v19);
        break;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v4, a3, a4, &v19);
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v16 = a3 - 320;
        if ( (int)(a3 - 320) >= 64 )
          goto LABEL_31;
        v17 = *((_DWORD *)v4 + 1);
        do
        {
          if ( (v17 & 0x10) == 0 || (LODWORD(v20) = 1, ((v17 >> 5) & 0x3F) != v16) )
            LODWORD(v20) = 0;
          v18 = v17;
          v17 = _InterlockedCompareExchange(
                  v4 + 1,
                  v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(32 * v16)) & 0x7E0 | 0x10,
                  v17);
        }
        while ( v18 != v17 );
        if ( !(_DWORD)v20 )
        {
LABEL_31:
          *((_QWORD *)&v19 + 1) = __PAIR64__(HIDWORD(v21), a3);
          DWORD1(v19) = a4;
        }
        break;
    }
  }
  v23 = v20;
  v22 = v19;
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, a4, *(_QWORD *)(a1 + 8), &v22);
  if ( (v8 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(unsigned int *)(a1 + 24), a3, (v8 >> 11) & 1);
  LOBYTE(v6) = (_DWORD)v23 == 0;
  return v6;
}
