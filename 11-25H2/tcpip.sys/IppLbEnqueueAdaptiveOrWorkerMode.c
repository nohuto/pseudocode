/*
 * XREFs of IppLbEnqueueAdaptiveOrWorkerMode
 * Callers:
 *     IppFragmentPackets
 *     IppLoopbackEnqueue
 * Callees:
 *     IppCompleteAndFreePacketList
 */

void __fastcall IppLbEnqueueAdaptiveOrWorkerMode(__int64 a1, __int64 *a2, int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 v7; // rdx
  __int64 v9; // rbx
  _IO_WORKITEM *v10; // r14
  KIRQL v11; // al
  __int64 v12; // rdx
  KIRQL v13; // si
  __int64 v14; // rcx
  __int128 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]

  v4 = *(unsigned __int8 *)(a1 + 19733);
  Parameter = 0LL;
  v16 = 0LL;
  v7 = a4 % v4;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8 * v7);
  v10 = *(_IO_WORKITEM **)(*(_QWORD *)(a1 + 20200) + 8LL * (unsigned int)v7);
  v11 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(*(_QWORD *)(a1 + 20192) + 8LL * (unsigned int)v7));
  v13 = v11;
  v14 = *a2;
  if ( *(_DWORD *)(v9 + 24) <= *(_DWORD *)(a1 + 19740) )
  {
    if ( v14 )
    {
      **(_QWORD **)(v9 + 16) = v14;
      *(_QWORD *)(v9 + 16) = a2[1];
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
        LOBYTE(v16) = v11;
        KeExpandKernelStackAndCalloutEx(IppLbTransmitStackCallout, &Parameter, 0x4800uLL, 0, *(PVOID *)(v9 + 32));
        *(_BYTE *)(v9 + 28) &= ~1u;
      }
    }
  }
  else
  {
    LOBYTE(v12) = 1;
    IppCompleteAndFreePacketList(v14, v12);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v9, v13);
}
