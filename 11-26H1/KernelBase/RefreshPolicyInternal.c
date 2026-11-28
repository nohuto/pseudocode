/*
 * XREFs of RefreshPolicyInternal @ 0x180135680
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180131BC4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RefreshPolicyInternal(unsigned int a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return RefreshPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
