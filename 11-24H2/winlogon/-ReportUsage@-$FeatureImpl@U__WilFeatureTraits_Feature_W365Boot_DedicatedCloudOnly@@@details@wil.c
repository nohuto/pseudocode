/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400304B4
 * Callers:
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A920 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B060 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B6D0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14003097C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140030B18 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003C8EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudO.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x14006BFB0 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1400707C8 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4)
{
  unsigned int v5; // esi
  int v6; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rsi
  __m128i *v9; // rax
  unsigned int v10; // r9d
  __m128i v11; // xmm1
  __int64 v12; // xmm0_8
  __int64 v13; // r8
  int v14; // edi
  __int64 v15; // rdx
  void (__fastcall *v16)(__int64, __int64, _QWORD, _QWORD); // rax
  const char *v17; // [rsp+20h] [rbp-98h]
  __m128i v18[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+70h] [rbp-48h]
  char v20[64]; // [rsp+78h] [rbp-40h] BYREF
  int v21; // [rsp+C0h] [rbp+8h] BYREF
  __int16 v22; // [rsp+C4h] [rbp+Ch]
  int v23; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+20h]

  v24 = a4;
  LOBYTE(v23) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor;
  if ( (*(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor & 4) == 0 )
  {
    v24 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
                       a1,
                       v18);
    LOWORD(v6) = v24;
  }
  v22 = 3;
  v23 = 3;
  v7 = v5;
  v21 = 0;
  v8 = 4 * (v5 ^ 1) + 2;
  v9 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v20, a1 + 8, v8, 0LL);
  v11 = *v9;
  v12 = v9[1].m128i_i64[0];
  LODWORD(v9) = _mm_cvtsi128_si32(*v9);
  v18[0] = v11;
  v19 = v12;
  if ( (_DWORD)v9 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x2B5EDCEu,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v11 = v18[0];
  }
  v13 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
  if ( (_DWORD)v13 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x2B5EDCE,
      _mm_cvtsi128_si32(_mm_srli_si128(v11, 8)),
      v13,
      v10,
      v17);
  v14 = v19;
  if ( !(_DWORD)v19 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v6 & 0x400) != 0 )
  {
    v15 = (unsigned int)v8;
    if ( (v6 & 0x800) != 0 )
      LODWORD(v15) = v8 | 0x80000000;
    v16 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v16 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v16(45477326LL, v15, 0LL, 0LL);
    }
  }
  if ( !v14 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v13) = 3;
      g_wil_details_realtimeFeatureUsageHook(45477326LL, (unsigned int)v8, v13);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(45477326LL, &v21, 0LL, v7, &v23, 0LL, 0, 1LL);
  }
}
