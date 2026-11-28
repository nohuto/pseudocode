/*
 * XREFs of InetReleaseWeakReferencePort @ 0x140084C30
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x1400833F0 (PtClientReleasePortRange.c)
 *     DereferenceAssignmentArray @ 0x1400837B0 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleaseWeakReferencePort(__int64 a1, __int16 a2)
{
  int v2; // r8d
  char v3; // di
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // ax
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rax
  struct _IO_WORKITEM *WorkItem; // rbx
  __int64 *Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 148);
  v3 = 0;
  v4 = __ROR2__(a2, 8);
  v5 = __ROR2__(v2, 8);
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v5 || v4 < v5 || v4 > (unsigned __int16)(v5 + HIWORD(v2) - 1) )
  {
    v7 = 32LL * (unsigned __int8)v4;
    v8 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v4 >> 8) + 224);
    v9 = v7 + *(_QWORD *)(v8 + 24);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
    v10 = *(_QWORD *)(v8 + 24);
    v11 = *(_DWORD *)(v10 + v7) & 0x1F | (32 * ((*(_DWORD *)(v10 + v7) >> 5) - 1));
    *(_DWORD *)(v10 + v7) = v11;
    if ( v11 < 0x20 )
    {
      if ( PortTrackerEnabled )
      {
        v12 = *(_QWORD *)(v9 + 8);
        if ( v12 )
        {
          v3 = 1;
          *(_QWORD *)(v9 + 8) = 0LL;
          v6 = v12;
        }
      }
      DereferenceAssignmentArray(v8);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
    {
      if ( KeGetCurrentIrql() )
      {
        WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
        if ( WorkItem )
        {
          Pool2 = (__int64 *)ExAllocatePool2(64LL, 16LL, 1414557257LL);
          if ( Pool2 )
          {
            *Pool2 = v6;
            Pool2[1] = (__int64)WorkItem;
            IoQueueWorkItem(WorkItem, InetFreePortTrackerPortWorkItem, DelayedWorkQueue, Pool2);
          }
          else
          {
            IoFreeWorkItem(WorkItem);
          }
        }
      }
      else
      {
        PtClientReleasePortRange(v6);
      }
    }
  }
}
