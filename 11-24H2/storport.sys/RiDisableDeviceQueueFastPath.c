/*
 * XREFs of RiDisableDeviceQueueFastPath
 * Callers:
 *     RaidAdapterDeviceBusy
 *     RaidCreateUnit
 *     RaidDeleteDeviceQueueEntry
 *     RaidFreezeUnitQueue
 *     RaidInsertDeviceQueue
 *     RaidLunQueueCheckWaitTimeout
 *     RaidLunQueueWaitForQuiescence
 *     RaidRemovePendingDeviceQueue
 *     RaidStallDeviceQueue
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitTestDeviceQueue
 * Callees:
 *     <none>
 */

void __fastcall RiDisableDeviceQueueFastPath(_EX_RUNDOWN_REF *a1, char a2)
{
  signed __int64 Count; // rsi
  bool v4; // zf
  signed __int64 v5; // rax
  signed __int64 v6; // rax

  Count = a1[11].Count;
  if ( a2 )
  {
    if ( (Count & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease(a1 + 10);
      ExRundownCompleted(a1 + 10);
      do
      {
        v5 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1[11], Count | 1, Count);
        v4 = Count == v5;
        Count = v5;
      }
      while ( !v4 && (v5 & 1) == 0 );
    }
  }
  else if ( (Count & 3) == 0 )
  {
    do
    {
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1[11], Count | 2, Count);
      v4 = Count == v6;
      Count = v6;
    }
    while ( !v4 && (v6 & 3) == 0 );
  }
}
