/*
 * XREFs of FlRdmaUnbindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpRemoveInterface
 *     FlpUninitializeProviderInterfaces
 *     FlRdmapLogInterfaceEvent
 *     FlRdmapNsiInitNotification
 */

__int64 __fastcall FlRdmaUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char inited; // bl
  _LOCK_STATE_EX LockState; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a2 + 40), &LockState, 0);
  *(_DWORD *)(a2 + 196) |= 8u;
  inited = FlRdmapNsiInitNotification(a2, 2, 0);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 40), &LockState);
  FlRdmapLogInterfaceEvent((_DWORD *)a2, 1, 0);
  if ( inited )
  {
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(a2 + 96),
      (PIO_WORKITEM_ROUTINE)FlRdmapNSINotificationWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)a2);
  }
  FlpUninitializeProviderInterfaces(a2);
  FlRdmapLogInterfaceEvent((_DWORD *)a2, 2, 0);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1200)) == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 168), UserRequest, 0, 0, 0LL);
  }
  FlpRemoveInterface(v2 + 440, a2);
  FlpDereferenceInterface(a2);
  return 0LL;
}
