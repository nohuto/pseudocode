/*
 * XREFs of _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$1 @ 0x1803BBA8C
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF62C (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

__int64 CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch_1()
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingError(
    "%S(%d) Exception during application view changes registration cleanup. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
    723,
    CurrentThreadId);
  return 0LL;
}
