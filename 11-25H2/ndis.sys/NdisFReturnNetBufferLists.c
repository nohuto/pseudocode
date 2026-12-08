/*
 * XREFs of NdisFReturnNetBufferLists
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 *     ?ReturnNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferListContext
 */

void __stdcall NdisFReturnNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  __int64 v3; // r12
  PNET_BUFFER_LIST Alignment; // rbx
  int v8; // eax
  PNET_BUFFER_LIST j; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // rsi
  ULONG v12; // edi
  PNET_BUFFER_LIST *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rsi
  void (__fastcall *v16)(__int64, unsigned __int64, __int64, __int64); // rbp
  __int64 v17; // r14
  unsigned __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  PNET_BUFFER_LIST v22; // rdx
  __int64 v23; // r9
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // r15
  __int64 v27; // rdi
  unsigned __int64 v28; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v29; // rax
  __int64 v30; // r8
  unsigned __int64 v31; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v32; // rax
  __int64 v33; // r8
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v36; // rax
  __int64 v37; // r8
  unsigned __int64 v38; // rbx
  int v39; // ecx
  KIRQL v40; // si
  PNET_BUFFER_LIST *v41; // rcx
  _QWORD *k; // rdx
  char v43; // bp
  unsigned int Flags; // eax
  unsigned int v45; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rsi
  unsigned __int64 LowLimit; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 HighLimit[2]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD Parameter[5]; // [rsp+48h] [rbp-60h] BYREF
  ULONG v50; // [rsp+70h] [rbp-38h]
  int v51; // [rsp+74h] [rbp-34h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF

  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyRxCompletion(NetBufferLists, ReturnFlags, (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle);
    Alignment = NetBufferLists;
    if ( NetBufferLists )
    {
      v43 = byte_1401330D0;
      do
      {
        Alignment->Scratch = MmBadPointer;
        Flags = Alignment->Flags;
        Alignment->ChildRefCount = -892679478;
        if ( v43 )
        {
          v43 = 0;
          v45 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v43 = 1;
          v45 = Flags | 0xF0000;
        }
        byte_1401330D0 = v43;
        Alignment->Flags = v45;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 || !NdisFilterHandle )
  {
    goto LABEL_15;
  }
  switch ( *(_BYTE *)NdisFilterHandle )
  {
    case 5:
      v8 = *((_DWORD *)NdisFilterHandle + 14) >> 10;
      goto LABEL_11;
    case 0x11:
      v8 = *((_DWORD *)NdisFilterHandle + 922) >> 12;
LABEL_11:
      LOBYTE(v8) = v8 & 1;
LABEL_12:
      if ( (_BYTE)v8 )
      {
        for ( j = NetBufferLists; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
        {
          if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != NdisFilterHandle )
          {
            NblContextVerifierBugcheckContextCorruption(
              (ULONG_PTR)j,
              (ULONG_PTR)NetBufferLists,
              (unsigned __int8 *)NdisFilterHandle);
          }
          NdisFreeNetBufferListContext(j, 8u);
        }
      }
      break;
    case 0x12:
      v8 = *((_DWORD *)NdisFilterHandle + 56) >> 31;
      goto LABEL_12;
  }
LABEL_15:
  v10 = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled
    || byte_140133A10 != (_BYTE)Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v10 = (unsigned __int64)NetBufferLists;
    if ( NetBufferLists )
    {
      if ( byte_140133A10 )
      {
        do
        {
          *(_QWORD *)(v10 + 248) = 0LL;
          v10 = *(_QWORD *)v10;
        }
        while ( v10 );
      }
      else
      {
        do
        {
          *(_QWORD *)(v10 + 248) |= 0x8000000000000000uLL;
          v10 = *(_QWORD *)v10;
        }
        while ( v10 );
      }
    }
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      NetBufferLists,
      *((_QWORD *)NdisFilterHandle + 81),
      *((_QWORD *)NdisFilterHandle + 68),
      0x8Au,
      ReturnFlags & 1);
  }
  LODWORD(v10) = KeGetPcr()->Prcb.Number;
  v11 = *((_QWORD *)NdisFilterHandle + 53) + 96 * v10;
  if ( ((ReturnFlags & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v11 + 88) )
  {
    v12 = ReturnFlags | 1;
    if ( *(_QWORD *)(v11 + 72) )
    {
      v13 = *(PNET_BUFFER_LIST **)(v11 + 80);
      if ( v12 == *((_DWORD *)v13 + 33) && (v12 & 6) == 0 )
      {
        v14 = *v13;
        if ( *v13 )
        {
          do
          {
            v13 = (PNET_BUFFER_LIST *)v14;
            v14 = (_QWORD *)*v14;
          }
          while ( v14 );
        }
        *v13 = NetBufferLists;
        return;
      }
      v13[14] = NetBufferLists;
    }
    else
    {
      *(_QWORD *)(v11 + 72) = NetBufferLists;
    }
    *(_QWORD *)(v11 + 80) = NetBufferLists;
    NetBufferLists->Scratch = 0LL;
    NetBufferLists->ChildRefCount = v12;
    return;
  }
  v15 = *((_QWORD *)NdisFilterHandle + 69);
  v16 = (void (__fastcall *)(__int64, unsigned __int64, __int64, __int64))*((_QWORD *)NdisFilterHandle + 66);
  v17 = *((_QWORD *)NdisFilterHandle + 67);
  if ( *(_BYTE *)v15 == 17 )
  {
    goto LABEL_54;
  }
  if ( (ReturnFlags & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v23 = 0LL;
    LODWORD(v3) = KeGetPcr()->Prcb.Number;
    p_LowLimit = &LowLimit;
    HighLimit[1] = 0LL;
    LowLimit = (unsigned __int64)NetBufferLists;
    HighLimit[0] = (unsigned __int64)NetBufferLists;
    NetBufferLists->Scratch = 0LL;
    NetBufferLists->ChildRefCount = ReturnFlags;
    while ( *(_BYTE *)v15 == 5 )
    {
      v25 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v26 = v15;
      v27 = *(_QWORD *)(v15 + 424) + 96 * v3;
      if ( *(_BYTE *)(v27 + 88) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v32 = ndisVerifierNdisDispatch;
          v33 = *(unsigned int *)(v25 + 132);
          v34 = *(_QWORD *)(v25 + 112);
          *(_DWORD *)(v25 + 132) = 0;
          if ( v32 && *(_BYTE *)v15 == 5 && (v23 = *(_QWORD *)(v15 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, unsigned __int64, __int64))v32 + 17))(v17, v25, v33);
          }
          else
          {
            v16(v17, v25, v33, v23);
          }
          v25 = v34;
          v23 = 0LL;
        }
        while ( v34 );
        break;
      }
      *(_BYTE *)(v27 + 88) = 1;
      v28 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v28 )
      {
        do
        {
          v29 = ndisVerifierNdisDispatch;
          v30 = *(unsigned int *)(v28 + 132);
          v31 = *(_QWORD *)(v28 + 112);
          *(_DWORD *)(v28 + 132) = 0;
          if ( v29 && *(_BYTE *)v15 == 5 && (v23 = *(_QWORD *)(v15 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, unsigned __int64, __int64))v29 + 17))(v17, v28, v30);
          }
          else
          {
            v16(v17, v28, v30, v23);
          }
          v28 = v31;
          v23 = 0LL;
        }
        while ( v31 );
      }
      *(_BYTE *)(v27 + 88) = 0;
      p_LowLimit = (unsigned __int64 *)(v27 + 72);
      v15 = *(_QWORD *)(v15 + 552);
      v16 = *(void (__fastcall **)(__int64, unsigned __int64, __int64, __int64))(v26 + 528);
      v17 = *(_QWORD *)(v26 + 536);
    }
    v35 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v36 = ndisVerifierNdisDispatch;
        v37 = *(unsigned int *)(v35 + 132);
        v38 = *(_QWORD *)(v35 + 112);
        *(_DWORD *)(v35 + 132) = 0;
        if ( v36 && *(_BYTE *)v15 == 5 && (v23 = *(_QWORD *)(v15 + 776)) != 0 )
        {
          (*((void (__fastcall **)(__int64, unsigned __int64, __int64))v36 + 17))(v17, v35, v37);
        }
        else
        {
          v16(v17, v35, v37, v23);
        }
        v35 = v38;
        v23 = 0LL;
      }
      while ( v38 );
    }
    return;
  }
  if ( *(_BYTE *)NdisFilterHandle != 5 )
  {
LABEL_54:
    v22 = NetBufferLists;
LABEL_37:
    ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD))v16)(v17, v22, ReturnFlags);
    return;
  }
  v18 = (unsigned int)Size;
  v19 = KeGetPcr()->Prcb.Number << 12;
  v20 = *(_QWORD *)(v19 + qword_140133260);
  LowLimit = v20;
  v21 = *(_QWORD *)(v19 + qword_140133258);
  HighLimit[0] = v21;
  if ( v20 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v21 )
  {
    IoGetStackLimits(&LowLimit, HighLimit);
    v20 = LowLimit;
  }
  if ( (unsigned __int64)&retaddr - v20 >= v18 )
  {
    if ( ndisVerifierNdisDispatch && *(_BYTE *)v15 == 5 && *(_QWORD *)(v15 + 776) )
    {
      (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 17))(
        v17,
        NetBufferLists,
        ReturnFlags);
      return;
    }
    v22 = NetBufferLists;
    goto LABEL_37;
  }
  v39 = 24576;
  v51 = 0;
  Parameter[0] = v15;
  Parameter[1] = v17;
  Parameter[2] = v16;
  Parameter[3] = NetBufferLists;
  Parameter[4] = 0LL;
  v50 = ReturnFlags;
  if ( (unsigned int)Size > 0x6000 )
  {
    v39 = Size;
  }
  if ( KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
         Parameter,
         v39,
         0,
         0LL) < 0 )
  {
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(NetBufferLists, *((_QWORD *)NdisFilterHandle + 81), 0xA0uLL, 1u, 0);
    }
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisFilterHandle + 18);
    *((_QWORD *)NdisFilterHandle + 19) = KeGetCurrentThread();
    v41 = (PNET_BUFFER_LIST *)((char *)NdisFilterHandle + 280);
    for ( k = (_QWORD *)*((_QWORD *)NdisFilterHandle + 35); k; k = (_QWORD *)*k )
    {
      v41 = (PNET_BUFFER_LIST *)k;
    }
    *v41 = NetBufferLists;
    ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle);
    *((_QWORD *)NdisFilterHandle + 19) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v40);
  }
}
