/*
 * XREFs of PopDripsWatchdogStartWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopCalculateIdleInformation
 *     PopDripsWatchdogScheduleNextTimer
 */

void PopDripsWatchdogStartWatchdog()
{
  signed __int32 v0; // eax
  signed __int32 v1; // ett
  __int64 v2; // rdi
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v4 = 0LL;
  PiDmObjectManagerAcquireExclusiveLock(&PopDripsWatchdogContext);
  if ( (dword_140F080E8 & 2) != 0 )
  {
    _m_prefetchw(&PopDirectedDripsUmTestDeviceCount);
    v0 = PopDirectedDripsUmTestDeviceCount;
    do
    {
      v1 = v0;
      v0 = _InterlockedCompareExchange(&PopDirectedDripsUmTestDeviceCount, v0, v0);
    }
    while ( v1 != v0 );
    if ( !v0 )
    {
      PopCalculateIdleInformation((__int64)&v3);
      v2 = PopWdiCurrentScenarioInstanceId;
      if ( (dword_140F081A4 & 1) != 0 )
      {
        dword_140F081B4 = 0;
        qword_140F081A8 = 0LL;
        xmmword_140F081D8 = v3;
        dword_140F081B8 = PopDripsWatchdogDebounceTickInterval;
        qword_140F081C0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        qword_140F081C8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        xmmword_140F081E8 = v4;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140F080F0);
      }
      if ( (dword_140F082AC & 1) != 0 )
      {
        qword_140F082B0 = 0LL;
        memset_0(&unk_140F082B8, 0, 0x48uLL);
        dword_140F082D4 = DWORD1(xmmword_140F0C560);
        xmmword_140F082E0 = v3;
        qword_140F082D8 = qword_140E27DE0;
        xmmword_140F082F0 = v4;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140F081F8);
      }
      dword_140F080E8 |= 4u;
      qword_140F08308 = v2;
    }
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
}
