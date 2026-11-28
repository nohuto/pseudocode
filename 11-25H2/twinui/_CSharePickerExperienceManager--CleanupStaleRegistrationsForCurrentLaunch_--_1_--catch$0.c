/*
 * XREFs of _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$0 @ 0x1803BBA3F
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF62C (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

__int64 CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch_0()
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingError(
    "%S(%d) Exception during message service cookie cleanup. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
    705,
    CurrentThreadId);
  return 0LL;
}
