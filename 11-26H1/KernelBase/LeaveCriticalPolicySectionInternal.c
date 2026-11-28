/*
 * XREFs of LeaveCriticalPolicySectionInternal @ 0x18010E0D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180131BC4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall LeaveCriticalPolicySectionInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return LeaveCriticalPolicySectionInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
