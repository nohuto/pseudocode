/*
 * XREFs of __raise_securityfailure @ 0x180232D34
 * Callers:
 *     __report_gsfailure @ 0x180232D70 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180232E64 (__report_securityfailure.c)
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
