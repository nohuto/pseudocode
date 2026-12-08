/*
 * XREFs of NdisFSendNetBufferLists
 * Callers:
 *     ?SendNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckInternalError
 *     NdisAllocateNetBufferListContext
 *     PktMonClientNblDrop
 *     TrackNblContextVerifierFailure
 */

void __stdcall NdisFSendNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  __int64 v5; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  ULONG v13; // esi
  struct _NET_BUFFER_LIST *v14; // rax
  struct _NET_BUFFER_LIST *v15; // rcx
  struct _NET_BUFFER_LIST *NblInNblChain; // rax
  PNET_BUFFER_LIST Alignment; // r15
  char v18; // r13
  int v19; // eax
  struct _NET_BUFFER_LIST *v20; // r15
  __int64 v21; // r9
  _NET_BUFFER_LIST *v22; // r12
  PNET_BUFFER_LIST v23; // r13
  char v24; // al
  __int64 v25; // rax
  int v26; // r15d
  bool v27; // zf
  __int64 v28; // rdx
  struct _NDIS_OBJECT_HEADER *v29; // r9
  void *v30; // rax
  void (*v31)(void *, struct _NET_BUFFER_LIST *, unsigned int); // rcx
  struct _NET_BUFFER_LIST *v32; // r15
  NDIS_HANDLE v33; // r8
  unsigned int Flags; // eax
  unsigned int v35; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // r12
  int v37; // [rsp+20h] [rbp-E0h]
  struct _NET_BUFFER_LIST *v38; // [rsp+40h] [rbp-C0h] BYREF
  PNET_BUFFER_LIST v39; // [rsp+48h] [rbp-B8h]
  __int16 v40; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+52h] [rbp-AEh]
  __int16 v42; // [rsp+56h] [rbp-AAh]
  PNET_BUFFER_LIST v43; // [rsp+58h] [rbp-A8h]
  int v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+64h] [rbp-9Ch]
  int v46; // [rsp+68h] [rbp-98h]
  int v47; // [rsp+6Ch] [rbp-94h]
  __int64 v48; // [rsp+70h] [rbp-90h]
  _QWORD v49[48]; // [rsp+80h] [rbp-80h] BYREF
  struct _NET_BUFFER_LIST *v50; // [rsp+230h] [rbp+130h] BYREF

  v5 = *((_QWORD *)NdisFilterHandle + 57);
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 || !v5 )
  {
    goto LABEL_2;
  }
  switch ( *(_BYTE *)v5 )
  {
    case 5:
      v19 = *(_DWORD *)(v5 + 56) >> 10;
      break;
    case 0x11:
      v19 = *(_DWORD *)(v5 + 3688) >> 12;
      break;
    case 0x12:
      v19 = *(_DWORD *)(v5 + 224) >> 31;
      goto LABEL_32;
    default:
      goto LABEL_2;
  }
  LOBYTE(v19) = v19 & 1;
LABEL_32:
  if ( (_BYTE)v19 )
  {
    v50 = (struct _NET_BUFFER_LIST *)*((_QWORD *)NdisFilterHandle + 57);
    v38 = 0LL;
    v39 = (PNET_BUFFER_LIST)&v38;
    v20 = 0LL;
    memset(&v49[1], 0, 0x178uLL);
    v49[0] = NetBufferList;
    v22 = NetBufferList;
    v23 = (PNET_BUFFER_LIST)v49;
    if ( NetBufferList )
    {
      v32 = v50;
      do
      {
        if ( NdisAllocateNetBufferListContext(NetBufferList, 8u, 0, 'cvDN') )
        {
          TrackNblContextVerifierFailure((__int64)NetBufferList, (__int64)v32);
          v23->Link.Alignment = NetBufferList->Link.Alignment;
          NetBufferList->Link.Alignment = 0LL;
          v39->Link.Alignment = (unsigned __int64)NetBufferList;
          v39 = NetBufferList;
          NetBufferList = (PNET_BUFFER_LIST)v23->Link.Alignment;
        }
        else
        {
          v23 = NetBufferList;
          *(_QWORD *)&NetBufferList->Context->ContextData[NetBufferList->Context->Offset] = v32;
          NetBufferList = (PNET_BUFFER_LIST)NetBufferList->Link.Alignment;
        }
      }
      while ( NetBufferList );
      v20 = v38;
      v22 = (_NET_BUFFER_LIST *)v49[0];
    }
    v38 = 0LL;
    v39 = (PNET_BUFFER_LIST)&v38;
    NetBufferList = v22;
    if ( v20 )
    {
      if ( byte_140122870 && (*((_DWORD *)NdisFilterHandle + 210) & 2) != 0 )
      {
        PktMonClientNblDrop(
          (_PKTMON_COMPONENT_CONTEXT *)((char *)NdisFilterHandle + 784),
          v20,
          *((_DWORD *)NdisFilterHandle + 209),
          v21,
          v37,
          2,
          3,
          -536866800);
      }
      v24 = *(_BYTE *)NdisFilterHandle;
      if ( *(_BYTE *)NdisFilterHandle == 5 )
      {
        v33 = (NDIS_HANDLE)*((_QWORD *)NdisFilterHandle + 57);
      }
      else
      {
        if ( v24 != 17 )
        {
          goto LABEL_40;
        }
        v33 = (NDIS_HANDLE)*((_QWORD *)NdisFilterHandle + 321);
      }
      if ( v33 )
      {
        if ( *(_BYTE *)v33 != 5 )
        {
          if ( *(_BYTE *)v33 == 17 )
          {
            v29 = (struct _NDIS_OBJECT_HEADER *)*((_QWORD *)v33 + 324);
            v30 = (void *)*((_QWORD *)v33 + 322);
            v31 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)v33 + 327);
            goto LABEL_47;
          }
LABEL_40:
          NblContextVerifierBugcheckInternalError((ULONG_PTR)NdisFilterHandle, (ULONG_PTR)v20);
        }
        v29 = (struct _NDIS_OBJECT_HEADER *)*((_QWORD *)v33 + 61);
        v30 = (void *)*((_QWORD *)v33 + 59);
        v31 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)v33 + 58);
      }
      else
      {
        if ( v24 != 17 )
        {
          goto LABEL_40;
        }
        v29 = (struct _NDIS_OBJECT_HEADER *)*((_QWORD *)NdisFilterHandle + 301);
        v33 = NdisFilterHandle;
        v30 = (void *)*((_QWORD *)NdisFilterHandle + 299);
        v31 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)NdisFilterHandle + 304);
      }
LABEL_47:
      ndisInvokeNextSendCompleteHandler(v20, SendFlags & 1, (struct _NDIS_FILTER_BLOCK *)v33, v29, v30, v31);
      if ( !v22 )
      {
        return;
      }
    }
  }
LABEL_2:
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyTxIndication(
      NetBufferList,
      PortNumber,
      SendFlags,
      (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle);
    Alignment = NetBufferList;
    if ( NetBufferList )
    {
      v18 = byte_140121F30;
      do
      {
        Alignment->Scratch = MmBadPointer;
        Flags = Alignment->Flags;
        Alignment->ChildRefCount = -892679478;
        if ( v18 )
        {
          v18 = 0;
          v35 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v18 = 1;
          v35 = Flags | 0xF0000;
        }
        byte_140121F30 = v18;
        Alignment->Flags = v35;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      NetBufferList,
      *((_QWORD *)NdisFilterHandle + 81),
      *((_QWORD *)NdisFilterHandle + 56),
      0x90u,
      SendFlags & 1);
  }
  if ( byte_140122870 )
  {
    v25 = *((_QWORD *)NdisFilterHandle + 109);
    if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 56) & 1) != 0 )
      {
        v26 = *((_DWORD *)NdisFilterHandle + 220);
        v27 = (NetBufferList->NblFlags & 0x8000) == 0;
        v41 = 0;
        v42 = 0;
        v47 = 0;
        if ( v27 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v28 = *((_QWORD *)NdisFilterHandle + 108);
            v40 = 40;
            v43 = NetBufferList;
            v44 = 1;
            v45 = v26;
            v46 = 2;
            v48 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1) + 40LL))(
              xmmword_140122890,
              v28,
              &v40,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
  }
  v9 = *((_QWORD *)NdisFilterHandle + 78);
  if ( (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))v9 == ndisFilterSendNetBufferLists )
  {
    v10 = *((_QWORD *)NdisFilterHandle + 57);
    v11 = *((_QWORD *)NdisFilterHandle + 4);
    v50 = NetBufferList;
    if ( *(_BYTE *)v10 == 5 )
    {
      v9 = *(unsigned int *)(v10 + 56);
      if ( (v9 & 0x8000) != 0 && !*(_DWORD *)(v10 + 336) )
      {
        if ( *(_BYTE *)(v11 + 91) && (*(_WORD *)(v11 + 1820) > 1u || *(_BYTE *)(v11 + 1999))
          || (SendFlags & 2) != 0
          || (v9 = *(unsigned int *)(v11 + 120), (v9 & 0x4000) != 0) )
        {
          ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v10, NetBufferList, PortNumber, SendFlags, &v50);
        }
      }
    }
    if ( v50 )
    {
      LODWORD(v9) = KeGetPcr()->Prcb.Number;
      v12 = *((_QWORD *)NdisFilterHandle + 53) + 96 * v9;
      if ( (SendFlags & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v12 + 16) )
      {
        ndisInvokeNextSendHandler(
          v50,
          PortNumber,
          SendFlags,
          *((struct _NDIS_OBJECT_HEADER **)NdisFilterHandle + 57),
          *((void **)NdisFilterHandle + 55),
          *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))NdisFilterHandle + 54));
        return;
      }
      v13 = SendFlags | 1;
      if ( *(_QWORD *)v12 )
      {
        v15 = *(struct _NET_BUFFER_LIST **)(v12 + 8);
        if ( PortNumber == v15->Status && v13 == v15->ChildRefCount && (v13 & 0x34) == 0 )
        {
          NblInNblChain = NdisLastNblInNblChain(v15);
          NblInNblChain->Link.Alignment = (unsigned __int64)v50;
          return;
        }
        v14 = v50;
        v15->Scratch = v50;
      }
      else
      {
        v14 = v50;
        *(_QWORD *)v12 = v50;
      }
      *(_QWORD *)(v12 + 8) = v14;
      v14->Scratch = 0LL;
      v14->ChildRefCount = v13;
      v14->Status = PortNumber;
    }
  }
  else
  {
    ((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, _QWORD, _QWORD))v9)(
      NdisFilterHandle,
      NetBufferList,
      PortNumber,
      SendFlags);
  }
}
