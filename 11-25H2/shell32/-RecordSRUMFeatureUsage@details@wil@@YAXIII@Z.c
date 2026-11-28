/*
 * XREFs of ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x18017E680
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003EF30 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18003F52C (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003F9E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EAD0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EB954 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EC660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4Reportin.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::RecordSRUMFeatureUsage(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(wil::details *, __int64, __int64, _QWORD); // rax

  v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
  LODWORD(a2) = a2 | 0x40000000;
  if ( g_wil_details_internalRecordFeatureUsage
    || (v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
  {
    v3(this, a2, a3, 0LL);
  }
}
