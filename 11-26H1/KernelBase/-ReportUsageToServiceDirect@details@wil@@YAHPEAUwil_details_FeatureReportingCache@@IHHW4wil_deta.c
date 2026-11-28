/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800C2AE8
 * Callers:
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18017C93C (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800C2D6C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800C2E58 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18010F370 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180116F44 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180136824 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  int v11; // ecx
  signed __int32 v12; // edx
  unsigned int v13; // ebx
  BOOL v14; // esi
  __int64 v15; // r8
  signed __int32 v16; // eax
  unsigned __int32 v18; // eax
  unsigned __int32 v19; // ett
  unsigned int v20; // edx
  unsigned int v21[4]; // [rsp+20h] [rbp-20h] BYREF
  _BOOL8 v22; // [rsp+30h] [rbp-10h]
  int v23; // [rsp+88h] [rbp+48h]

  v23 = a4;
  v22 = 0LL;
  *(_OWORD *)v21 = 0LL;
  switch ( a5 )
  {
    case 0u:
      goto LABEL_44;
    case 1u:
LABEL_43:
      v13 = 1;
      wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, 1LL, v21);
LABEL_54:
      v14 = v22;
      goto LABEL_15;
    case 2u:
    case 3u:
      goto LABEL_8;
    case 4u:
LABEL_44:
      v13 = 1;
      wil_details_FeatureReporting_IncrementUsageInCache(a1, a5, 1LL, v21);
      goto LABEL_54;
    case 5u:
      goto LABEL_43;
  }
  if ( a5 - 6 > 1 )
  {
    v15 = a5 - 320;
    v13 = 1;
    if ( (int)v15 >= 64 )
    {
      v14 = v22;
    }
    else
    {
      v18 = *((_DWORD *)a1 + 1);
      a4 = (unsigned int)(32 * v15);
      do
      {
        v14 = (v18 & 0x10) != 0 && ((v18 >> 5) & 0x3F) == (_DWORD)v15;
        v19 = v18;
        v18 = _InterlockedCompareExchange(
                a1 + 1,
                v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(32 * (a5 - 320))) & 0x7E0 | 0x10,
                v18);
      }
      while ( v19 != v18 );
      if ( v14 )
        goto LABEL_15;
    }
    v21[2] = a5;
    v21[1] = 1;
    goto LABEL_15;
  }
LABEL_8:
  v11 = 0;
  switch ( a5 )
  {
    case 2u:
      v11 = 2;
      break;
    case 3u:
      v11 = 8;
      break;
    case 6u:
      v11 = 4;
      break;
    case 7u:
      v11 = 16;
      break;
  }
  v12 = *a1;
  v13 = 1;
  while ( 1 )
  {
    v14 = (v12 | v11) == v12;
    v15 = v12 | v11 | 1u;
    if ( (v12 | v11) == v12 )
      v15 = v12 | (unsigned int)v11;
    v16 = _InterlockedCompareExchange(a1, v15, v12);
    if ( v12 == v16 )
      break;
    v12 = v16;
  }
  v21[0] = (v15 & 1) != 0 && (v12 & 1) == 0;
LABEL_15:
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a5 || a5 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL, a4);
  if ( v21[0] )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      a2,
      (struct wil_details_FeatureReportingCache *)a1);
  if ( v21[1] )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v21[2], v21[1], a4, *(const char **)v21);
  if ( !v14 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( a3 )
  {
    v20 = a5 | 0x80000000;
    if ( !v23 )
      v20 = a5;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v20, 0, a4, *(const char **)v21);
  }
  if ( v14 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(v15) = a8;
    g_wil_details_realtimeFeatureUsageHook(a2, a5, v15, a4);
  }
  return v13;
}
