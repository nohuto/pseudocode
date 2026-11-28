/*
 * XREFs of ?OnShutdownExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180266854
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnShutdownExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x18025F7A0 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnShutdownExpire@123.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  Microsoft::Diagnostics::UtcWatchdog::CrashDueToHangOnShutdown(this);
}
