/*
 * XREFs of ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E1B34 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 * Callees:
 *     ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180126698 (-ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4.c)
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x18013A1CC (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x18013A688 (-ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x18013AF54 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x18013AF8C (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x18013B0A8 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x18013B348 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall wil::details::feature_reporting_tracker::report(
        wil::details::feature_reporting_tracker *a1,
        unsigned __int8 a2,
        const struct WilFailureReport *a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        unsigned int *a7,
        unsigned int *a8,
        char a9)
{
  unsigned __int8 v11; // bp
  __int16 v13; // ax
  const struct WilFailureReport *v14; // r8
  const struct WilFailureReport *v15; // r8
  wil::details *v16; // r10
  unsigned int v17; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 v18; // [rsp+44h] [rbp-64h]
  char v19; // [rsp+46h] [rbp-62h]
  char v20; // [rsp+47h] [rbp-61h]
  unsigned int v21[2]; // [rsp+48h] [rbp-60h] BYREF

  v11 = (unsigned __int8)a3;
  *(_QWORD *)v21 = 0LL;
  v17 = a4;
  v18 = a6;
  v19 = (16 * a5) | a2 & 0xF;
  v20 = (char)a3;
  if ( a2 != 5 )
  {
    if ( !a2 || a2 == 1 )
    {
      if ( a9 )
        wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsage(a2, (unsigned __int8)a3, a4, a5, a6, a7);
      *(_DWORD *)a1 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      goto LABEL_25;
    }
    if ( a2 == 2 )
    {
      v21[0] = -2128831035;
      wil::details::fnv_update((wil::details *)v21, a8, a3);
      wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsageAssert(v11, a4, a5, a6, v21[0], a8);
LABEL_25:
      wil::details::feature_reporting_tracker::record_aggregate(a1, (struct wil::details::ReportAggregateValue *)&v17);
      return;
    }
    if ( (unsigned int)a2 - 3 >= 2 )
      return;
  }
  if ( !a8 )
    return;
  if ( a2 == 3 )
  {
    if ( (*((_BYTE *)a8 + 18) & 4) != 0 )
      return;
    v21[0] = -2128831035;
    wil::details::fnv_update((wil::details *)v21, a7, a3);
    wil::details::fnv_update((wil::details *)v21, a8, v14);
LABEL_24:
    wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(a2, v11, a4, a5, a6, v21[0], a7, a8);
    goto LABEL_25;
  }
  if ( a2 == 4 )
  {
    if ( (*((_BYTE *)a8 + 18) & 2) != 0 )
      return;
LABEL_18:
    v21[0] = -2128831035;
    wil::details::fnv_update((wil::details *)v21, a7, a3);
    wil::details::fnv_update(v16, a8, v15);
    if ( !wil::details::feature_reporting_tracker::should_report_hash(a1, v21[0]) )
      goto LABEL_25;
    goto LABEL_24;
  }
  if ( a2 != 5 )
    goto LABEL_18;
  v13 = *((_WORD *)a8 + 9);
  if ( (v13 & 1) == 0
    && ((v13 & 8) != 0
     || (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)a1 < 0x7530) )
  {
    goto LABEL_18;
  }
}
