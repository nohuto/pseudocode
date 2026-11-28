/*
 * XREFs of ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x18013AF54
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x18013AF8C (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 * Callees:
 *     ?fnv_update@details@wil@@YAXAEAIPEBD@Z @ 0x18013AF24 (-fnv_update@details@wil@@YAXAEAIPEBD@Z.c)
 */

void __fastcall wil::details::fnv_update(
        wil::details *this,
        unsigned int **a2,
        const struct WilFailureCodeLocation *a3)
{
  __int64 v3; // r9
  wil::details *v4; // rcx
  const char *v5; // r8

  if ( a2 )
  {
    *(_DWORD *)this = 16777619 * (*(_DWORD *)this ^ *((_DWORD *)a2 + 1));
    wil::details::fnv_update(this, a2[1], (const char *)a3);
    wil::details::fnv_update(v4, *(unsigned int **)(v3 + 16), v5);
  }
}
