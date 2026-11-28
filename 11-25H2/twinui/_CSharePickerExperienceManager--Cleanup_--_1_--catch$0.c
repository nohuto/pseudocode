/*
 * XREFs of _CSharePickerExperienceManager::Cleanup_::_1_::catch$0 @ 0x1803BB9FD
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF62C (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Cleanup_::_1_::catch_0(__int64 a1, __int64 a2)
{
  NearbyShareUXTraceLogging::TraceLoggingError(
    "%S(%d) Unknown exception during unregistration. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
    1109,
    *(_DWORD *)(a2 + 72));
  return 0LL;
}
