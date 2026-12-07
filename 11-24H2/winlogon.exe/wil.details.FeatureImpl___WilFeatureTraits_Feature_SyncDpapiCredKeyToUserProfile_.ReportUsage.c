/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r15d
  int v6; // ebx
  unsigned int v7; // esi
  __m128i *v8; // rax
  __m128i v9; // xmm1
  __int64 v10; // xmm0_8
  __int64 v11; // r8
  int v12; // edi
  signed __int32 v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // r14d
  __int64 v17; // rcx
  int *v18; // r9
  signed __int32 v19; // ebx
  signed __int32 v20; // eax
  __int64 v21; // rdx
  void (__fastcall *v22)(__int64, __int64, _QWORD, _QWORD); // rax
  int v23; // [rsp+50h] [rbp-29h] BYREF
  __int16 v24; // [rsp+54h] [rbp-25h]
  __m128i v25[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+78h] [rbp-1h]
  char v27[80]; // [rsp+80h] [rbp+7h] BYREF
  int v28; // [rsp+E0h] [rbp+67h] BYREF
  int v29; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+F8h] [rbp+7Fh]

  v30 = a4;
  v4 = a2;
  v6 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
  if ( (*(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor & 4) == 0 )
  {
    v30 = 0LL;
    v13 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
    v14 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor & 6;
    LODWORD(v30) = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
    if ( (_BYTE)v14 != 6 )
    {
      v15 = wil::details::EnsureSubscribedToFeatureConfigurationChanges((wil::details *)a1);
      v29 = 0;
      v16 = v15;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCurrentFeatureEnabledState(
        v17,
        v25,
        (__int64)&v29,
        v18);
      if ( !v16 )
      {
        v29 = 0;
      }
      while ( 1 )
      {
        v19 = v13;
        LODWORD(v30) = v13;
        if ( v29 && (v13 & 2) == 0 )
        {
          v19 = v25[0].m128i_i16[0] & 0x9C1 | v13 & 0xFFFFF63E | 0x40002;
          LODWORD(v30) = v19;
        }
        if ( (v13 & 4) == 0 )
        {
          v19 = v25[0].m128i_i16[0] & 0x400 | v19 & 0xFFFFFBFF | 4;
          LODWORD(v30) = v19;
        }
        v20 = _InterlockedCompareExchange(
                (volatile signed __int32 *)Feature_SyncDpapiCredKeyToUserProfile__descriptor,
                v19,
                v13);
        if ( v13 == v20 )
        {
          break;
        }
        v13 = v20;
      }
      if ( (v13 & 4) == 0 )
      {
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          (__int64)&wil::details::g_enabledStateManager,
          (volatile signed __int32 *)Feature_SyncDpapiCredKeyToUserProfile__descriptor,
          0,
          v16);
      }
      if ( (v19 & 2) == 0 )
      {
        LODWORD(v30) = v25[0].m128i_i16[0] & 0x9C1 | v19 & 0xFFFFF63E;
      }
    }
    LOWORD(v6) = v30;
  }
  v23 = 0;
  v24 = 3;
  v28 = 3;
  v7 = 4 * (v4 ^ 1) + 2;
  v8 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v27, a1 + 2, v7, 0);
  v9 = *v8;
  v10 = v8[1].m128i_i64[0];
  LODWORD(v8) = _mm_cvtsi128_si32(*v8);
  v25[0] = v9;
  v26 = v10;
  if ( (_DWORD)v8 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      26005139,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
    v9 = v25[0];
  }
  v11 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
  if ( (_DWORD)v11 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x18CCE93,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 8)),
      v11);
  }
  v12 = v26;
  if ( !(_DWORD)v26 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v6 & 0x400) != 0 )
  {
    v21 = v7;
    if ( (v6 & 0x800) != 0 )
    {
      LODWORD(v21) = v7 | 0x80000000;
    }
    v22 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v22 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v22(26005139LL, v21, 0LL, 0LL);
    }
  }
  if ( !v12 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v11) = 3;
      g_wil_details_realtimeFeatureUsageHook(26005139LL, v7, v11);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(26005139LL, &v23, 0LL, v4, &v28, 0LL, 0, 1LL);
    }
  }
}
