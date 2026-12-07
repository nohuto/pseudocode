/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4)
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
  void (__fastcall *v15)(__int64, __int64, _QWORD, _QWORD); // rax
  __m128i v16[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v17; // [rsp+70h] [rbp-48h]
  char v18[64]; // [rsp+78h] [rbp-40h] BYREF
  int v19; // [rsp+C0h] [rbp+8h] BYREF
  __int16 v20; // [rsp+C4h] [rbp+Ch]
  int v21; // [rsp+D0h] [rbp+18h] BYREF
  int *v22; // [rsp+D8h] [rbp+20h]

  v22 = a4;
  LOBYTE(v21) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor;
  if ( (*(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor & 4) == 0 )
  {
    v22 = (int *)*wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
                    a1,
                    v16,
                    a3,
                    a4);
    LOWORD(v6) = (_WORD)v22;
  }
  v20 = 3;
  v21 = 3;
  v7 = v5;
  v19 = 0;
  v8 = 4 * (v5 ^ 1) + 2;
  v9 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(
                    (__int64)v18,
                    (volatile signed __int32 *)(a1 + 8),
                    v8,
                    0);
  v10 = *v9;
  v11 = v9[1].m128i_i64[0];
  LODWORD(v9) = _mm_cvtsi128_si32(*v9);
  v16[0] = v10;
  v17 = v11;
  if ( (_DWORD)v9 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      45477326,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v10 = v16[0];
  }
  v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
  if ( (_DWORD)v12 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x2B5EDCE,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
      v12);
  }
  v13 = v17;
  if ( !(_DWORD)v17 )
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
    v15 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v15 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v15(45477326LL, v14, 0LL, 0LL);
    }
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(45477326LL, (unsigned int)v8, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(45477326LL, &v19, 0LL, v7, &v21, 0LL, 0, 1LL);
    }
  }
}
