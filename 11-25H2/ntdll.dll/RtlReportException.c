/*
 * XREFs of RtlReportException
 * Callers:
 *     LdrAppxHandleIntegrityFailure
 *     LdrpCallTlsInitializers
 *     LdrpInitializeNode
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpProcessDetachNode
 *     RtlpWnfUnexpectedCallbackExceptionFilter
 *     RtlReportExceptionEx
 *     RtlReportFatalFailure
 *     RtlUnhandledExceptionFilter2
 *     TppReportExceptionFilter
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 *     UcOnUnexpectedCodePath
 * Callees:
 *     RtlReportExceptionHelper
 *     WerpBreakIntoDebuggerIfPresent
 *     WerpIsProcessNative
 */

NTSTATUS RtlReportException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord, ULONG Flags)
{
  int IsProcessNative; // eax
  NTSTATUS v8; // ebx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  if ( (Flags & 0xFFFFFFE0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  WerpBreakIntoDebuggerIfPresent(ExceptionRecord, ContextRecord, Flags);
  if ( LdrpIsSecureProcess )
  {
    return 0;
  }
  IsProcessNative = WerpIsProcessNative();
  if ( IsProcessNative )
  {
    v9 = -300000000LL;
  }
  v8 = RtlReportExceptionHelper(
         ExceptionRecord,
         ContextRecord,
         Flags,
         (LARGE_INTEGER *)((unsigned __int64)&v9 & -(__int64)(IsProcessNative != 0)));
  WerpBreakIntoDebuggerIfPresent(ExceptionRecord, ContextRecord, Flags);
  return v8;
}
