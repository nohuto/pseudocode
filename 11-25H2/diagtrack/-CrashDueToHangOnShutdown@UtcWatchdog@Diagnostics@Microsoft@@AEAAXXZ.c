/*
 * XREFs of ?CrashDueToHangOnShutdown@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021AC00
 * Callers:
 *     ?OnShutdownExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021C3A4 (-OnShutdownExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x18021C4A8 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CrashDueToHangOnShutdown(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  HANDLE CurrentThread; // rax
  _CONTEXT ContextRecord; // [rsp+40h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+518h] [rbp+0h]

  memset(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  CurrentThread = GetCurrentThread();
  Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, 0x87C5250E, CurrentThread, &ContextRecord, retaddr);
}
