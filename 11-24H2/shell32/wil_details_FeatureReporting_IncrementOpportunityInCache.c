/*
 * XREFs of wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18005F0CC (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005F588 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180073880 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800F1F04 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801EB2D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ @ 0x1801EB7F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EBC7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@QEAA_NXZ @ 0x1801EC140 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ @ 0x1801EC504 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EC8C4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801ED5D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4Reportin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // edi
  unsigned int v10; // ecx
  char v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett
  int v15; // edx
  int v16; // r8d

  LODWORD(result) = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v10 = result | 1;
    v11 = result;
    if ( ((((unsigned int)result | 1) >> 22) & 1) != v8 )
    {
      if ( ((v10 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v10 >> 15) & 0x7F;
        v15 = 5;
        if ( a2 != 1 )
          v15 = 1;
        v10 = result & 0xFFC07FFE | 1;
        a4[2] = v15;
      }
      v16 = 0;
      if ( a2 == 5 )
        v16 = 0x400000;
      v10 = v10 & 0xFFBFFFFF | v16;
    }
    v12 = (v10 >> 15) & 0x7F;
    v13 = v12 + a3;
    if ( v12 + a3 > 0x7F || v13 < v12 )
    {
      v13 = a3;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, (v10 ^ (v13 << 15)) & 0x3F8000 ^ v10, result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v11 & 1) == 0;
  return result;
}
