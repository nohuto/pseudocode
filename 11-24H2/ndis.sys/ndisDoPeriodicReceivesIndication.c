/*
 * XREFs of ndisDoPeriodicReceivesIndication
 * Callers:
 *     ?ndisPeriodicReceivesWorker@@YAXPEAX@Z
 *     ndisEmptyPeriodicReceivesQueue
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ndisDoPeriodicReceivesIndication(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *Alignment)
{
  unsigned int v4; // edi
  struct _NET_BUFFER_LIST *v5; // rsi
  unsigned int v6; // r10d
  struct _NET_BUFFER_LIST *v7; // rax
  unsigned int v8; // r11d
  unsigned int Number; // r12d
  char v10; // r15
  struct _NDIS_RCV_TRACKER_ARRAY *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  char *Pool2; // r14
  __int64 v15; // r8
  _X_FILTER *EthDB; // r13
  struct _NET_BUFFER_LIST *v17; // rcx
  struct _NET_BUFFER_LIST *v18; // rdx
  struct _NDIS_OPEN_BLOCK *SingleActiveOpen; // r15
  struct _NET_BUFFER_LIST **v20; // rsi
  struct _NDIS_OPEN_BLOCK *NoFTypeOpenList; // rdx
  char v23; // [rsp+80h] [rbp+8h]
  unsigned int v24; // [rsp+88h] [rbp+10h]
  int v25; // [rsp+90h] [rbp+18h]
  unsigned int v26; // [rsp+98h] [rbp+20h]

  v4 = 0;
  do
  {
    v5 = Alignment;
    if ( !Alignment )
    {
      break;
    }
    v6 = (unsigned int)Alignment->ProtocolReserved[0];
    v7 = Alignment;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v8 = 1;
    v26 = v6;
    v25 = 1;
    if ( Alignment )
    {
      do
      {
        if ( v6 != LODWORD(Alignment->ProtocolReserved[0]) )
        {
          break;
        }
        v7 = Alignment;
        ++v8;
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v25 = v8;
    }
    a1->PeriodicReceiveQueue.NumNblsDequeued -= v8;
    v7->Link.Alignment = 0LL;
    if ( a1->MajorNdisVersion < 6u && (a1->Flags & 0x40000) == 0 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      while ( a1->LockAcquired )
      {
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        KeStallExecutionProcessor(1u);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      }
      a1->LockAcquired = 1;
      a1->LockThread = KeGetCurrentThread();
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
      v6 = v26;
      v8 = v25;
    }
    if ( !a1->InitMode )
    {
      Number = 0;
      v10 = 0;
      v24 = 0;
      v23 = 0;
      if ( ndisPerProcRcvTrackers
        && (Number = KeGetPcr()->Prcb.Number,
            v11 = ndisPerProcRcvTrackers,
            v12 = 2096LL * Number,
            v24 = Number,
            v13 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v12),
            (unsigned int)v13 < 3) )
      {
        v23 = 1;
        *(_DWORD *)((char *)ndisPerProcRcvTrackers + v12) = v13 + 1;
        Pool2 = (char *)v11 + 696 * v13 + v12 + 8;
LABEL_21:
        EthDB = a1->EthDB;
        v17 = v5;
        Pool2[692] = 0;
        do
        {
          v18 = v17;
          v17->Flags = v17->Flags & 0xFFFFFFF0 | 4;
          v17 = (struct _NET_BUFFER_LIST *)v17->Link.Alignment;
        }
        while ( v17 );
        SingleActiveOpen = EthDB->SingleActiveOpen;
        if ( SingleActiveOpen && SingleActiveOpen->ProtocolHandle->MajorNdisVersion >= 6u )
        {
          ndisMIndicateNetBufferListsToOpen(SingleActiveOpen, v5, v6, v8, 1u);
          v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
          *((_DWORD *)Pool2 + 20) = 0;
          *((_QWORD *)Pool2 + 8) = 0LL;
        }
        else
        {
          *((_QWORD *)Pool2 + 3) = v5;
          *((_QWORD *)Pool2 + 1) = EthDB;
          *((_DWORD *)Pool2 + 4) = 1;
          *(_QWORD *)Pool2 = a1;
          *((_QWORD *)Pool2 + 4) = v18;
          *((_DWORD *)Pool2 + 10) = v6;
          *((_DWORD *)Pool2 + 11) = v8;
          ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          if ( *((_QWORD *)Pool2 + 8) || (v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64), *((_DWORD *)Pool2 + 172)) )
          {
            if ( !EthDB->OpenList || v26 )
            {
              Pool2[692] = 1;
            }
            else
            {
              ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
            v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            if ( !SingleActiveOpen )
            {
              NoFTypeOpenList = EthDB->NoFTypeOpenList;
              if ( NoFTypeOpenList )
              {
                ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, NoFTypeOpenList);
              }
              if ( EthDB->FTypeOpenList )
              {
                ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
              }
              v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            }
          }
          Number = v24;
        }
        v10 = v23;
        if ( Pool2[692] )
        {
          v5 = *v20;
          if ( v5 )
          {
            goto LABEL_41;
          }
        }
      }
      else
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
        if ( Pool2 )
        {
          v6 = v26;
          v8 = v25;
          goto LABEL_21;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            4u,
            0xBu,
            (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
        }
LABEL_41:
        if ( byte_140122870 && (*((_DWORD *)&a1->PktMonComp + 14) & 2) != 0 )
        {
          PktMonClientNblDropNdis((__int64)&a1->PktMonComp, (__int64)v5, v15, 1LL, -1073676270, -536866809);
        }
        ndisReturnNetBufferListsInternal((char *)a1, v5, 1u, 0LL);
      }
      if ( v10 )
      {
        --*((_DWORD *)ndisPerProcRcvTrackers + 524 * Number);
      }
      else if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      goto LABEL_49;
    }
    ndisMDispatchReceiveNetBufferListsWithLock((char *)a1, v5, v6, v8, 1u);
LABEL_49:
    if ( a1->MajorNdisVersion < 6u && (a1->Flags & 0x40000) == 0 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      a1->LockAcquired = 0;
      a1->LockThread = 0LL;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    }
    v4 += v25;
    a1->PeriodicReceiveQueue.TrackingIndicated += v25;
  }
  while ( Alignment );
  return v4;
}
