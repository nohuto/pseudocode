/*
 * XREFs of PopBatteryEtwCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockShared
 *     PopBatteryTraceSystemBatteryStatus
 *     PopReleaseRwLock
 */

void __fastcall PopBatteryEtwCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 )
  {
    PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C738);
    PopBatteryTraceSystemBatteryStatus(1);
    PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F0C738);
  }
}
