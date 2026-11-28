/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800C87FC
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CommonSchemaPartAEnhancements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C854C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CommonSchemaPartAEnhancements@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8648 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800C8744 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1801033F0 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180145D5C (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1801CCD50 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1801CFEC8 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        struct wil_details_FeatureReportingCache *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  __int64 v12; // rax
  void (*v13)(void *); // rdx
  unsigned int v14; // r9d
  unsigned int v15; // ebx
  __m128i v16; // xmm1
  __int64 v17; // xmm0_8
  __int64 v18; // r8
  unsigned int v19; // edx
  const char *v21; // [rsp+20h] [rbp-68h]
  __m128i v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+58h] [rbp-30h] BYREF

  v12 = wil_details_FeatureReporting_RecordUsageInCache((unsigned int)&v23, (_DWORD)a1, a5, a4, a7);
  v15 = 0;
  v16 = *(__m128i *)v12;
  v17 = *(_QWORD *)(v12 + 16);
  v22 = *(__m128i *)v12;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a5 || a5 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a2, a5, a7);
  if ( _mm_cvtsi128_si32(v16) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(&wil::details::g_enabledStateManager, a2, a1);
    v16 = v22;
  }
  v18 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v16, 4));
  if ( (_DWORD)v18 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)a2,
      _mm_cvtsi128_si32(_mm_srli_si128(v16, 8)),
      v18,
      v14,
      v21);
  if ( !(_DWORD)v17 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      v13);
  if ( a3 )
  {
    v19 = a5 | 0x80000000;
    if ( !a4 )
      v19 = a5;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v19, 0, v14, v21);
  }
  if ( !(_DWORD)v17 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v18) = a8;
      g_wil_details_realtimeFeatureUsageHook(a2, a5, v18);
    }
    return 1;
  }
  return v15;
}
