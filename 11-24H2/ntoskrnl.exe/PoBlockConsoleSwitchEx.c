/*
 * XREFs of PoBlockConsoleSwitchEx
 * Callers:
 *     PdcPoBlockSessionSwitchEx
 *     PoBlockConsoleSwitch
 *     PopAcquireAdaptiveLock
 *     PopBlockSessionSwitch
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopScreenOff
 * Callees:
 *     KeDelayExecutionThread
 *     PopDispatchStateCallout
 *     RtlGetActiveConsoleId
 */

__int64 __fastcall PoBlockConsoleSwitchEx(__int64 a1, ULONG *a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdi
  unsigned int i; // esi
  int v7; // ebx
  ULONG ActiveConsoleId; // [rsp+60h] [rbp+18h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+20h] BYREF

  ActiveConsoleId = 0;
  v3 = -1LL;
  Interval.QuadPart = -100000LL;
  if ( a3 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 10000000LL * *a3;
  }
  for ( i = 1; ; ++i )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    if ( ActiveConsoleId != -1 )
    {
      *(_DWORD *)(a1 + 32) = 0;
      v7 = PopDispatchStateCallout(a1, (__int64)&ActiveConsoleId);
      if ( v7 >= 0 )
      {
        break;
      }
    }
    if ( i == 100 * (i / 0x64) && *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v3 )
    {
      v7 = 258;
      break;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  *a2 = RtlGetActiveConsoleId();
  return (unsigned int)v7;
}
