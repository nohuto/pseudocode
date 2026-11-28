/*
 * XREFs of FlRdmaUnbindAdapter @ 0x1401A4E00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlpUninitializeProviderInterfaces @ 0x140120360 (FlpUninitializeProviderInterfaces.c)
 *     FlpRemoveInterface @ 0x14012424C (FlpRemoveInterface.c)
 *     FlRdmapNsiInitNotification @ 0x140130598 (FlRdmapNsiInitNotification.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401A4F7C (FlRdmapLogInterfaceEvent.c)
 */

__int64 __fastcall FlRdmaUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char inited; // bl
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a2 + 40), &LockState, 0);
  *(_DWORD *)(a2 + 196) |= 8u;
  inited = FlRdmapNsiInitNotification(a2, 2, 0);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 40), &LockState);
  FlRdmapLogInterfaceEvent(a2, 1LL, 0LL);
  if ( inited )
    IoQueueWorkItem(*(PIO_WORKITEM *)(a2 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)a2);
  FlpUninitializeProviderInterfaces(a2);
  FlRdmapLogInterfaceEvent(a2, 2LL, 0LL);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1200)) == 259 )
    KeWaitForSingleObject((PVOID)(a2 + 168), UserRequest, 0, 0, 0LL);
  FlpRemoveInterface(v2 + 440, a2);
  FlpDereferenceInterface((volatile signed __int32 *)a2);
  return 0LL;
}
