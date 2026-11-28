/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140030170
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400526F0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14003097C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x140030A6C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserP.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x140030AF0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140030B18 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x14003CD30 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x14006C230 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x140070A48 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r15d
  int v6; // ebx
  unsigned int v7; // esi
  __m128i *v8; // rax
  unsigned int v9; // r9d
  __m128i v10; // xmm1
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  int v13; // edi
  signed __int32 v14; // edi
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rcx
  signed __int32 v19; // ebx
  signed __int32 v20; // eax
  __int64 v21; // rdx
  void (__fastcall *v22)(__int64, __int64, _QWORD, _QWORD); // rax
  const char *v23; // [rsp+20h] [rbp-59h]
  int v24; // [rsp+50h] [rbp-29h] BYREF
  __int16 v25; // [rsp+54h] [rbp-25h]
  __m128i v26[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+78h] [rbp-1h]
  char v28[80]; // [rsp+80h] [rbp+7h] BYREF
  int v29; // [rsp+E0h] [rbp+67h] BYREF
  int v30; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+F8h] [rbp+7Fh]

  v31 = a4;
  v4 = a2;
  v6 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
  if ( (*(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor & 4) == 0 )
  {
    v31 = 0LL;
    v14 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
    v15 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor & 6;
    LODWORD(v31) = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
    if ( (_BYTE)v15 != 6 )
    {
      v16 = wil::details::EnsureSubscribedToFeatureConfigurationChanges((wil::details *)a1);
      v30 = 0;
      v17 = v16;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCurrentFeatureEnabledState(
        v18,
        v26,
        &v30);
      if ( !v17 )
        v30 = 0;
      while ( 1 )
      {
        v19 = v14;
        LODWORD(v31) = v14;
        if ( v30 && (v14 & 2) == 0 )
        {
          v19 = v26[0].m128i_i16[0] & 0x9C1 | v14 & 0xFFFFF63E | 0x40002;
          LODWORD(v31) = v19;
        }
        if ( (v14 & 4) == 0 )
        {
          v19 = v26[0].m128i_i16[0] & 0x400 | v19 & 0xFFFFFBFF | 4;
          LODWORD(v31) = v19;
        }
        v20 = _InterlockedCompareExchange(
                (volatile signed __int32 *)Feature_SyncDpapiCredKeyToUserProfile__descriptor,
                v19,
                v14);
        if ( v14 == v20 )
          break;
        v14 = v20;
      }
      if ( (v14 & 4) == 0 )
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          &wil::details::g_enabledStateManager,
          Feature_SyncDpapiCredKeyToUserProfile__descriptor,
          0LL,
          v17);
      if ( (v19 & 2) == 0 )
        LODWORD(v31) = v26[0].m128i_i16[0] & 0x9C1 | v19 & 0xFFFFF63E;
    }
    LOWORD(v6) = v31;
  }
  v24 = 0;
  v25 = 3;
  v29 = 3;
  v7 = 4 * (v4 ^ 1) + 2;
  v8 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v28, a1 + 8, v7, 0LL);
  v10 = *v8;
  v11 = v8[1].m128i_i64[0];
  LODWORD(v8) = _mm_cvtsi128_si32(*v8);
  v26[0] = v10;
  v27 = v11;
  if ( (_DWORD)v8 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x18CCE93u,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v10 = v26[0];
  }
  v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
  if ( (_DWORD)v12 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x18CCE93,
      _mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
      v12,
      v9,
      v23);
  v13 = v27;
  if ( !(_DWORD)v27 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v6 & 0x400) != 0 )
  {
    v21 = v7;
    if ( (v6 & 0x800) != 0 )
      LODWORD(v21) = v7 | 0x80000000;
    v22 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v22 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v22(26005139LL, v21, 0LL, 0LL);
    }
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(26005139LL, v7, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(26005139LL, &v24, 0LL, v4, &v29, 0LL, 0, 1LL);
  }
}
