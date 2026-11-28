/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D8450
 * Callers:
 *     SHBrowseForFolderA @ 0x1802D3D40 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802D4080 (SHBrowseForFolderW.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800D8798 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800D884C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800D88DC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800DA490 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800FA6FC (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180120768 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObject.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18015F138 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801ACA30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v5; // ebx
  int v6; // r14d
  unsigned int v7; // r15d
  volatile signed __int32 *v8; // rsi
  unsigned int v9; // ebx
  int v10; // edx
  signed __int32 v11; // eax
  signed __int32 v12; // ecx
  __int64 v13; // r8
  signed __int32 v14; // ett
  unsigned int v15; // edi
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  unsigned int v19; // edx
  const char *v20; // [rsp+20h] [rbp-49h]
  enum wil_VariantReportingKind *v21; // [rsp+30h] [rbp-39h]
  unsigned __int64 v22; // [rsp+40h] [rbp-29h]
  __int128 v23; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h]
  _BYTE v25[8]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v26; // [rsp+70h] [rbp+7h] BYREF
  __int16 v27; // [rsp+74h] [rbp+Bh]
  __int64 v28; // [rsp+78h] [rbp+Fh] BYREF

  v5 = a2;
  v6 = *(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor;
  if ( (*(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor & 4) == 0 )
  {
    v28 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetCachedFeatureEnabledState(
                       a1,
                       v25);
    LOWORD(v6) = v28;
  }
  v27 = 3;
  v26 = 0;
  v7 = v5;
  LODWORD(v28) = 3;
  v8 = (volatile signed __int32 *)(a1 + 8);
  v23 = 0LL;
  v9 = 4 * (v5 ^ 1) + 2;
  v24 = 0LL;
  switch ( v9 )
  {
    case 0u:
      goto LABEL_29;
    case 1u:
LABEL_41:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v9, 1LL, &v23);
      goto LABEL_17;
    case 2u:
    case 3u:
      goto LABEL_10;
    case 4u:
LABEL_29:
      wil_details_FeatureReporting_IncrementUsageInCache(v8, v9, 1LL, &v23);
LABEL_17:
      v15 = DWORD1(v23);
      goto LABEL_18;
    case 5u:
      goto LABEL_41;
  }
  if ( v9 - 6 <= 1 )
  {
LABEL_10:
    v10 = 0;
    switch ( v9 )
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
    v11 = *v8;
    do
    {
      v12 = v11 | v10;
      a4 = v11;
      LODWORD(v24) = (v11 | v10) == v11;
      v13 = v11 | v10 | 1u;
      if ( (v11 | v10) != v11 )
        v12 = v11 | v10 | 1;
      v14 = v11;
      v11 = _InterlockedCompareExchange(v8, v12, v11);
    }
    while ( v14 != v11 );
    LODWORD(v23) = (v12 & 1) != 0 && (a4 & 1) == 0;
    goto LABEL_17;
  }
  v17 = *((_DWORD *)v8 + 1);
  v13 = 32 * (v9 - 320);
  do
  {
    LODWORD(v24) = 0;
    v18 = v17;
    v17 = _InterlockedCompareExchange(
            v8 + 1,
            v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(32 * (v9 - 320))) & 0x7E0 | 0x10,
            v17);
  }
  while ( v18 != v17 );
  DWORD2(v23) = v9;
  v15 = 1;
LABEL_18:
  if ( (_DWORD)v23 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      0x27662D5u,
      (struct wil_details_FeatureReportingCache *)v8);
  if ( v15 )
  {
    v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v16(41312981LL, DWORD2(v23), v15, 0LL);
    }
  }
  if ( !(_DWORD)v24 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v6 & 0x400) != 0 )
  {
    v19 = v9;
    if ( (v6 & 0x800) != 0 )
      v19 = v9 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x27662D5, v19, 0, a4, v20);
  }
  if ( !(_DWORD)v24 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v13) = 3;
      if ( g_wil_details_realtimeFeatureUsageHook == wil_StagingConfig_LogStagedFeatureUsage )
        wil_StagingConfig_LogStagedFeatureUsage(41312981LL, v9, v13);
      else
        g_wil_details_realtimeFeatureUsageHook(41312981LL, v9, v13);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v21) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x27662D5,
          (unsigned int)&v26,
          0LL,
          (const struct FEATURE_ERROR *)v7,
          (__int64)&v28,
          0LL,
          v21,
          1u,
          v22);
      else
        g_wil_details_pfnFeatureLoggingHook(41312981LL, &v26, 0LL, v7, &v28, 0LL, 0, 1LL);
    }
  }
}
