/*
 * XREFs of _wcsnicmp_0
 * Callers:
 *     PortGetBusyPauseTimeValue
 *     PortGetBusyRetryCountValue
 *     PortGetIoLatencyCapValue
 *     PortGetIoTimeoutValue
 *     PortGetKeepAliveTimeoutValue
 *     PortpReadDriverParameterEntry
 *     PortpReadLinkTimeoutValue
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp_0(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  return _wcsnicmp(Str1, Str2, MaxCount);
}
