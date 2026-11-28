/*
 * XREFs of _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$0 @ 0x1803BC285
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x18020079C (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

__int64 CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch_0()
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingError(
    "%S(%d) Exception during message service cookie cleanup. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
    708,
    CurrentThreadId);
  return 0LL;
}
