/*
 * XREFs of GetAppliedGPOListInternalA @ 0x18012B750
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180127FBC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetAppliedGPOListInternalA(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetAppliedGPOListInternalAWorker(a1, a2, a3, a4, a5);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
