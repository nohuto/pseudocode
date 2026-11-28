/*
 * XREFs of AreThereVisibleShutdownScriptsInternal @ 0x180135180
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180131BC4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleShutdownScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleShutdownScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
