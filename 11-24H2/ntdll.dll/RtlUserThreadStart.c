/*
 * XREFs of RtlUserThreadStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlDecodePointer
 *     RtlExitUserThread
 *     RtlLeaveCriticalSection
 *     RtlUnhandledExceptionFilter2
 *     ZwTerminateProcess
 */

void RtlUserThreadStart(PUSER_THREAD_START_ROUTINE Function, PVOID Parameter)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax

  if ( Kernel32ThreadInitThunkFunction )
  {
    if ( Kernel32ThreadInitThunkFunction == RtlLeaveCriticalSection )
    {
      RtlLeaveCriticalSection(0LL);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, PUSER_THREAD_START_ROUTINE, PVOID))Kernel32ThreadInitThunkFunction)(
        0LL,
        Function,
        Parameter);
    }
  }
  else
  {
    v2 = ((__int64 (__fastcall *)(PVOID))Function)(Parameter);
    RtlExitUserThread(v2);
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3);
  }
}
