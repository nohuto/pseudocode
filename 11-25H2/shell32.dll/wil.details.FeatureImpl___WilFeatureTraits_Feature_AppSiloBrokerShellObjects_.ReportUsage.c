/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  int v4; // r14d
  unsigned int v5; // r15d
  volatile signed __int32 *v6; // rsi
  unsigned int v7; // ebx
  int v8; // edx
  signed __int32 v9; // eax
  signed __int32 v10; // ecx
  char v11; // r9
  __int64 v12; // r8
  signed __int32 v13; // ett
  unsigned int v14; // edi
  void (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD); // rax
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 v18; // rdx
  enum wil_VariantReportingKind *v19; // [rsp+30h] [rbp-39h]
  __int128 v20; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v23; // [rsp+70h] [rbp+7h] BYREF
  __int16 v24; // [rsp+74h] [rbp+Bh]
  __int64 v25; // [rsp+78h] [rbp+Fh] BYREF

  v3 = a2;
  v4 = *(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor;
  if ( (*(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor & 4) == 0 )
  {
    v25 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetCachedFeatureEnabledState(
             a1,
             &v22);
    LOWORD(v4) = v25;
  }
  v24 = 3;
  v23 = 0;
  v5 = v3;
  LODWORD(v25) = 3;
  v6 = (volatile signed __int32 *)((char *)a1 + 8);
  v20 = 0LL;
  v7 = 4 * (v3 ^ 1) + 2;
  v21 = 0LL;
  switch ( v7 )
  {
    case 0u:
      goto LABEL_29;
    case 1u:
LABEL_41:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v6, v7, 1, &v20);
      goto LABEL_17;
    case 2u:
    case 3u:
      goto LABEL_10;
    case 4u:
LABEL_29:
      wil_details_FeatureReporting_IncrementUsageInCache(v6, v7, 1, &v20);
LABEL_17:
      v14 = DWORD1(v20);
      goto LABEL_18;
    case 5u:
      goto LABEL_41;
  }
  if ( v7 - 6 <= 1 )
  {
LABEL_10:
    v8 = 0;
    switch ( v7 )
    {
      case 2u:
        v8 = 2;
        break;
      case 3u:
        v8 = 8;
        break;
      case 6u:
        v8 = 4;
        break;
      case 7u:
        v8 = 16;
        break;
    }
    v9 = *v6;
    do
    {
      v10 = v9 | v8;
      v11 = v9;
      LODWORD(v21) = (v9 | v8) == v9;
      v12 = v9 | v8 | 1u;
      if ( (v9 | v8) != v9 )
      {
        v10 = v9 | v8 | 1;
      }
      v13 = v9;
      v9 = _InterlockedCompareExchange(v6, v10, v9);
    }
    while ( v13 != v9 );
    LODWORD(v20) = (v10 & 1) != 0 && (v11 & 1) == 0;
    goto LABEL_17;
  }
  v16 = *((_DWORD *)v6 + 1);
  v12 = 32 * (v7 - 320);
  do
  {
    LODWORD(v21) = 0;
    v17 = v16;
    v16 = _InterlockedCompareExchange(
            v6 + 1,
            v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * (v7 - 320))) & 0x7E0 | 0x10,
            v16);
  }
  while ( v17 != v16 );
  DWORD2(v20) = v7;
  v14 = 1;
LABEL_18:
  if ( (_DWORD)v20 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      41312981,
      (struct wil_details_FeatureReportingCache *)v6);
  }
  if ( v14 )
  {
    v15 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v15 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v15(41312981LL, DWORD2(v20), v14, 0LL);
    }
  }
  if ( !(_DWORD)v21 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v4 & 0x400) != 0 )
  {
    v18 = v7;
    if ( (v4 & 0x800) != 0 )
    {
      LODWORD(v18) = v7 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x27662D5, v18, 0LL);
  }
  if ( !(_DWORD)v21 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
      {
        wil_StagingConfig_LogStagedFeatureUsage(0x27662D5u, v7, v12);
      }
      else
      {
        g_wil_details_realtimeFeatureUsageHook(41312981LL, v7, v12);
      }
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v19) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x27662D5,
          (unsigned __int16 *)&v23,
          0LL,
          (const struct FEATURE_ERROR *)v5,
          (int *)&v25,
          0LL,
          v19,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(41312981LL, &v23, 0LL, v5, &v25, 0LL, 0, 1LL);
      }
    }
  }
}
