/*
 * XREFs of IppResolveNeighbor
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderResolveNeighbor
 *     IpNlpFastSendDatagram
 *     IppDetectGatewayReachability
 *     IppFragmentPackets
 *     IppGroupFragments
 *     IppInspectStartNeighborDiscovery
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppSendDatagramsCommon
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDiscardSendPackets
 *     IppDoesNeighborNeedResolution
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppIsInterfaceAoacDormant
 *     IppNotifyNeighborResolution
 *     IppPendPacket
 *     IppReferenceNeighborEx
 *     IppStartNeighborTimer
 *     IppUpdateNeighborReachability
 *     IppUpdateNeighborState
 *     RtlAcquireWriteLock
 *     TtStopTimer
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rdi
  __int64 v9; // r15
  unsigned __int64 v10; // rbp
  unsigned __int8 v11; // dl
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v16; // eax
  _QWORD *v17; // r14
  KIRQL v18; // r12
  _QWORD *v19; // rbx
  int v20; // ecx
  _QWORD *v21; // rdx
  _OWORD *v22; // rax
  __int64 v23; // [rsp+40h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v23 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( !IppDoesNeighborNeedResolution((_DWORD *)a1, v4) )
  {
    if ( a3 )
    {
      RtlAcquireWriteLock(v4 + 296, &LockHandle);
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 304) )
  {
    ;
  }
  if ( a3 )
  {
    *(_BYTE *)(a1 + 81) |= 0x10u;
  }
  v11 = *(_BYTE *)(a1 + 81);
  v12 = *(_DWORD *)(a1 + 28);
  if ( (v11 & 8) != 0 )
  {
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 3;
        if ( v14 && (v14 != 1 || (unsigned int)(v10 - *(_DWORD *)(a1 + 36)) <= *(_DWORD *)(v4 + 436)) )
        {
LABEL_11:
          if ( a3 )
          {
            IppNotifyNeighborResolution(a1);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *(_DWORD *)(a1 + 104) = v10;
          return 1;
        }
LABEL_36:
        if ( !IppIsInterfaceAoacDormant(v4) )
        {
          IppUpdateNeighborState(a1, 2, 9);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer(v4 + 312, a1, v10, a4 != 0 ? 1 : 10);
        }
        goto LABEL_11;
      }
      goto LABEL_19;
    }
    v20 = *(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL);
    if ( (((v20 & 0x200) == 0) & (unsigned __int8)~(v11 >> 5)) == 0 && (*(char *)(v4 + 392) >= 0 || (v20 & 0x800) == 0) )
    {
      IppUpdateNeighborState(a1, 4, 9);
      goto LABEL_36;
    }
    if ( (v20 & 0x10) != 0 )
    {
      IppUpdateNeighborState(a1, 1, 9);
      *(_BYTE *)(a1 + 83) = 3;
      IppStartNeighborTimer(v4 + 312, a1, v10, *(_DWORD *)(v4 + 440));
LABEL_19:
      v16 = 0;
      if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v10) <= 0x7FFFFFFF )
      {
        v16 = *(_DWORD *)(a1 + 132) - v10;
      }
      if ( v16 > *(_DWORD *)(v4 + 440) )
      {
        TtStopTimer(*(_QWORD *)(v4 + 336), a1 + 112);
        *(_BYTE *)(a1 + 83) = 3;
        IppStartNeighborTimer(v4 + 312, a1, v10, *(_DWORD *)(v4 + 440));
      }
      if ( a2
        && ((*(_BYTE *)(a2 + 186) & 4) == 0
         || *(char *)(v4 + 392) >= 0
         || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x800) == 0) )
      {
        v9 = *(_QWORD *)(a1 + 88);
        if ( v9
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 8) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 8) == 0 )
        {
          v9 = a2;
        }
        else
        {
          v22 = IppPendPacket(a2);
          *(_QWORD *)(a1 + 88) = v22;
          if ( v22 )
          {
            *(_BYTE *)(a1 + 82) = 3;
          }
          else
          {
            IppCompleteAndFreePacketList(a2, 0LL);
            *(_BYTE *)(a1 + 82) = 0;
          }
        }
        a2 = 0LL;
      }
      if ( *(_BYTE *)(a1 + 83) == 3 )
      {
        v17 = (_QWORD *)(a1 + 152);
        v18 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        if ( (_QWORD *)*v17 == v17 )
        {
          IppReferenceNeighborEx(a1, 1);
          v21 = (_QWORD *)qword_14022FEF8;
          if ( *(__int64 **)qword_14022FEF8 != &IppNSWorkerQueue )
          {
            __fastfail(3u);
          }
          *v17 = &IppNSWorkerQueue;
          *(_QWORD *)(a1 + 160) = v21;
          *v21 = v17;
          qword_14022FEF8 = a1 + 152;
        }
        if ( !IppNSWorkItemScheduled )
        {
          IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
          IppNSWorkItemScheduled = 1;
        }
        KeReleaseSpinLock(&IppNSWorkItemLock, v18);
      }
      goto LABEL_29;
    }
    *(_DWORD *)(a1 + 36) = v10;
    IppUpdateNeighborReachability(a1, 0LL, 0LL);
  }
  else if ( v12 > 1 )
  {
    goto LABEL_11;
  }
LABEL_29:
  if ( !a2
    || (*(_BYTE *)(a2 + 186) & 4) != 0
    && *(char *)(v4 + 392) < 0
    && (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x800) != 0 )
  {
    v19 = 0LL;
  }
  else
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v10);
    v19 = *(_QWORD **)(v4 + 328);
    a2 = 0LL;
    *(_QWORD *)(v4 + 328) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v23, v9, 260, 0, 0, 0, 3, -536854212);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v19 )
  {
    IppFlushDropQueue(v23, v19, 0);
  }
  return a2 != 0;
}
