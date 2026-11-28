/*
 * XREFs of __raise_securityfailure @ 0x18019AB44
 * Callers:
 *     __report_gsfailure @ 0x18019AB80 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18019AC74 (__report_securityfailure.c)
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
