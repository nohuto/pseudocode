/*
 * XREFs of IpmiHwContextInitialized
 * Callers:
 *     IpmiHwInitializeContext
 *     IpmiLibAddSelBugcheckRecord
 *     IpmiLibAddSelCheckpointRecord
 *     IpmiLibAddSelErrorRecord
 *     IpmiLibpAddSelRawData
 *     KeBugCheck2
 *     WheapSelLogSetNtSchedulerAvailabilityNoLock
 *     WheaQuerySystemInformation
 *     WheaSelLogCheckPoint
 *     WheaSelLogError
 * Callees:
 *     <none>
 */

signed __int8 __fastcall IpmiHwContextInitialized(__int64 a1)
{
  if ( a1 )
  {
    return _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 88), 0, 0);
  }
  else
  {
    return 0;
  }
}
