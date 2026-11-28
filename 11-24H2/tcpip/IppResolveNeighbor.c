/*
 * XREFs of IppResolveNeighbor @ 0x14006C2E8
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppInspectStartNeighborDiscovery @ 0x14006C2C4 (IppInspectStartNeighborDiscovery.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1400914A0 (IpNlpFastSendDatagram.c)
 *     IppDetectGatewayReachability @ 0x140096E28 (IppDetectGatewayReachability.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14013E710 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IpIpsProviderResolveNeighbor @ 0x140182640 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppPendPacket @ 0x14001DCF0 (IppPendPacket.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x140047ABC (IppStartNeighborTimer.c)
 *     IppDropWaitQueue @ 0x1400483E4 (IppDropWaitQueue.c)
 *     IppUpdateNeighborState @ 0x140099E48 (IppUpdateNeighborState.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppUpdateNeighborReachability @ 0x1400D74F0 (IppUpdateNeighborReachability.c)
 *     IppFlushDropQueue @ 0x1400ED518 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1400ED63C (IppDiscardSendPackets.c)
 *     IppDoesNeighborNeedResolution @ 0x1400F799C (IppDoesNeighborNeedResolution.c)
 *     IppIsInterfaceAoacDormant @ 0x140112BEC (IppIsInterfaceAoacDormant.c)
 *     IppNotifyNeighborResolution @ 0x14012CE18 (IppNotifyNeighborResolution.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  _QWORD *v7; // r15
  unsigned __int64 v8; // rbp
  unsigned __int8 v9; // dl
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned int v14; // eax
  _QWORD *v15; // r14
  KIRQL v16; // r12
  __int64 v17; // rbx
  int v18; // ecx
  _QWORD *v19; // rdx
  _OWORD *v20; // rax
  __int64 v21; // [rsp+40h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v21 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !(unsigned __int8)IppDoesNeighborNeedResolution(a1, v3) )
  {
    if ( a3 )
    {
      RtlAcquireWriteLock(v3 + 296, &LockHandle);
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 296), &LockHandle);
  while ( *(_DWORD *)(v3 + 304) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 81) |= 0x10u;
  v9 = *(_BYTE *)(a1 + 81);
  v10 = *(_DWORD *)(a1 + 28);
  if ( (v9 & 8) != 0 )
  {
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 3;
        if ( v12 && (v12 != 1 || (unsigned int)(v8 - *(_DWORD *)(a1 + 36)) <= *(_DWORD *)(v3 + 436)) )
        {
LABEL_11:
          if ( a3 )
            IppNotifyNeighborResolution(a1);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *(_DWORD *)(a1 + 104) = v8;
          return 1;
        }
LABEL_36:
        if ( !(unsigned __int8)IppIsInterfaceAoacDormant(v3) )
        {
          IppUpdateNeighborState(a1, 2LL, 9LL);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer(v3 + 312, a1, v8);
        }
        goto LABEL_11;
      }
      goto LABEL_19;
    }
    v18 = *(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL);
    if ( (((v18 & 0x200) == 0) & (unsigned __int8)~(v9 >> 5)) == 0 && (*(char *)(v3 + 392) >= 0 || (v18 & 0x800) == 0) )
    {
      IppUpdateNeighborState(a1, 4LL, 9LL);
      goto LABEL_36;
    }
    if ( (v18 & 0x10) != 0 )
    {
      IppUpdateNeighborState(a1, 1LL, 9LL);
      *(_BYTE *)(a1 + 83) = 3;
      IppStartNeighborTimer(v3 + 312, a1, v8);
LABEL_19:
      v14 = 0;
      if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v8) <= 0x7FFFFFFF )
        v14 = *(_DWORD *)(a1 + 132) - v8;
      if ( v14 > *(_DWORD *)(v3 + 440) )
      {
        TtStopTimer(*(_QWORD *)(v3 + 336), (__int64 *)(a1 + 112));
        *(_BYTE *)(a1 + 83) = 3;
        IppStartNeighborTimer(v3 + 312, a1, v8);
      }
      if ( a2
        && ((*(_BYTE *)(a2 + 186) & 4) == 0
         || *(char *)(v3 + 392) >= 0
         || (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x800) == 0) )
      {
        v7 = *(_QWORD **)(a1 + 88);
        if ( v7
          && (*(_DWORD *)(*(_QWORD *)(v7[1] + 8LL) + 92LL) & 8) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 8) == 0 )
        {
          v7 = (_QWORD *)a2;
        }
        else
        {
          v20 = IppPendPacket(a2);
          *(_QWORD *)(a1 + 88) = v20;
          if ( v20 )
          {
            *(_BYTE *)(a1 + 82) = 3;
          }
          else
          {
            IppCompleteAndFreePacketList((_QWORD *)a2, 0);
            *(_BYTE *)(a1 + 82) = 0;
          }
        }
        a2 = 0LL;
      }
      if ( *(_BYTE *)(a1 + 83) == 3 )
      {
        v15 = (_QWORD *)(a1 + 152);
        v16 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        if ( (_QWORD *)*v15 == v15 )
        {
          IppReferenceNeighborEx(a1, 1);
          v19 = (_QWORD *)qword_14022FEF8;
          if ( *(__int64 **)qword_14022FEF8 != &IppNSWorkerQueue )
            __fastfail(3u);
          *v15 = &IppNSWorkerQueue;
          *(_QWORD *)(a1 + 160) = v19;
          *v19 = v15;
          qword_14022FEF8 = a1 + 152;
        }
        if ( !IppNSWorkItemScheduled )
        {
          IoQueueWorkItem(IppNSWorkItem, (PIO_WORKITEM_ROUTINE)IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
          IppNSWorkItemScheduled = 1;
        }
        KeReleaseSpinLock(&IppNSWorkItemLock, v16);
      }
      goto LABEL_29;
    }
    *(_DWORD *)(a1 + 36) = v8;
    IppUpdateNeighborReachability(a1, 0LL, 0LL);
  }
  else if ( v10 > 1 )
  {
    goto LABEL_11;
  }
LABEL_29:
  if ( !a2
    || (*(_BYTE *)(a2 + 186) & 4) != 0
    && *(char *)(v3 + 392) < 0
    && (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x800) != 0 )
  {
    v17 = 0LL;
  }
  else
  {
    IppDropWaitQueue((_QWORD *)v3, (_QWORD *)a2, v8);
    v17 = *(_QWORD *)(v3 + 328);
    a2 = 0LL;
    *(_QWORD *)(v3 + 328) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    IppDiscardSendPackets(v21, (_DWORD)v7, 260, 0, 0, 0, 3, -536854212);
    *(_DWORD *)(v7[1] + 140LL) = 0;
    IppCompleteAndFreePacketList(v7, 0);
  }
  if ( v17 )
    IppFlushDropQueue(v21, v17, 0LL);
  return a2 != 0;
}
