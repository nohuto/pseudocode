/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 *     ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z
 *     ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 *     ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ
 *     ?ShutdownServices@CSearchSuggestionsService@@UEAAJPEAUIProfferService@@@Z
 *     ?SubscribeToServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CSearchServicesProvider@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4)
{
  unsigned int v5; // esi
  int v6; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rsi
  __m128i *v9; // rax
  __m128i v10; // xmm1
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  int v13; // edi
  __int64 v14; // rdx
  __m128i v15[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v16; // [rsp+70h] [rbp-48h]
  char v17[64]; // [rsp+78h] [rbp-40h] BYREF
  int v18; // [rsp+C0h] [rbp+8h] BYREF
  __int16 v19; // [rsp+C4h] [rbp+Ch]
  int v20; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+20h]

  v21 = a4;
  LOBYTE(v20) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_KeepWin8SearchPane__descriptor;
  if ( (*(_DWORD *)Feature_KeepWin8SearchPane__descriptor & 4) == 0 )
  {
    v21 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v15);
    LOWORD(v6) = v21;
  }
  v19 = 3;
  v20 = 3;
  v7 = v5;
  v18 = 0;
  v8 = 4 * (v5 ^ 1) + 2;
  v9 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v17, a1 + 2, v8, 0);
  v10 = *v9;
  v11 = v9[1].m128i_i64[0];
  LODWORD(v9) = _mm_cvtsi128_si32(*v9);
  v15[0] = v10;
  v16 = v11;
  if ( (_DWORD)v9 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      35032763,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
    v10 = v15[0];
  }
  v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
  if ( (_DWORD)v12 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x2168EBB,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
      v12);
  }
  v13 = v16;
  if ( !(_DWORD)v16 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v6 & 0x400) != 0 )
  {
    v14 = (unsigned int)v8;
    if ( (v6 & 0x800) != 0 )
    {
      LODWORD(v14) = v8 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2168EBB, v14, 0LL);
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(35032763LL, (unsigned int)v8, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(35032763LL, &v18, 0LL, v7, &v20, 0LL, 0, 1LL);
    }
  }
}
