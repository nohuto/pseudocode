/*
 * XREFs of NdisSendNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     memset
 *     NblContextVerifierBugcheckInternalError
 *     NdisAllocateNetBufferListContext
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     TrackNblContextVerifierFailure
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisSendNetBufferLists(
        NDIS_HANDLE NdisBindingHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  ULONG_PTR v4; // rbx
  void *v5; // r14
  int v6; // r13d
  int v7; // r15d
  ULONG v8; // r12d
  NDIS_PORT_NUMBER v9; // r11d
  PNET_BUFFER_LIST v10; // r10
  int v11; // edi
  ULONG_PTR v12; // rcx
  struct _NET_BUFFER_LIST *v13; // r14
  KIRQL v14; // r11
  __int64 v15; // r10
  unsigned int Number; // r9d
  unsigned int v17; // r8d
  _SLIST_HEADER *v18; // rcx
  _QWORD *Region; // rax
  int i; // edx
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned int v23; // esi
  char v24; // r13
  unsigned int v25; // eax
  KIRQL v26; // r14
  unsigned int v27; // eax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  PNET_BUFFER_LIST Alignment; // rsi
  _NET_BUFFER_LIST *v31; // rax
  struct _NET_BUFFER_LIST *v32; // r11
  char v33; // al
  __int64 v34; // rax
  __int64 v35; // rcx
  struct _NDIS_OBJECT_HEADER *v36; // r9
  struct _NDIS_FILTER_BLOCK *v37; // r8
  void *v38; // rax
  void (*v39)(void *, struct _NET_BUFFER_LIST *, unsigned int); // rcx
  __int64 v40; // r14
  _SLIST_HEADER *v41; // r12
  __int64 v42; // rcx
  int v43; // edi
  KIRQL v44; // [rsp+30h] [rbp-D0h]
  int v45; // [rsp+34h] [rbp-CCh]
  ULONG_PTR v46; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR *v47; // [rsp+40h] [rbp-C0h]
  int v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter4; // [rsp+58h] [rbp-A8h]
  __int64 v51; // [rsp+60h] [rbp-A0h]
  _QWORD v52[49]; // [rsp+70h] [rbp-90h] BYREF
  struct _NET_BUFFER_LIST *v53; // [rsp+240h] [rbp+140h] BYREF
  PNET_BUFFER_LIST NetBufferList; // [rsp+248h] [rbp+148h]
  unsigned int v55; // [rsp+250h] [rbp+150h]
  ULONG v56; // [rsp+258h] [rbp+158h]

  v56 = SendFlags;
  v55 = PortNumber;
  NetBufferList = NetBufferLists;
  v53 = (struct _NET_BUFFER_LIST *)NdisBindingHandle;
  v4 = *((_QWORD *)NdisBindingHandle + 2);
  v5 = NdisBindingHandle;
  v6 = 0;
  v44 = 2;
  LOBYTE(v7) = 0;
  v49 = 0LL;
  v8 = SendFlags;
  v45 = -1;
  v9 = PortNumber;
  v10 = NetBufferLists;
  if ( *(_DWORD *)(v4 + 48) || *(_DWORD *)(v4 + 80) )
  {
    v6 = *(_DWORD *)(v4 + 48);
    v7 = *(_DWORD *)(v4 + 80);
    v49 = *(_QWORD *)(v4 + 40);
    if ( !v49 )
    {
      v49 = *(_QWORD *)(v4 + 40);
    }
  }
  v11 = *(_DWORD *)(v4 + 2668);
  if ( v11 )
  {
    if ( v11 != 1 && v11 != 3 )
    {
      goto LABEL_6;
    }
    v12 = v4;
  }
  else
  {
    v12 = *(_QWORD *)(v4 + 2568);
  }
  v51 = v12;
  if ( v12 && ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 )
  {
    if ( *(_BYTE *)v12 == 5 )
    {
      if ( (*(_DWORD *)(v12 + 56) & 0x400) != 0 )
      {
        goto LABEL_69;
      }
    }
    else
    {
      if ( *(_BYTE *)v12 != 17 )
      {
        if ( *(_BYTE *)v12 != 18 || *(int *)(v12 + 224) >= 0 )
        {
          goto LABEL_6;
        }
LABEL_69:
        BugCheckParameter4 = 0LL;
        v46 = 0LL;
        v47 = &v46;
        memset(&v52[1], 0, 0x178uLL);
        Alignment = NetBufferList;
        v31 = NetBufferList;
        v52[0] = NetBufferList;
        if ( NetBufferList )
        {
          v40 = v51;
          v41 = (_SLIST_HEADER *)v52;
          do
          {
            if ( NdisAllocateNetBufferListContext(Alignment, 8u, 0, 'cvDN') )
            {
              TrackNblContextVerifierFailure((__int64)Alignment, v40);
              v41->Alignment = Alignment->Link.Alignment;
              Alignment->Link.Alignment = 0LL;
              *v47 = (ULONG_PTR)Alignment;
              v47 = (ULONG_PTR *)Alignment;
              Alignment = (PNET_BUFFER_LIST)v41->Alignment;
            }
            else
            {
              v41 = (_SLIST_HEADER *)Alignment;
              *(_QWORD *)&Alignment->Context->ContextData[Alignment->Context->Offset] = v40;
              Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
            }
          }
          while ( Alignment );
          v32 = (struct _NET_BUFFER_LIST *)v46;
          v5 = v53;
          v8 = v56;
          v31 = (_NET_BUFFER_LIST *)v52[0];
          BugCheckParameter4 = v46;
        }
        else
        {
          v32 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
        }
        NetBufferList = v31;
        v10 = v31;
        v46 = 0LL;
        v47 = &v46;
        if ( !v32 )
        {
LABEL_95:
          v9 = v55;
          goto LABEL_6;
        }
        if ( byte_140133A10 && (*(_DWORD *)(v4 + 5872) & 2) != 0 )
        {
          PktMonClientNblDropNdis(v4 + 5816, (__int64)v32, *(__int64 *)&PortNumber, 2LL, -1073741670, -536866800);
          v32 = (struct _NET_BUFFER_LIST *)BugCheckParameter4;
        }
        v33 = *(_BYTE *)v4;
        if ( *(_BYTE *)v4 == 5 )
        {
          v42 = *(_QWORD *)(v4 + 456);
        }
        else
        {
          if ( v33 != 17 )
          {
            goto LABEL_75;
          }
          v42 = *(_QWORD *)(v4 + 2568);
        }
        if ( v42 )
        {
          if ( *(_BYTE *)v42 == 5 )
          {
            v36 = *(struct _NDIS_OBJECT_HEADER **)(v42 + 488);
            v37 = (struct _NDIS_FILTER_BLOCK *)v42;
            v38 = *(void **)(v42 + 472);
            v39 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v42 + 464);
            goto LABEL_93;
          }
          if ( *(_BYTE *)v42 == 17 )
          {
            v36 = *(struct _NDIS_OBJECT_HEADER **)(v42 + 2592);
            v37 = (struct _NDIS_FILTER_BLOCK *)v42;
            v38 = *(void **)(v42 + 2576);
            v39 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v42 + 2616);
LABEL_93:
            ndisInvokeNextSendCompleteHandler(v32, v8 & 1, v37, v36, v38, v39);
            if ( !v52[0] )
            {
              return;
            }
            v10 = NetBufferList;
            goto LABEL_95;
          }
        }
        else if ( v33 == 17 )
        {
          v36 = *(struct _NDIS_OBJECT_HEADER **)(v4 + 2408);
          v37 = (struct _NDIS_FILTER_BLOCK *)v4;
          v38 = *(void **)(v4 + 2392);
          v39 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v4 + 2432);
          goto LABEL_93;
        }
LABEL_75:
        NblContextVerifierBugcheckInternalError(v4, (ULONG_PTR)v32);
      }
      if ( (*(_DWORD *)(v12 + 3688) & 0x1000) != 0 )
      {
        goto LABEL_69;
      }
    }
  }
LABEL_6:
  if ( (*((_DWORD *)v5 + 56) & 1) != 0 )
  {
    ndisNblVerifyTxIndication(v10, v9, v8, (const struct _NDIS_OBJECT_HEADER *)v5);
    ndisNblPoisonScratchFields(NetBufferList);
    v10 = NetBufferList;
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(v10, *((_QWORD *)v5 + 73), *(_QWORD *)(v4 + 2560), 0x8Fu, v8 & 1);
  }
  if ( byte_140133A10 && (v34 = *((_QWORD *)v5 + 126)) != 0 && (*(_DWORD *)(v34 + 56) & 1) != 0 )
  {
    v35 = (__int64)v5 + 984;
    v13 = NetBufferList;
    PktMonClientNblLogNdis(v35, (__int64)NetBufferList, *(__int64 *)&PortNumber, 2);
  }
  else
  {
    v13 = NetBufferList;
  }
  if ( (v6 & 0x200140) != 0 || (v7 & 0x40) != 0 )
  {
    if ( (v8 & 1) != 0 )
    {
      v14 = 2;
    }
    else
    {
      v14 = KfRaiseIrql(2u);
      v44 = v14;
    }
    v15 = v49;
    if ( (v6 & 0x40) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      v45 = Number;
      ++*(_QWORD *)(ndisPcwPerCpuDataStride * Number + v49 + ndisPcwOffsetToPerCpuData + 48);
    }
    else
    {
      Number = -1;
    }
    if ( !v14 && (v6 & 0x200000) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
        v45 = Number;
      }
      ++*(_QWORD *)(ndisPcwPerCpuDataStride * Number + v15 + ndisPcwOffsetToPerCpuData + 200);
    }
    if ( (v6 & 0x400100) != 0 )
    {
      v17 = 0;
      v18 = (_SLIST_HEADER *)v13;
      if ( v13 )
      {
        do
        {
          Region = (_QWORD *)v18->Region;
          for ( i = 0; Region; ++i )
          {
            Region = (_QWORD *)*Region;
          }
          v18 = (_SLIST_HEADER *)v18->Alignment;
          v17 += i;
        }
        while ( v18 );
      }
      if ( (v6 & 0x100) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
          v45 = Number;
        }
        *(_QWORD *)(ndisPcwPerCpuDataStride * Number + v15 + ndisPcwOffsetToPerCpuData + 64) += v17;
      }
      if ( !v14 && (v6 & 0x400000) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
          v45 = Number;
        }
        *(_QWORD *)(ndisPcwPerCpuDataStride * Number + v15 + ndisPcwOffsetToPerCpuData + 208) += v17;
      }
    }
    if ( (v7 & 0x40) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
        v45 = Number;
      }
      *(_QWORD *)(ndisPcwPerCpuDataStride * Number + v15 + ndisPcwOffsetToPerCpuData + 352) = __rdtsc();
    }
    else if ( v14 != 2 )
    {
      KeLowerIrql(v14);
    }
  }
  if ( v11 )
  {
    v43 = v11 - 1;
    if ( v43 )
    {
      if ( v43 == 1 )
      {
        ndisMSendNetBufferListsToPackets((struct _NDIS_FILTER_BLOCK *)v4, v13, v55, v8);
      }
      else
      {
        ndisMFakeSendNetBufferLists((struct _NDIS_OBJECT_HEADER *)v4, v13, v55, v8);
      }
    }
    else
    {
      ndisMSendNBLToMiniportInternal((_QWORD *)v4, v13, v55, v8, 0);
    }
  }
  else
  {
    v21 = *(_QWORD *)(v4 + 2568);
    v53 = v13;
    if ( *(_BYTE *)v21 == 5
      && (*(_DWORD *)(v21 + 56) & 0x8000) != 0
      && !*(_DWORD *)(v21 + 336)
      && (*(_BYTE *)(v4 + 91) && (*(_WORD *)(v4 + 1820) > 1u || *(_BYTE *)(v4 + 1999))
       || (v8 & 2) != 0
       || (*(_DWORD *)(v4 + 120) & 0x4000) != 0) )
    {
      ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v21, v13, v55, v8, &v53);
    }
    if ( v53 )
    {
      v22 = *(_QWORD *)(v4 + 2552);
      v46 = 0LL;
      LOBYTE(v23) = 0;
      v47 = 0LL;
      v24 = 0;
      v25 = *(_DWORD *)(v4 + 48);
      v26 = 2;
      v48 = -1;
      if ( v25 || *(_DWORD *)(v4 + 80) )
      {
        v23 = *(_DWORD *)(v4 + 80);
        v47 = (ULONG_PTR *)__PAIR64__(v23, v25);
        v46 = *(_QWORD *)(v4 + 40);
        if ( !v46 )
        {
          LOBYTE(v23) = BYTE4(v47);
          v46 = *(_QWORD *)(v4 + 40);
        }
      }
      if ( v22 == v4 && (v23 & 0x80u) != 0 )
      {
        if ( (v8 & 1) == 0 )
        {
          v26 = KfRaiseIrql(2u);
          v24 = 1;
        }
        ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v46, 7u);
        LOBYTE(v23) = BYTE4(v47);
      }
      ndisInvokeNextSendHandler(
        v53,
        v55,
        v8,
        *(struct _NDIS_OBJECT_HEADER **)(v4 + 2568),
        *(void **)(v4 + 2552),
        *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))(v4 + 2648));
      if ( v22 == v4 )
      {
        if ( (v23 & 0x80u) != 0 )
        {
          ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v46, 7u, 20LL);
        }
        if ( v24 && v26 != 2 )
        {
          KeLowerIrql(v26);
        }
      }
    }
  }
  if ( (v7 & 0x40) != 0 )
  {
    v27 = v45;
    if ( v45 == -1 )
    {
      v27 = KeGetPcr()->Prcb.Number;
    }
    v28 = v49 + ndisPcwPerCpuDataStride * v27 + ndisPcwOffsetToPerCpuData;
    v29 = __rdtsc();
    *(_QWORD *)(v28 + 152) += (((unsigned __int64)HIDWORD(v29) << 32) | (unsigned int)v29) - *(_QWORD *)(v28 + 352);
    *(_QWORD *)(v28 + 352) = 0LL;
    if ( v44 != 2 )
    {
      KeLowerIrql(v44);
    }
  }
}
