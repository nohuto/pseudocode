/*
 * XREFs of IppLbEnqueueAdaptiveOrWorkerMode @ 0x14012F854
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IppLbEnqueueAdaptiveOrWorkerMode(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 v7; // rdx
  __int64 v9; // rbx
  struct _IO_WORKITEM *v10; // r14
  KIRQL v11; // al
  KIRQL v12; // si
  _QWORD *v13; // rcx
  __int128 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v4 = *(unsigned __int8 *)(a1 + 19733);
  Parameter = 0LL;
  v15 = 0LL;
  v7 = a4 % v4;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8 * v7);
  v10 = *(struct _IO_WORKITEM **)(*(_QWORD *)(a1 + 20200) + 8LL * (unsigned int)v7);
  v11 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(*(_QWORD *)(a1 + 20192) + 8LL * (unsigned int)v7));
  v12 = v11;
  v13 = *(_QWORD **)a2;
  if ( *(_DWORD *)(v9 + 24) <= *(_DWORD *)(a1 + 19740) )
  {
    if ( v13 )
    {
      **(_QWORD **)(v9 + 16) = v13;
      *(_QWORD *)(v9 + 16) = *(_QWORD *)(a2 + 8);
    }
    *(_DWORD *)(v9 + 24) += a3;
    if ( !*(_BYTE *)(v9 + 28) )
    {
      if ( *(_DWORD *)(a1 + 19736) == 1 )
      {
        IoQueueWorkItem(v10, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v9);
        *(_BYTE *)(v9 + 28) |= 2u;
      }
      else
      {
        *(_BYTE *)(v9 + 28) = 1;
        *(_QWORD *)&Parameter = v9;
        *((_QWORD *)&Parameter + 1) = v10;
        LOBYTE(v15) = v11;
        KeExpandKernelStackAndCalloutEx(
          (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
          &Parameter,
          0x4800uLL,
          0,
          *(PVOID *)(v9 + 32));
        *(_BYTE *)(v9 + 28) &= ~1u;
      }
    }
  }
  else
  {
    IppCompleteAndFreePacketList(v13, 1u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v9, v12);
}
