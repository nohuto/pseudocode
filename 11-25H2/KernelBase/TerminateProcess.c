/*
 * XREFs of TerminateProcess @ 0x1800FFF50
 * Callers:
 *     RaiseFailFastException @ 0x18010A4A0 (RaiseFailFastException.c)
 *     UnhandledExceptionFilter @ 0x18010F8D0 (UnhandledExceptionFilter.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180159DA0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateProcess(HANDLE hProcess, UINT uExitCode)
{
  int v5; // eax

  if ( !hProcess )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  RtlReportSilentProcessExit(hProcess, uExitCode);
  v5 = NtTerminateProcess(hProcess, uExitCode);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  return 1;
}
