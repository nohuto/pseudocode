/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        _RTL_FEATURE_USAGE_REPORT a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // r10
  unsigned int v4; // edi
  unsigned int v6; // esi
  __int16 FeatureId; // bx
  int v8; // r9d
  unsigned __int32 v9; // eax
  int v10; // r8d
  unsigned __int32 v11; // ett
  int v12; // ecx
  signed __int32 i; // edx
  signed __int32 v14; // r9d
  signed __int32 v15; // eax
  unsigned int v16; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  v4 = 0;
  FeatureUsageReport = a2;
  v20 = 0LL;
  v6 = a3;
  FeatureId = a2.FeatureId;
  v19 = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0:
      goto LABEL_35;
    case 1:
LABEL_34:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v3, a3, a3, &v19);
      goto LABEL_36;
    case 2:
    case 3:
      goto LABEL_17;
    case 4:
LABEL_35:
      wil_details_FeatureReporting_IncrementUsageInCache(v3, a3, a3, &v19);
      goto LABEL_36;
    case 5:
      goto LABEL_34;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v8 = a3 - 320;
    if ( (int)a3 - 320 >= 64 )
    {
      goto LABEL_16;
    }
    v9 = *((_DWORD *)v3 + 1);
    do
    {
      if ( (v9 & 0x10) != 0 && ((v9 >> 5) & 0x3F) == v8 )
      {
        v10 = 1;
        LODWORD(v20) = 1;
      }
      else
      {
        v10 = 0;
        LODWORD(v20) = 0;
      }
      v11 = v9;
      v9 = _InterlockedCompareExchange(
             v3 + 1,
             v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v8)) & 0x7E0 | 0x10,
             v9);
    }
    while ( v11 != v9 );
    if ( !v10 )
    {
LABEL_16:
      *((_QWORD *)&v19 + 1) = __PAIR64__(*(unsigned int *)&FeatureUsageReport.ReportingKind, v6);
      DWORD1(v19) = 1;
    }
    goto LABEL_36;
  }
LABEL_17:
  v12 = 0;
  switch ( (_DWORD)a3 )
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
  for ( i = *v3; ; i = v15 )
  {
    v14 = i | v12 | 1;
    LODWORD(v20) = (i | v12) == i;
    if ( (i | v12) == i )
    {
      v14 = i | v12;
    }
    v15 = _InterlockedCompareExchange(v3, v14, i);
    if ( i == v15 )
    {
      break;
    }
  }
  LODWORD(v19) = (v14 & 1) != 0 && (i & 1) == 0;
LABEL_36:
  v22 = v20;
  v21 = v19;
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v6, 1LL, *(_QWORD *)(a1 + 8), &v21);
  }
  if ( (FeatureId & 0x400) != 0 && v6 != 254 )
  {
    v16 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v16;
    FeatureUsageReport.ReportingKind = v6;
    if ( (FeatureId & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v4) = (_DWORD)v22 == 0;
  return v4;
}
