/*
 * XREFs of __raise_securityfailure @ 0x180236484
 * Callers:
 *     __report_gsfailure @ 0x1802364C0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1802365B4 (__report_securityfailure.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
