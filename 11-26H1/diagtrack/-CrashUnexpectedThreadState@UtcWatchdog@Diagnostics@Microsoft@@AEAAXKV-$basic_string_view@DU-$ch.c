/*
 * XREFs of ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1802649A4
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18004E67C (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180267024 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180266904 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(
        Microsoft::Diagnostics::UtcWatchdog *a1,
        unsigned int a2)
{
  HANDLE CurrentThread; // rax
  _CONTEXT ContextRecord; // [rsp+40h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+518h] [rbp+0h]

  memset(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  CurrentThread = GetCurrentThread();
  Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(a1, a2, CurrentThread, &ContextRecord, retaddr);
}
