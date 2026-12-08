/*
 * XREFs of ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callers:
 *     ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfReturnNbl@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?NdisClassifyNblChain2@@YAXPEAU_NET_BUFFER_LIST@@P6A_KPEAX0@Z1PEAUNBL_QUEUE_t@@3@Z
 *     ?ndisDequeueDirectOidsByRequestId@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAXPEAU_LIST_ENTRY@@@Z
 *     ?ndisIncrementAsyncIdleCountersLocked@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueReceiveNblsOnMiniport@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     PktMonClientNblDropNdis
 */

bool __fastcall ndisWdfSetBusyAsync(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        unsigned int a3,
        struct _NET_BUFFER_LIST *a4,
        unsigned int a5)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  struct _NET_BUFFER_LIST *v7; // rdi
  unsigned int v10; // r12d
  unsigned __int64 (*v11)(void *, struct _NET_BUFFER_LIST *); // rdx
  KIRQL v12; // r15
  char v13; // di
  _DWORD *v14; // rcx
  char v16; // r15
  struct _NET_BUFFER_LIST *v17; // r15
  struct _NET_BUFFER_LIST *i; // rax
  char v19; // r13
  __int64 v20; // rcx
  __int64 v21; // r8
  void ***v22; // rdx
  void **v23; // rax
  _QWORD *v24; // r15
  struct _NET_BUFFER_LIST *v25; // rcx
  struct NBL_QUEUE_t *v26; // [rsp+20h] [rbp-40h]
  struct _LIST_ENTRY v27; // [rsp+30h] [rbp-30h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v29; // [rsp+48h] [rbp-18h]
  _QWORD v30[2]; // [rsp+50h] [rbp-10h] BYREF
  KIRQL v31; // [rsp+A0h] [rbp+40h]

  SelectiveSuspend = a1->SelectiveSuspend;
  v27.Blink = &v27;
  v7 = 0LL;
  v27.Flink = &v27;
  v10 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  v31 = v12;
  if ( (*((_QWORD *)SelectiveSuspend + 64)
     || *((_DWORD *)SelectiveSuspend + 132)
     || *((_DWORD *)SelectiveSuspend + 133)
     || *((_DWORD *)SelectiveSuspend + 130)
     || *((_DWORD *)SelectiveSuspend + 131)
     || *((_DWORD *)SelectiveSuspend + 144)
     || *((_DWORD *)SelectiveSuspend + 127))
    && KeReadStateEvent((PRKEVENT)((char *)SelectiveSuspend + 272)) )
  {
    v13 = ndisIncrementAsyncIdleCountersLocked((__int64)SelectiveSuspend, a2, a3);
    ndisSelectiveSuspendSetResumeBusyReason(v14, 0, a3, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v12);
    return v13;
  }
  if ( a3 == 54 )
  {
    goto LABEL_24;
  }
  v16 = 0;
  v27.Blink = &v27;
  v27.Flink = &v27;
  switch ( a3 )
  {
    case '1':
      v19 = 0;
      goto LABEL_34;
    case '3':
      ndisDequeueDirectOidsByRequestId(SelectiveSuspend, (_LIST_ENTRY *)a4, &v27);
LABEL_56:
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v31);
      goto LABEL_38;
    case '5':
      v24 = (_QWORD *)((char *)SelectiveSuspend + 544);
      v25 = (struct _NET_BUFFER_LIST *)*((_QWORD *)SelectiveSuspend + 68);
      if ( v25 )
      {
        v28 = 0LL;
        v29 = &v28;
        v30[0] = 0LL;
        v30[1] = v30;
        NdisClassifyNblChain2(v25, v11, a4, (struct NBL_QUEUE_t *)&v28, (struct NBL_QUEUE_t *)v30);
        if ( *v24 != v28 )
        {
          if ( v28 )
          {
            *v24 = v28;
            *((_QWORD *)SelectiveSuspend + 69) = v29;
            v29 = &v28;
            v28 = 0LL;
          }
          else
          {
            *v24 = 0LL;
            *((_QWORD *)SelectiveSuspend + 69) = (char *)SelectiveSuspend + 544;
          }
        }
        v7 = (struct _NET_BUFFER_LIST *)v30[0];
        KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v31);
        goto LABEL_37;
      }
      goto LABEL_56;
    case '4':
      v17 = 0LL;
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(a4, 0LL, *((_QWORD *)SelectiveSuspend + 76), 1u, 1u);
      }
      for ( i = a4; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
      {
        i->Scratch = (void *)a5;
        v17 = i;
      }
      **((_QWORD **)SelectiveSuspend + 69) = a4;
      *((_QWORD *)SelectiveSuspend + 69) = v17;
      *((_DWORD *)SelectiveSuspend + 158) = 0;
      break;
    case '2':
      v22 = (void ***)*((_QWORD *)SelectiveSuspend + 74);
      v23 = &a4->ProtocolReserved[1];
      if ( *v22 != (void **)((char *)SelectiveSuspend + 584) )
      {
        __fastfail(3u);
      }
      *v23 = (char *)SelectiveSuspend + 584;
      a4->ProtocolReserved[2] = v22;
      *v22 = v23;
      *((_QWORD *)SelectiveSuspend + 74) = v23;
      *((_DWORD *)SelectiveSuspend + 158) = a4->NdisPoolHandle;
      break;
  }
LABEL_24:
  v16 = 1;
  if ( *((_DWORD *)SelectiveSuspend + 128)
    || *((_DWORD *)SelectiveSuspend + 129)
    || *((_DWORD *)SelectiveSuspend + 132)
    || *((_DWORD *)SelectiveSuspend + 133)
    || *((_DWORD *)SelectiveSuspend + 130)
    || *((_DWORD *)SelectiveSuspend + 131)
    || *((_DWORD *)SelectiveSuspend + 144)
    || *((_DWORD *)SelectiveSuspend + 127) )
  {
    v19 = 0;
  }
  else
  {
    v19 = 1;
    KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 272));
    v10 = a3;
  }
  ndisIncrementAsyncIdleCountersLocked((__int64)SelectiveSuspend, a2, a3);
LABEL_34:
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v31);
  if ( v16 )
  {
    if ( v19 )
    {
      ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, 0LL, 1u);
    }
LABEL_37:
    if ( v7 )
    {
      if ( byte_140133A10 && (*((_DWORD *)&a1->PktMonComp + 14) & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a1->PktMonComp, (__int64)v7, v21, 2LL, -1071448017, -536866804);
      }
      NdisSetStatusInNblChain(v7, -1071448052);
      ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)a1, v7, 0, 0);
    }
  }
LABEL_38:
  if ( v27.Flink != &v27 )
  {
    ndisCancelDequeuedDirectOidRequests(a1, &v27);
  }
  if ( v10 )
  {
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(v26) = v10;
      McTemplateK0qq_EtwWriteTransfer(
        v20,
        (const EVENT_DESCRIPTOR *)">(",
        &a1->InterfaceGuid,
        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
        (__int64)v26);
    }
  }
  return a3 == 54;
}
