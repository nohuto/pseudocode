/*
 * XREFs of RtlpPossibleDeadlock
 * Callers:
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlpWaitOnCriticalSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlCaptureContext
 *     RtlDecodePointer
 *     RtlRaiseException
 *     RtlReportExceptionHelper
 *     WerpIsProcessNative
 */

void __fastcall RtlpPossibleDeadlock(unsigned __int64 a1)
{
  PVOID v2; // rax
  signed __int32 v3; // eax
  int v4; // eax
  int IsProcessNative; // eax
  LARGE_INTEGER *v6; // r9
  _QWORD v7[2]; // [rsp+20h] [rbp-598h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-588h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+D0h] [rbp-4E8h] BYREF

  *(&ExceptionRecord.NumberParameters + 1) = 0;
  memset_thunk_772440563353939046(&ExceptionRecord.ExceptionInformation[1], 0, 0x70uLL);
  v2 = RtlDecodePointer(RtlpUnhandledExceptionFilter);
  if ( !v2 )
  {
    v2 = RtlUnhandledExceptionFilter;
  }
  v7[1] = v2;
  ExceptionRecord.ExceptionCode = -1073741420;
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.ExceptionAddress = RtlRaiseException;
  ExceptionRecord.NumberParameters = 1;
  ExceptionRecord.ExceptionInformation[0] = a1;
  v3 = _InterlockedIncrement(&PossibleDeadlockReportCounter);
  if ( PossibleDeadlockReportThreshold && v3 == PossibleDeadlockReportThreshold )
  {
    v4 = 0;
    if ( ((5 * PossibleDeadlockReportThreshold) & 0x40000000) == 0 )
    {
      v4 = 10 * PossibleDeadlockReportThreshold;
    }
    PossibleDeadlockReportThreshold = v4;
    RtlCaptureContext(&ContextRecord);
    v7[0] = 0LL;
    if ( !LdrpIsSecureProcess )
    {
      IsProcessNative = WerpIsProcessNative();
      if ( IsProcessNative )
      {
        v7[0] = -300000000LL;
      }
      v6 = (LARGE_INTEGER *)v7;
      if ( !IsProcessNative )
      {
        v6 = 0LL;
      }
      RtlReportExceptionHelper(&ExceptionRecord, &ContextRecord, 15, v6);
    }
  }
  if ( RtlpRaiseExceptionOnPossibleDeadlock )
  {
    RtlRaiseException(&ExceptionRecord);
  }
}
