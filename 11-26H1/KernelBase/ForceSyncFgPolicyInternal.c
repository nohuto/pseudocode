/*
 * XREFs of ForceSyncFgPolicyInternal @ 0x1801351D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180131BC4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall ForceSyncFgPolicyInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return ForceSyncFgPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
