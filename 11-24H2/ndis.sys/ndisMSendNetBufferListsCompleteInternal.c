/*
 * XREFs of ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 * Callers:
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisRequestPowerResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendNetBufferListsCompleteInternal(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        char a4)
{
  __int64 v4; // r12
  int v6; // edi
  wchar_t *p_Length; // r14
  _NDIS_OBJECT_HEADER *v10; // rdi
  void (__fastcall *v11)(void *, _NET_BUFFER_LIST *, unsigned int); // rbp
  void *v12; // r14
  struct _NET_BUFFER_LIST *v13; // rdx
  struct _NET_BUFFER_LIST *i; // rax
  NDIS_NBL_TRACKER_HANDLE__ *v15; // rdx
  _NET_BUFFER_LIST **v16; // rbx
  _NET_BUFFER_LIST *v17; // rdx
  _NDIS_OBJECT_HEADER *v18; // r15
  __int64 v19; // rsi
  _NET_BUFFER_LIST *v20; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v21; // rax
  __int64 ChildRefCount; // r8
  _NET_BUFFER_LIST *Scratch; // rsi
  _NET_BUFFER_LIST *v24; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v25; // rax
  __int64 v26; // r8
  _NET_BUFFER_LIST *v27; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v28; // rax
  __int64 v29; // r8
  _NET_BUFFER_LIST *v30; // rbx
  unsigned __int64 v31; // r15
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  unsigned int v35; // eax
  char *v36; // rcx
  unsigned __int64 v37; // rax
  int v38; // ecx
  _NDIS_PACKET **p_Lock; // rbx
  KIRQL v40; // al
  unsigned __int16 *p_SentNblsToComplete; // rdx
  KIRQL v42; // si
  _SLIST_HEADER *SentNblsToComplete; // rcx
  __int16 v44; // [rsp+30h] [rbp-A8h]
  unsigned int Number; // [rsp+34h] [rbp-A4h]
  wchar_t *v46; // [rsp+38h] [rbp-A0h]
  unsigned __int64 LowLimit; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 HighLimit; // [rsp+48h] [rbp-90h] BYREF
  _QWORD Parameter[5]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v50; // [rsp+78h] [rbp-60h]
  int v51; // [rsp+7Ch] [rbp-5Ch]
  _QWORD v52[4]; // [rsp+80h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF
  KIRQL v54; // [rsp+E0h] [rbp+8h]

  LOWORD(v6) = 0;
  p_Length = 0LL;
  v46 = 0LL;
  v44 = 0;
  Number = -1;
  if ( LODWORD(a1->FilterFriendlyName) || *(_DWORD *)&a1->Ref.ReferenceCount )
  {
    p_Length = &a1->FilterInstanceName.__ptr_.__value_->Length;
    v6 = *(_DWORD *)&a1->Ref.ReferenceCount;
    v44 = v6;
    v46 = p_Length;
    if ( !p_Length )
    {
      p_Length = &a1->FilterInstanceName.__ptr_.__value_->Length;
      v46 = p_Length;
    }
  }
  v54 = 2;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    if ( a4 )
    {
      v15 = *(NDIS_NBL_TRACKER_HANDLE__ **)&a1[2].NicSwitchCurrentCapabilities.MaxNumRssCapableNonDefaultPFVPorts;
    }
    else
    {
      v15 = 0LL;
    }
    ndisNblTrackerTransferOwnershipInternal(
      a2,
      (unsigned __int64)v15,
      *(_QWORD *)&a1[1].NicSwitchCurrentCapabilities.NdisReserved4,
      0x93u,
      a3 & 1);
  }
  if ( byte_140122870 )
  {
    for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
    {
      i->NetBufferListInfo[13] = 0LL;
    }
  }
  if ( (v6 & 0x100) != 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      v54 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    *(_QWORD *)((char *)p_Length + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 368) = __rdtsc();
  }
  v10 = *(_NDIS_OBJECT_HEADER **)&a1[1].NicSwitchCurrentCapabilities.MaxNumQueuePairs;
  v11 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&a1[1].NicSwitchCurrentCapabilities.NdisReserved9;
  v12 = *(void **)&a1[1].NicSwitchCurrentCapabilities.MaxNumSwitches;
  if ( v10->Type == 17 )
  {
    goto LABEL_10;
  }
  if ( (a3 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v16 = (_NET_BUFFER_LIST **)v52;
    LODWORD(v4) = KeGetPcr()->Prcb.Number;
    v52[2] = 0LL;
    v52[0] = a2;
    v52[1] = a2;
    a2->Scratch = 0LL;
    a2->ChildRefCount = a3;
    while ( v10->Type == 5 )
    {
      v17 = *v16;
      if ( !*v16 )
      {
        break;
      }
      v18 = v10;
      v19 = *(_QWORD *)&v10[106].Type + 96 * v4;
      if ( *(_BYTE *)(v19 + 40) )
      {
        *v16 = 0LL;
        do
        {
          v21 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v17->ChildRefCount;
          Scratch = (_NET_BUFFER_LIST *)v17->Scratch;
          v17->ChildRefCount = 0;
          if ( v21 && v10->Type == 5 && *(_QWORD *)&v10[194].Type )
          {
            (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, _QWORD))v21 + 13))(v12, v17, 0LL);
          }
          else
          {
            v11(v12, v17, ChildRefCount);
          }
          v17 = Scratch;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v19 + 40) = 1;
      v20 = *v16;
      *v16 = 0LL;
      if ( v20 )
      {
        do
        {
          v28 = ndisVerifierNdisDispatch;
          v29 = (unsigned int)v20->ChildRefCount;
          v30 = (_NET_BUFFER_LIST *)v20->Scratch;
          v20->ChildRefCount = 0;
          if ( v28 && v10->Type == 5 && *(_QWORD *)&v10[194].Type )
          {
            (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, _QWORD))v28 + 13))(v12, v20, 0LL);
          }
          else
          {
            v11(v12, v20, v29);
          }
          v20 = v30;
        }
        while ( v30 );
      }
      *(_BYTE *)(v19 + 40) = 0;
      v16 = (_NET_BUFFER_LIST **)(v19 + 24);
      v10 = *(_NDIS_OBJECT_HEADER **)&v10[122].Type;
      v11 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&v18[116].Type;
      v12 = *(void **)&v18[118].Type;
    }
    v24 = *v16;
    if ( *v16 )
    {
      *v16 = 0LL;
      do
      {
        v25 = ndisVerifierNdisDispatch;
        v26 = (unsigned int)v24->ChildRefCount;
        v27 = (_NET_BUFFER_LIST *)v24->Scratch;
        v24->ChildRefCount = 0;
        if ( v25 && v10->Type == 5 && *(_QWORD *)&v10[194].Type )
        {
          (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, _QWORD))v25 + 13))(v12, v24, 0LL);
        }
        else
        {
          v11(v12, v24, v26);
        }
        v24 = v27;
      }
      while ( v27 );
    }
  }
  else
  {
    if ( a1->Header.Type != 5 )
    {
LABEL_10:
      v13 = a2;
LABEL_11:
      v11(v12, v13, a3);
      goto LABEL_12;
    }
    v31 = (unsigned int)Size;
    v32 = KeGetPcr()->Prcb.Number << 12;
    v33 = *(_QWORD *)(v32 + qword_1401220C0);
    LowLimit = v33;
    v34 = *(_QWORD *)(v32 + qword_1401220B8);
    HighLimit = v34;
    if ( v33 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v34 )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v33 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v33 < v31 )
    {
      v38 = 24576;
      Parameter[0] = v10;
      Parameter[3] = a2;
      v51 = 0;
      Parameter[1] = v12;
      Parameter[2] = v11;
      Parameter[4] = 0LL;
      v50 = a3;
      if ( (unsigned int)Size > 0x6000 )
      {
        v38 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             ndisDataPathExpandStackCallback<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             Parameter,
             v38,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(a2, (unsigned __int64)a1->NblTracker, 0xA0uLL, 1u, 0);
        }
        p_Lock = (_NDIS_PACKET **)&a1->Lock;
        v40 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
        p_SentNblsToComplete = (unsigned __int16 *)&a1->StackExpansionFallback.PendingWork.SentNblsToComplete;
        a1->LockThread = KeGetCurrentThread();
        v42 = v40;
        SentNblsToComplete = (_SLIST_HEADER *)a1->StackExpansionFallback.PendingWork.SentNblsToComplete;
        if ( SentNblsToComplete )
        {
          do
          {
            p_SentNblsToComplete = (unsigned __int16 *)SentNblsToComplete;
            SentNblsToComplete = (_SLIST_HEADER *)SentNblsToComplete->Alignment;
          }
          while ( SentNblsToComplete );
          p_Lock = (_NDIS_PACKET **)&a1->Lock;
        }
        *(_QWORD *)p_SentNblsToComplete = a2;
        ndisQueueStackExpansionFallbackWorkItem(a1);
        a1->LockThread = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)p_Lock, v42);
      }
    }
    else
    {
      if ( !ndisVerifierNdisDispatch || v10->Type != 5 || !*(_QWORD *)&v10[194].Type )
      {
        v13 = a2;
        goto LABEL_11;
      }
      (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 13))(v12, a2, 0LL);
    }
  }
LABEL_12:
  if ( (v44 & 0x100) != 0 )
  {
    v35 = Number;
    if ( Number == -1 )
    {
      v35 = KeGetPcr()->Prcb.Number;
    }
    v36 = (char *)v46 + ndisPcwPerCpuDataStride * v35 + ndisPcwOffsetToPerCpuData;
    v37 = __rdtsc();
    *((_QWORD *)v36 + 21) += (((unsigned __int64)HIDWORD(v37) << 32) | (unsigned int)v37) - *((_QWORD *)v36 + 46);
    *((_QWORD *)v36 + 46) = 0LL;
    if ( v54 != 2 )
    {
      KeLowerIrql(v54);
    }
  }
}
