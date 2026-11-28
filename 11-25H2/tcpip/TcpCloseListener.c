/*
 * XREFs of TcpCloseListener @ 0x1401026FC
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     TcpTlListenerCloseEndpointCalloutRoutine @ 0x1401026D0 (TcpTlListenerCloseEndpointCalloutRoutine.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 * Callees:
 *     TcpCloseListenerWorkQueueRoutine @ 0x140061B10 (TcpCloseListenerWorkQueueRoutine.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1401027F8 (WfpAleEndpointDeactivationHandler.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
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
      WfpAleEndpointDeactivationHandler(a1, 2LL);
  }
  v6 = (_QWORD *)(a1 + 152);
  *v6 = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, v6);
  *v6 = 0LL;
  return TcpCloseListenerWorkQueueRoutine(v6);
}
