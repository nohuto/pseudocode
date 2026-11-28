/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140026B10
 * Callers:
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x140026A50 (Feature_JunctionRedirectionTrust__private_ReportDeviceUsage.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140040708 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x140026BFC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1400447E8 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        _RTL_FEATURE_USAGE_REPORT a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // r10
  unsigned int v4; // esi
  unsigned int v5; // edi
  __int16 FeatureId; // bx
  ULONG v9; // eax
  int v10; // ecx
  signed __int32 v11; // edx
  char v12; // r11
  signed __int32 v13; // r9d
  bool v14; // zf
  signed __int32 v15; // eax
  int v16; // edx
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // ett
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  v4 = a3;
  v5 = 0;
  FeatureUsageReport = a2;
  v21 = 0LL;
  FeatureId = a2.FeatureId;
  v20 = 0LL;
  if ( (_DWORD)a3 == 4 )
  {
LABEL_2:
    wil_details_FeatureReporting_IncrementUsageInCache(v3, (unsigned int)a3, a3, &v20);
  }
  else
  {
    switch ( (int)a3 )
    {
      case 0:
        goto LABEL_2;
      case 1:
      case 5:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v3, (unsigned int)a3, a3, &v20);
        break;
      case 2:
      case 3:
      case 6:
      case 7:
        v10 = 0;
        switch ( (_DWORD)a3 )
        {
          case 2:
            v10 = 2;
            break;
          case 3:
            v10 = 8;
            break;
          case 6:
            v10 = 4;
            break;
          case 7:
            v10 = 16;
            break;
        }
        v11 = *v3;
        do
        {
          v12 = v11;
          v13 = v11 | v10 | 1;
          LODWORD(v21) = (v11 | v10) == v11;
          if ( (v11 | v10) == v11 )
            v13 = v11 | v10;
          v15 = _InterlockedCompareExchange(v3, v13, v11);
          v14 = v11 == v15;
          v11 = v15;
        }
        while ( !v14 );
        LODWORD(v20) = (v12 & 1) == 0 && (v13 & 1) != 0;
        break;
      default:
        v16 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_32;
        v17 = *((_DWORD *)v3 + 1);
        do
        {
          if ( (v17 & 0x10) == 0 || (LODWORD(v21) = 1, ((v17 >> 5) & 0x3F) != v16) )
            LODWORD(v21) = 0;
          v18 = v17;
          v17 = _InterlockedCompareExchange(
                  v3 + 1,
                  v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(32 * v16)) & 0x7E0 | 0x10,
                  v17);
        }
        while ( v18 != v17 );
        if ( !(_DWORD)v21 )
        {
LABEL_32:
          *((_QWORD *)&v20 + 1) = __PAIR64__(*(unsigned int *)&FeatureUsageReport.ReportingKind, a3);
          DWORD1(v20) = 1;
        }
        break;
    }
  }
  v23 = v21;
  v22 = v20;
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v4, 1LL, *(_QWORD *)(a1 + 8), &v22);
  if ( (FeatureId & 0x400) != 0 && v4 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v9;
    FeatureUsageReport.ReportingKind = v4;
    if ( (FeatureId & 0x800) != 0 )
      FeatureUsageReport.ReportingOptions |= 1u;
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v5) = (_DWORD)v23 == 0;
  return v5;
}
