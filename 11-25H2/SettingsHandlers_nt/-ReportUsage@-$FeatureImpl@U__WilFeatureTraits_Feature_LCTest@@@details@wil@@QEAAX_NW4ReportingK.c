/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180037990
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F1170 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x180292890 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180292A30 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18001F120 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180036510 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180041AA4 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180042BDC (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180056BAC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18006E078 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F012C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@AE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  int v6; // esi
  unsigned int v7; // r14d
  volatile signed __int32 *v8; // rdi
  unsigned int v9; // ebx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int v12; // edx
  signed __int32 v13; // eax
  signed __int32 v14; // ecx
  signed __int32 v15; // ett
  __int64 v16; // r8
  unsigned int v17; // edx
  const char *v18; // [rsp+20h] [rbp-50h]
  enum wil_VariantReportingKind *v19; // [rsp+30h] [rbp-40h]
  _BYTE v20[8]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v21[4]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+68h] [rbp-8h]
  unsigned int v23; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v24; // [rsp+B4h] [rbp+44h]
  __int64 v25; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h]

  v26 = a4;
  LOBYTE(v25) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_LCTest__descriptor;
  if ( (*(_DWORD *)Feature_LCTest__descriptor & 4) == 0 )
  {
    v26 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::GetCachedFeatureEnabledState(a1, v20);
    LOWORD(v6) = v26;
  }
  v24 = 3;
  v23 = 0;
  v7 = v5;
  LODWORD(v25) = 3;
  v8 = (volatile signed __int32 *)(a1 + 8);
  *(_OWORD *)v21 = 0LL;
  v9 = 4 * (v5 ^ 1) + 2;
  v22 = 0LL;
  switch ( v9 )
  {
    case 0u:
      goto LABEL_31;
    case 1u:
LABEL_30:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v9, a3, v21);
      goto LABEL_32;
    case 2u:
    case 3u:
      goto LABEL_14;
    case 4u:
LABEL_31:
      wil_details_FeatureReporting_IncrementUsageInCache(v8, v9, a3, v21);
      goto LABEL_32;
    case 5u:
      goto LABEL_30;
  }
  if ( v9 - 6 >= 2 )
  {
    v10 = *((_DWORD *)v8 + 1);
    do
    {
      LODWORD(v22) = 0;
      v11 = v10;
      v10 = _InterlockedCompareExchange(
              v8 + 1,
              v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(32 * (v9 - 320))) & 0x7E0 | 0x10,
              v10);
    }
    while ( v11 != v10 );
    if ( !(_DWORD)v22 )
    {
      v21[2] = v9;
      v21[1] = 1;
    }
    goto LABEL_32;
  }
LABEL_14:
  v12 = 0;
  switch ( v9 )
  {
    case 2u:
      v12 = 2;
      break;
    case 3u:
      v12 = 8;
      break;
    case 6u:
      v12 = 4;
      break;
    case 7u:
      v12 = 16;
      break;
  }
  v13 = *v8;
  do
  {
    v14 = v13 | v12;
    LODWORD(a4) = v13;
    LODWORD(v22) = (v13 | v12) == v13;
    if ( (v13 | v12) != v13 )
      v14 = v13 | v12 | 1;
    v15 = v13;
    v13 = _InterlockedCompareExchange(v8, v14, v13);
  }
  while ( v15 != v13 );
  v21[0] = (v14 & 1) != 0 && (a4 & 1) == 0;
LABEL_32:
  if ( v21[0] )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x1DA223Du,
      (struct wil_details_FeatureReportingCache *)v8);
  v16 = v21[1];
  if ( v21[1] )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1DA223D, v21[2], v21[1], a4, v18);
  if ( !(_DWORD)v22 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v6 & 0x400) != 0 )
  {
    v17 = v9;
    if ( (v6 & 0x800) != 0 )
      v17 = v9 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1DA223D, v17, 0, a4, v18);
  }
  if ( !(_DWORD)v22 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v16) = 3;
      g_wil_details_realtimeFeatureUsageHook(31072829LL, v9, v16);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v19) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x1DA223D,
          (unsigned __int16 *)&v23,
          0LL,
          (const struct FEATURE_ERROR *)v7,
          (int *)&v25,
          0LL,
          v19,
          (void *)1);
      else
        g_wil_details_pfnFeatureLoggingHook(31072829LL, &v23, 0LL, v7, &v25, 0LL, 0, 1LL);
    }
  }
}
