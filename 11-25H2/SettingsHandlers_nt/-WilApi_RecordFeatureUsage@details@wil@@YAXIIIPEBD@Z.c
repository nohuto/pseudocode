/*
 * XREFs of ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180041AA4
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001ED20 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180037990 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x18004F260 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction@@@details@wil@@QEAA_NXZ @ 0x18004F5AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestructi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ @ 0x18004F8F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x18005071C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005190C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4Report.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180053A70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigatio.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180053DCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x18005CE34 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV-$unique_any_t@V-$unique_s.c)
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x1800662E0 (-RecordSRUMFeatureUsage@details@wil@@YAXIII@Z.c)
 *     ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z @ 0x1800695E8 (-WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1802E4920 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::WilApi_RecordFeatureUsage(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(wil::details *, __int64, __int64, _QWORD); // rax

  v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
  if ( g_wil_details_internalRecordFeatureUsage
    || (v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
  {
    v3(this, a2, a3, 0LL);
  }
}
