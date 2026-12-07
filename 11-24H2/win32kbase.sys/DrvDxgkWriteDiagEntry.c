/*
 * XREFs of DrvDxgkWriteDiagEntry
 * Callers:
 *     LogDiagCDS
 *     LogDiagSDC
 *     LogDiagSDCAccessDenied
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     UserDisableRecalc
 *     xxxUserChangeDisplaySettings
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvDxgkWriteDiagEntry(__int64 a1)
{
  __int64 DxgkWin32kInterface; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  return (*(__int64 (__fastcall **)(__int64))(DxgkWin32kInterface + 304))(a1);
}
