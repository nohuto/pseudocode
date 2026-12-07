/*
 * XREFs of LdrpFatalExceptionFilter
 * Callers:
 *     LdrGetDllHandleByMapping
 *     LdrGetDllHandleByName
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlDecodePointer
 *     RtlReportSilentProcessExit
 *     RtlUnhandledExceptionFilter2
 *     ZwTerminateProcess
 */

__int64 __fastcall LdrpFatalExceptionFilter(PEXCEPTION_POINTERS ExceptionPointers)
{
  struct _TEB *v2; // rcx
  NTSTATUS ExceptionCode; // edi
  void (__fastcall *v4)(PEXCEPTION_POINTERS); // rax

  v2 = NtCurrentTeb();
  ExceptionCode = ExceptionPointers->ExceptionRecord->ExceptionCode;
  if ( ExceptionCode == STATUS_STACK_OVERFLOW && v2->NtTib.StackLimit > v2->DeallocationStack )
  {
    RtlReportSilentProcessExit((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_STACK_OVERFLOW);
  }
  else
  {
    v4 = (void (__fastcall *)(PEXCEPTION_POINTERS))RtlDecodePointer(RtlpUnhandledExceptionFilter);
    if ( v4 )
    {
      v4(ExceptionPointers);
    }
    else
    {
      RtlUnhandledExceptionFilter2(ExceptionPointers, (ULONG)&Flags);
    }
  }
  ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionCode);
  return 0LL;
}
