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
  if ( (dword_140F08108 & 2) != 0 )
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
      if ( (dword_140F081C4 & 1) != 0 )
      {
        dword_140F081D4 = 0;
        qword_140F081C8 = 0LL;
        xmmword_140F081F8 = v3;
        dword_140F081D8 = PopDripsWatchdogDebounceTickInterval;
        qword_140F081E0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        qword_140F081E8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        xmmword_140F08208 = v4;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140F08110);
      }
      if ( (dword_140F082CC & 1) != 0 )
      {
        qword_140F082D0 = 0LL;
        memset_0(&unk_140F082D8, 0, 0x48uLL);
        dword_140F082F4 = DWORD1(xmmword_140F0C580);
        xmmword_140F08300 = v3;
        qword_140F082F8 = qword_140E27EE0;
        xmmword_140F08310 = v4;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140F08218);
      }
      dword_140F08108 |= 4u;
      qword_140F08328 = v2;
    }
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
}
