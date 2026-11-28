/*
 * XREFs of ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x18013AF8C
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x18013AF54 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z.c)
 */

void __fastcall wil::details::fnv_update(wil::details *this, unsigned int *a2, const struct WilFailureReport *a3)
{
  const struct WilFailureCodeLocation *v3; // r8

  if ( a2 )
  {
    v3 = (const struct WilFailureCodeLocation *)(16777619 * (*a2 ^ *(_DWORD *)this));
    *(_DWORD *)this = (_DWORD)v3;
    *(_DWORD *)this = 16777619 * ((unsigned int)v3 ^ *((unsigned __int8 *)a2 + 16));
    wil::details::fnv_update(this, (unsigned int **)a2 + 3, v3);
  }
}
