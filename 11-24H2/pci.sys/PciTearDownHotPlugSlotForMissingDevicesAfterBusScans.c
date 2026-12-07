/*
 * XREFs of PciTearDownHotPlugSlotForMissingDevicesAfterBusScans
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     PciHandleHotPlugDriverRemoval
 */

void __fastcall PciTearDownHotPlugSlotForMissingDevicesAfterBusScans(_KEVENT *a1)
{
  _KEVENT *v2; // rsi
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v4; // rcx
  __int64 v5; // rsi
  _LIST_ENTRY *v6; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)&a1[6].Header.Lock )
  {
    KeEnterCriticalRegion();
    v2 = a1 + 7;
    KeWaitForSingleObject(&a1[7], Executive, 0, 0, 0LL);
    Flink = a1[6].Header.WaitListHead.Flink;
    if ( Flink )
    {
      do
      {
        v4 = Flink[14].Flink;
        if ( v4 && ((__int64)Flink[105].Blink & 0x100LL) == 0 )
        {
          v5 = 0LL;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v4[2], &LockHandle);
          v6 = Flink[14].Flink;
          if ( !v6[1].Blink && (!v6 || !BYTE1(v6[13].Flink)) )
          {
            v5 = (__int64)Flink[14].Flink;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( v5 )
          {
            PciHandleHotPlugDriverRemoval(v5);
          }
        }
        Flink = Flink[9].Blink;
      }
      while ( Flink );
      v2 = a1 + 7;
    }
    KeSetEvent(v2, 0, 0);
    KeLeaveCriticalRegion();
  }
}
