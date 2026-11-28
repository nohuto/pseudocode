/*
 * XREFs of ?ReportExceptionEx@Os@Utils@Diagnostics@Microsoft@@SAXAEAU_CONTEXT@@IPEAX1@Z @ 0x180266860
 * Callers:
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180266904 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::ReportExceptionEx(
        PCONTEXT ContextRecord,
        DWORD a2,
        void *a3,
        void *a4)
{
  LARGE_INTEGER *CurrentProcess; // rax
  HANDLE v8; // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-C8h] BYREF

  memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  ExceptionRecord.ExceptionCode = a2;
  ExceptionRecord.ExceptionFlags = 1;
  ExceptionRecord.ExceptionAddress = a3;
  ExceptionRecord.NumberParameters = 0;
  CurrentProcess = (LARGE_INTEGER *)GetCurrentProcess();
  RtlReportExceptionEx(&ExceptionRecord, ContextRecord, 8u, CurrentProcess);
  v8 = GetCurrentProcess();
  TerminateProcess(v8, 0x24Fu);
}
