/*
 * XREFs of FlRdmaPnpEvent @ 0x140127FE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpReinitializePacketProviderInterface @ 0x140119C88 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1401200EC (FlpUninitializePacketProviderInterface.c)
 *     FlRdmapNsiInitNotification @ 0x140130408 (FlRdmapNsiInitNotification.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401A512C (FlRdmapLogInterfaceEvent.c)
 */

__int64 __fastcall FlRdmaPnpEvent(PNDIS_RW_LOCK_EX *Context, __int64 a2)
{
  int v5; // r8d
  int *v6; // rcx
  bool v7; // si
  int v8; // edx
  int v9; // edx
  int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // r8
  char inited; // bl
  __int64 v16; // r8
  char v17; // bl
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
      byte_140229158 = 1;
    return 0LL;
  }
  NdisAcquireRWLockWrite(Context[5], &LockState, 0);
  v5 = *((_DWORD *)Context + 50);
  v6 = (int *)Context + 49;
  v7 = (v5 & 2) != 0 && (*v6 & 6) == 0;
  v8 = *(_DWORD *)(a2 + 8);
  if ( v8 )
  {
    v9 = v8 - 9;
    if ( v9 )
    {
      v10 = v9 - 4;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          NdisReleaseRWLock(Context[5], &LockState);
          return 0LL;
        }
        v11 = 7;
        *((_DWORD *)Context + 50) = v5 & 0xFFFFFFFD;
        goto LABEL_19;
      }
      v12 = 6LL;
      *((_DWORD *)Context + 50) = v5 | 2;
    }
    else
    {
      *v6 &= ~2u;
      v12 = 3LL;
    }
  }
  else
  {
    v13 = *v6;
    if ( **(_DWORD **)(a2 + 16) != 1 )
    {
      v11 = 4;
      *v6 = v13 | 4;
LABEL_19:
      FlRdmapLogInterfaceEvent(Context, v11, 0LL);
      LOBYTE(v14) = v7;
      inited = FlRdmapNsiInitNotification(Context, 0LL, v14);
      NdisReleaseRWLock(Context[5], &LockState);
      if ( inited )
        IoQueueWorkItem(Context[12], FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
      FlpUninitializePacketProviderInterface((__int64)Context);
      FlRdmapLogInterfaceEvent(Context, 8LL, 0LL);
      return 0LL;
    }
    v12 = 5LL;
    *v6 = v13 & 0xFFFFFFFB;
  }
  FlRdmapLogInterfaceEvent(Context, v12, 0LL);
  NdisReleaseRWLock(Context[5], &LockState);
  FlpReinitializePacketProviderInterface((__int64)Context);
  NdisAcquireRWLockWrite(Context[5], &LockState, 0);
  LOBYTE(v16) = v7;
  v17 = FlRdmapNsiInitNotification(Context, 0LL, v16);
  NdisReleaseRWLock(Context[5], &LockState);
  if ( v17 )
    IoQueueWorkItem(Context[12], FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
  return 0LL;
}
