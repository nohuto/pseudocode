/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D6C9C
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAA_NXZ @ 0x1801D94B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QE.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18012C99C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1801943A0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801D8850 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@detail.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18022FBC8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x180232BA4 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaCommonSchema>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4)
{
  unsigned int v5; // esi
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebp
  unsigned int v9; // esi
  __m128i *v10; // rax
  void (*v11)(void *); // rdx
  __m128i v12; // xmm1
  __int64 v13; // r8
  __int64 v14; // rdx
  __m128i v15; // [rsp+50h] [rbp-68h]
  __int64 v16; // [rsp+70h] [rbp-48h]
  char v17; // [rsp+78h] [rbp-40h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+8h] BYREF
  int v19; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h] BYREF

  v20 = a4;
  LOBYTE(v19) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_DmaCommonSchema__descriptor;
  if ( (*(_DWORD *)Feature_DmaCommonSchema__descriptor & 4) == 0 )
  {
    v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaCommonSchema>::GetCachedFeatureEnabledState(
                       a1,
                       &v18);
    LOWORD(v6) = v18;
  }
  WORD2(v20) = 2;
  v7 = v5 ^ 1;
  v19 = 3;
  v8 = v5;
  LODWORD(v20) = 0;
  v9 = 4 * (v5 ^ 1) + 2;
  v10 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((unsigned int)&v17, (int)a1 + 8, 4 * v7 + 2, a4, 1);
  v12 = *v10;
  v15 = *v10;
  v16 = v10[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v10) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      43970368,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v12 = v15;
  }
  v13 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v12, 4));
  if ( (_DWORD)v13 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x29EEF40,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)),
      v13);
  if ( !(_DWORD)v16 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      v11);
  if ( (v6 & 0x400) != 0 )
  {
    v14 = v9;
    if ( (v6 & 0x800) != 0 )
      LODWORD(v14) = v9 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x29EEF40, v14, 0LL);
  }
  if ( !(_DWORD)v16 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v13) = 2;
      g_wil_details_realtimeFeatureUsageHook(43970368LL, v9, v13);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(43970368LL, &v20, 0LL, v8, &v19, 0LL, 0, 1LL);
  }
}
