/*
 * XREFs of ?ndisSetReceiveFilter@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisOidPreRcvFilterSetFilter@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAddReceiveFilterToList@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_FILTER_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceReceiveQueue@@YAKPEAU_NDIS_RECEIVE_QUEUE_BLOCK@@@Z
 *     ?ndisFindReceiveQueueByQueueId@@YAPEAU_NDIS_RECEIVE_QUEUE_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@KKPEAK@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVPortByVPortId@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     memmove
 *     memset
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 */

char __fastcall ndisSetReceiveFilter(
        struct _NDIS_REQ_TRACKER *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_NIC_SWITCH_CAPABILITIES *a3,
        struct _NDIS_SRIOV_CAPABILITIES *a4)
{
  struct _NDIS_OID_REQUEST *v4; // r14
  unsigned int *InformationBuffer; // rdx
  char v9; // si
  struct _NDIS_RECEIVE_FILTER_BLOCK *v10; // r13
  char *ReceiveQueueByQueueId; // rbp
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortId; // r12
  struct _NDIS_OID_REQUEST *v13; // rcx
  bool v14; // cf
  __int64 v15; // rdx
  char v16; // r14
  char v17; // r15
  struct _NDIS_OPEN_BLOCK *OidSourceHandle; // rax
  unsigned int *v19; // r15
  char v20; // al
  __int64 v21; // rax
  unsigned int v22; // r14d
  __int64 v23; // rcx
  unsigned int v24; // r15d
  unsigned __int64 v25; // rcx
  struct _NDIS_RECEIVE_FILTER_BLOCK *Pool2; // rax
  _DWORD *v27; // r15
  size_t v28; // r8
  void *v29; // rdx
  size_t v30; // r8
  char *v31; // rdx
  __int64 v32; // r8
  unsigned int *v33; // r9
  unsigned int v34; // edx
  KIRQL v35; // dl
  unsigned __int64 *p_Lock; // r14
  unsigned int v37; // eax
  unsigned __int64 *v38; // rcx
  KIRQL v39; // dl
  unsigned __int8 *AllocatedReceiveFilterIndices; // r15
  unsigned int AllocatedReceiveFilterIndicesLength; // r9d
  __int64 v42; // rax
  int v43; // r10d
  unsigned __int8 v44; // dl
  __int64 v45; // r8
  char v46; // al
  unsigned int i; // ecx
  int v48; // r10d
  _BYTE *v49; // r14
  unsigned int v50; // eax
  _DWORD *v51; // r15
  int v52; // eax
  KIRQL v53; // dl
  _LIST_ENTRY *v54; // rcx
  __int64 v55; // rdx
  _LIST_ENTRY *p_QueueLink; // rax
  _LIST_ENTRY *v57; // rax
  _LIST_ENTRY *Next; // rcx
  __int64 v59; // rax
  KIRQL v60; // dl
  char v62; // [rsp+40h] [rbp-68h]
  KIRQL NewIrql[2]; // [rsp+42h] [rbp-66h] BYREF
  char v64[4]; // [rsp+44h] [rbp-64h]
  unsigned int v65; // [rsp+48h] [rbp-60h]
  unsigned int Size; // [rsp+4Ch] [rbp-5Ch]
  unsigned int Size_4; // [rsp+50h] [rbp-58h]
  void *Src; // [rsp+58h] [rbp-50h]
  struct _NDIS_OPEN_BLOCK *v69; // [rsp+60h] [rbp-48h]
  _BYTE *v70; // [rsp+68h] [rbp-40h]
  char v71; // [rsp+B0h] [rbp+8h]

  v4 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)a1 + 4);
  v69 = 0LL;
  *(_DWORD *)v64 = 0;
  NewIrql[0] = 0;
  InformationBuffer = (unsigned int *)v4->DATA.QUERY_INFORMATION.InformationBuffer;
  v9 = 1;
  Src = InformationBuffer;
  v10 = 0LL;
  ReceiveQueueByQueueId = 0LL;
  v71 = 0;
  v62 = 0;
  VPortByVPortId = 0LL;
  v65 = 0;
  v13 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x14u,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a2);
    v13 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)a1 + 4);
    InformationBuffer = (unsigned int *)Src;
  }
  v14 = *((_BYTE *)InformationBuffer + 1) < 2u;
  if ( *((_BYTE *)InformationBuffer + 1) >= 2u )
  {
    v65 = InformationBuffer[10];
  }
  *((_DWORD *)a1 + 10) = -1073741637;
  v13->DATA.METHOD_INFORMATION.BytesRead = v14 ? 36 : 44;
  Size_4 = v14 ? 36 : 44;
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
  if ( !(unsigned __int8)ndisReferenceMiniport(a2, 0x46u) )
  {
    *((_DWORD *)a1 + 10) = -1073676286;
    v16 = 0;
    v17 = 0;
LABEL_20:
    v20 = 0;
    goto LABEL_21;
  }
  OidSourceHandle = (struct _NDIS_OPEN_BLOCK *)ndisGetOidSourceHandle(v4);
  if ( OidSourceHandle && OidSourceHandle->Header.Type == 18 )
  {
    v69 = OidSourceHandle;
    if ( !(unsigned __int8)ndisReferenceOpenByHandle((__int64)OidSourceHandle, 0xBu) )
    {
      *((_DWORD *)a1 + 10) = -1073676286;
      v16 = 0;
LABEL_19:
      v17 = 1;
      goto LABEL_20;
    }
    v71 = 1;
  }
  if ( a2->PFBlock && (ndisIovNicSwitchWithoutIovSupported(a3) || a4 && (a4->SriovCapabilities & 3) == 3) )
  {
    v19 = (unsigned int *)Src;
    if ( *((_DWORD *)Src + 3) )
    {
      goto LABEL_17;
    }
    VPortByVPortId = ndisIovFindVPortByVPortId(a2, v65);
    if ( !VPortByVPortId || v65 && VPortByVPortId->Reserved29 != v69 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    if ( v65 )
    {
LABEL_17:
      *((_DWORD *)a1 + 10) = -1073741811;
LABEL_18:
      v16 = v71;
      goto LABEL_19;
    }
    v19 = (unsigned int *)Src;
  }
  v21 = v19[6];
  v22 = -1;
  v23 = v19[7];
  v24 = -1;
  v25 = v21 * v23;
  if ( v25 <= 0xFFFFFFFF )
  {
    v24 = v25;
  }
  if ( (unsigned int)NdisConvertNtStatusToNdisStatus(v25 > 0xFFFFFFFF ? 0xC0000095 : 0) )
  {
    goto LABEL_18;
  }
  if ( v24 < 0xFFFFFF48 )
  {
    v22 = v24 + 184;
  }
  if ( (unsigned int)NdisConvertNtStatusToNdisStatus(v24 >= 0xFFFFFF48 ? 0xC0000095 : 0) )
  {
    goto LABEL_18;
  }
  Pool2 = (struct _NDIS_RECEIVE_FILTER_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v22, 'frDN');
  v10 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_18;
  }
  Pool2->FilterId = 0;
  v27 = Src;
  v28 = Size_4;
  v29 = Src;
  Pool2->Reference = 1;
  Pool2->Miniport = a2;
  Pool2->Open = v69;
  memmove(&Pool2->FilterParameters, v29, v28);
  v30 = (unsigned int)(v27[6] * v27[7]);
  v31 = (char *)v27 + (unsigned int)v27[5];
  v10->FilterParameters.FieldParametersArrayOffset = 184;
  memmove(&v10[1], v31, v30);
  v10->VPortBlock = (_NDIS_VPORT_BLOCK *)VPortByVPortId;
  v10->VPortLink.Blink = &v10->VPortLink;
  v10->VPortLink.Flink = &v10->VPortLink;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, NewIrql);
  v34 = v27[3];
  if ( v34 )
  {
    ReceiveQueueByQueueId = (char *)ndisFindReceiveQueueByQueueId(a2, v34, v32, v33);
  }
  else
  {
    ReceiveQueueByQueueId = (char *)a2->DefaultReceiveQueue;
  }
  if ( ReceiveQueueByQueueId )
  {
    ++*((_DWORD *)ReceiveQueueByQueueId + 20);
    v62 = 1;
  }
  v35 = NewIrql[0];
  p_Lock = &a2->Lock;
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(&a2->Lock, v35);
  if ( !ReceiveQueueByQueueId )
  {
    goto LABEL_49;
  }
  if ( v27[3] )
  {
    if ( v69 )
    {
      if ( v69 != *((struct _NDIS_OPEN_BLOCK **)ReceiveQueueByQueueId + 9) )
      {
LABEL_49:
        *((_DWORD *)a1 + 10) = -1073741811;
LABEL_50:
        v16 = v71;
        v17 = 1;
        v20 = v62;
        goto LABEL_21;
      }
    }
    else if ( *((_DWORD *)ReceiveQueueByQueueId + 34) == 1 )
    {
      *((_DWORD *)a1 + 10) = -1073741637;
      goto LABEL_50;
    }
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, NewIrql);
  v37 = a2->NumReceiveFilters + 1;
  v10->ReceiveQueue = (_NDIS_RECEIVE_QUEUE_BLOCK *)ReceiveQueueByQueueId;
  if ( v37 > 0x5555555 )
  {
    v38 = &a2->Lock;
LABEL_56:
    v39 = NewIrql[0];
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(v38, v39);
    *((_DWORD *)a1 + 10) = -1073741670;
    goto LABEL_50;
  }
  AllocatedReceiveFilterIndices = a2->AllocatedReceiveFilterIndices;
  AllocatedReceiveFilterIndicesLength = a2->AllocatedReceiveFilterIndicesLength;
  Size = AllocatedReceiveFilterIndicesLength;
  if ( AllocatedReceiveFilterIndices )
  {
    v42 = 0LL;
    v43 = 0;
    while ( 1 )
    {
      if ( (unsigned int)v42 >= AllocatedReceiveFilterIndicesLength )
      {
        goto LABEL_69;
      }
      v44 = AllocatedReceiveFilterIndices[v42];
      v45 = (unsigned int)v42;
      if ( v44 != 0xFF )
      {
        break;
      }
      v43 += 8;
      *(_DWORD *)v64 = v43;
      v42 = (unsigned int)(v42 + 1);
    }
    v46 = 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        goto LABEL_69;
      }
      if ( (v44 & (unsigned __int8)v46) == 0 )
      {
        break;
      }
      v46 *= 2;
    }
    v48 = i + v43;
    AllocatedReceiveFilterIndices[v45] = v44 | v46;
    *(_DWORD *)v64 = v48;
  }
  else
  {
LABEL_69:
    v49 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, AllocatedReceiveFilterIndicesLength + 64, 'uqDN');
    if ( !v49 )
    {
      v38 = &a2->Lock;
      goto LABEL_56;
    }
    v70 = &v49[Size];
    memset(v70, 0, 0x40uLL);
    if ( AllocatedReceiveFilterIndices )
    {
      memmove(v49, AllocatedReceiveFilterIndices, Size);
      *v70 = 1;
      ExFreePoolWithTag(AllocatedReceiveFilterIndices, 0);
      v48 = *(_DWORD *)v64;
    }
    else
    {
      *v49 = 3;
      v48 = 1;
      *(_DWORD *)v64 = 1;
    }
    v50 = Size + 64;
    a2->AllocatedReceiveFilterIndices = v49;
    a2->AllocatedReceiveFilterIndicesLength = v50;
    p_Lock = &a2->Lock;
  }
  v51 = Src;
  v10->FilterParameters.FilterId = v48;
  v10->FilterId = v48;
  v51[4] = v48;
  v52 = ndisAddReceiveFilterToList(a2, v10);
  v17 = 0;
  *((_DWORD *)a1 + 10) = v52;
  if ( v52 )
  {
    v53 = NewIrql[0];
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(p_Lock, v53);
    goto LABEL_50;
  }
  ++*((_DWORD *)ReceiveQueueByQueueId + 21);
  v54 = (_LIST_ENTRY *)(ReceiveQueueByQueueId + 32);
  v55 = *((_QWORD *)ReceiveQueueByQueueId + 4);
  p_QueueLink = &v10->QueueLink;
  if ( *(char **)(v55 + 8) != ReceiveQueueByQueueId + 32 )
  {
    goto LABEL_84;
  }
  p_QueueLink->Flink = (_LIST_ENTRY *)v55;
  v10->QueueLink.Blink = v54;
  *(_QWORD *)(v55 + 8) = p_QueueLink;
  v54->Flink = p_QueueLink;
  if ( VPortByVPortId )
  {
    ++LODWORD(VPortByVPortId->WorkQueue[5].Next);
    v57 = (_LIST_ENTRY *)&VPortByVPortId->WorkQueue[6];
    Next = (_LIST_ENTRY *)VPortByVPortId->WorkQueue[6].Next;
    if ( (_SINGLE_LIST_ENTRY *)Next->Blink == &VPortByVPortId->WorkQueue[6] )
    {
      v10->VPortLink.Blink = v57;
      v10->VPortLink.Flink = Next;
      Next->Blink = &v10->VPortLink;
      v57->Flink = &v10->VPortLink;
      v59 = *(_QWORD *)&VPortByVPortId->LinkStateIndicationFlags;
      if ( v65 )
      {
        ++*(_DWORD *)(v59 + 656);
      }
      else
      {
        ++*(_DWORD *)(v59 + 652);
      }
      goto LABEL_83;
    }
LABEL_84:
    __fastfail(3u);
  }
LABEL_83:
  v60 = NewIrql[0];
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(p_Lock, v60);
  v20 = 0;
  v16 = 0;
  v9 = 0;
LABEL_21:
  if ( *((_DWORD *)a1 + 10) )
  {
    if ( v20 )
    {
      ndisDereferenceReceiveQueue(ReceiveQueueByQueueId);
    }
    if ( v16 )
    {
      ndisMDereferenceOpenUnlocked(v69, 0xBu);
    }
    if ( v17 )
    {
      ndisDereferenceMiniport(a2, 0x46u);
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = Size_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      0x19u,
      0x15u,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a2,
      *((_DWORD *)a1 + 10),
      *(_DWORD *)v64);
  }
  return v9;
}
