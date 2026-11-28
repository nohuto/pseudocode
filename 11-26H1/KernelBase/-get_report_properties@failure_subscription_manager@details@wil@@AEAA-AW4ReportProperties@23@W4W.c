/*
 * XREFs of ?get_report_properties@failure_subscription_manager@details@wil@@AEAA?AW4ReportProperties@23@W4WilFailureProperties@@AEA_N1@Z @ 0x18013AFC8
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::details::failure_subscription_manager::get_report_properties(
        __int64 a1,
        char a2,
        _BYTE *a3,
        _BYTE *a4)
{
  char v4; // al
  char v5; // r10
  char v6; // cl

  v4 = 1;
  if ( (a2 & 1) != 0 )
  {
    v5 = 3;
  }
  else
  {
    v4 = 0;
    v5 = 2;
  }
  v6 = v4;
  if ( (a2 & 2) != 0 )
    v6 = v5;
  if ( *a3 )
  {
    v6 |= 4u;
    *a3 = 0;
  }
  if ( *a4 && (v6 & 2) != 0 )
  {
    v6 |= 8u;
    *a4 = 0;
  }
  return v6;
}
