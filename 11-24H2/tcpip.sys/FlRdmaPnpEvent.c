/*
 * XREFs of FlRdmaPnpEvent
 * Callers:
 *     <none>
 * Callees:
 *     FlpReinitializePacketProviderInterface
 *     FlpUninitializePacketProviderInterface
 *     FlRdmapLogInterfaceEvent
 *     FlRdmapNsiInitNotification
 */

__int64 __fastcall FlRdmaPnpEvent(PNDIS_RW_LOCK_EX *Context, __int64 a2)
{
  int v5; // r8d
  int *v6; // rcx
  char v7; // si
  int v8; // edx
  int v9; // edx
  int v10; // edx
  char v11; // al
  char v12; // dl
  int v13; // r8d
  char inited; // bl
  char v15; // bl
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      byte_140229158 = 1;
    }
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
      v12 = 6;
      *((_DWORD *)Context + 50) = v5 | 2;
    }
    else
    {
      *v6 &= ~2u;
      v12 = 3;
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
      FlRdmapLogInterfaceEvent(Context, v11, 0);
      inited = FlRdmapNsiInitNotification((__int64)Context, 0, v7);
      NdisReleaseRWLock(Context[5], &LockState);
      if ( inited )
      {
        IoQueueWorkItem(Context[12], FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
      }
      FlpUninitializePacketProviderInterface((__int64)Context);
      FlRdmapLogInterfaceEvent(Context, 8, 0);
      return 0LL;
    }
    v12 = 5;
    *v6 = v13 & 0xFFFFFFFB;
  }
  FlRdmapLogInterfaceEvent(Context, v12, 0);
  NdisReleaseRWLock(Context[5], &LockState);
  FlpReinitializePacketProviderInterface((__int64)Context);
  NdisAcquireRWLockWrite(Context[5], &LockState, 0);
  v15 = FlRdmapNsiInitNotification((__int64)Context, 0, v7);
  NdisReleaseRWLock(Context[5], &LockState);
  if ( v15 )
  {
    IoQueueWorkItem(Context[12], FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, Context);
  }
  return 0LL;
}
