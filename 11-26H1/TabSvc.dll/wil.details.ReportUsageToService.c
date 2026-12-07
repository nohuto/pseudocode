/*
 * XREFs of ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_07_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_08_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_09_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_Future@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_202605Retail@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc03@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::ReportUsageToService(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned int v11; // ebx
  char v12; // r15
  int *v13; // rax
  __m128i v14; // xmm1
  __int64 v15; // xmm0_8
  __int64 v16; // r8
  __int64 v17; // rdx
  __m128i v18; // [rsp+50h] [rbp-68h]
  _BYTE v19[24]; // [rsp+78h] [rbp-40h] BYREF

  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v11 = a6 == 0 ? 4 : 0;
        break;
      case 2:
        v11 = a6 != 0 ? 1 : 5;
        break;
      case 3:
        v11 = a6 != 0 ? 2 : 6;
        break;
      case 4:
        v11 = a6 != 0 ? 3 : 7;
        break;
      case 5:
        v11 = a6 != 0 ? 8 : 10;
        break;
      case 6:
        v11 = a6 != 0 ? 9 : 11;
        break;
      default:
        if ( (unsigned __int8)(a7 - 100) > 0x31u )
        {
          v11 = 255;
        }
        else
        {
          v11 = (unsigned __int8)(a7 - 100) + (a6 != 0 ? 100 : 150);
        }
        break;
    }
    v12 = *(_BYTE *)(a5 + 4);
    v13 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v19, a1, v11, 0);
    v14 = *(__m128i *)v13;
    v15 = *((_QWORD *)v13 + 2);
    v18 = *(__m128i *)v13;
    if ( g_wil_details_RecordSRUMFeatureUsage && (!v11 || v11 - 100 <= 0x31) )
    {
      g_wil_details_RecordSRUMFeatureUsage(a2, v11, 1LL);
    }
    if ( _mm_cvtsi128_si32(v14) )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (char *)&wil::details::g_enabledStateManager,
        a2,
        (struct wil_details_FeatureReportingCache *)a1);
      v14 = v18;
    }
    v16 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
    if ( (_DWORD)v16 )
    {
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)a2,
        (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)),
        v16);
    }
    if ( !(_DWORD)v15 )
    {
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
    }
    if ( a3 )
    {
      v17 = v11;
      LODWORD(v17) = v11 | 0x80000000;
      if ( !a4 )
      {
        v17 = v11;
      }
      wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v17, 0LL);
    }
    if ( !(_DWORD)v15 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v16) = v12;
        g_wil_details_realtimeFeatureUsageHook(a2, v11, v16);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, &a7, 0LL, 0, 1LL);
      }
    }
  }
}
