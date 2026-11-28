/*
 * XREFs of UnregisterGPNotificationInternal @ 0x180106B20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180127FBC (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall UnregisterGPNotificationInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return UnregisterGPNotificationInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
