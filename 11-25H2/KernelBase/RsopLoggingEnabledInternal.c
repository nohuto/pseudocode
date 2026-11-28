/*
 * XREFs of RsopLoggingEnabledInternal @ 0x180112730
 * Callers:
 *     <none>
 * Callees:
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180127FBC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 RsopLoggingEnabledInternal()
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RsopLoggingEnabledInternalWorker();
  else
    return 0LL;
}
