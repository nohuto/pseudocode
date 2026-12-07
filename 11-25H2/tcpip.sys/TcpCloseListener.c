/*
 * XREFs of TcpCloseListener
 * Callers:
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpTlListenerCloseEndpointCalloutRoutine
 * Callees:
 *     TcpCloseListenerWorkQueueRoutine
 *     WfpAleEndpointDeactivationHandler
 */

void __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
  {
    ;
  }
  v4 = *(_DWORD *)(a1 + 32) | 0x40;
  *(_DWORD *)(a1 + 32) = v4;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 160) = *a2;
    *(_QWORD *)(a1 + 168) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 32) = v4 & 0xFFFFFFFD;
    if ( v5 )
    {
      WfpAleEndpointDeactivationHandler(a1, 2, v5);
    }
  }
  v6 = (_QWORD *)(a1 + 152);
  *v6 = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseListenerWorkQueue, (__int64)v6);
  }
  else
  {
    *v6 = 0LL;
    TcpCloseListenerWorkQueueRoutine(v6);
  }
}
