/*
 * XREFs of ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     _guard_dispatch_icall
 *     PktMonClientNblDrop
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisInvokeNextReceiveHandler(
        struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        struct _NDIS_FILTER_BLOCK *a5,
        void *a6,
        void (*a7)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))
{
  __int64 v7; // rax
  struct _NDIS_FILTER_BLOCK *v8; // rbx
  __int64 v10; // r15
  struct _NET_BUFFER_LIST *v12; // rdi
  char *v13; // r14
  __int64 v14; // rax
  struct _NDIS_RCV_TRACKER_ARRAY *v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  char *Pool2; // rbx
  _QWORD *v19; // r14
  struct _NET_BUFFER_LIST *Alignment; // rcx
  struct _NET_BUFFER_LIST *v21; // rdx
  struct _NDIS_OPEN_BLOCK *v22; // rcx
  __int64 v23; // r9
  struct _NET_BUFFER_LIST **v24; // rax
  struct _NDIS_OPEN_BLOCK *v25; // rdx
  struct _NDIS_OPEN_BLOCK *v26; // rdx
  unsigned int v27; // esi
  unsigned __int64 v28; // r13
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r8
  struct _NET_BUFFER_LIST **v32; // r14
  unsigned __int64 v33; // rcx
  void (*NextIndicateReceiveNetBufferListsHandler)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r10
  void *NextIndicateReceiveNetBufferListsContext; // r11
  struct _NET_BUFFER_LIST *v36; // rdi
  struct _NDIS_FILTER_BLOCK *v37; // rdx
  __int64 v38; // rax
  struct _NET_BUFFER_LIST *v39; // rdi
  struct _NET_BUFFER_LIST *v40; // rsi
  int v41; // r14d
  unsigned int v42; // r15d
  unsigned int v43; // r12d
  struct _NET_BUFFER_LIST *v44; // rdi
  struct _NET_BUFFER_LIST *v45; // rsi
  int v46; // r15d
  unsigned int v47; // r12d
  unsigned int v48; // r14d
  _PKTMON_COMPONENT_CONTEXT *v49; // rax
  bool v50; // zf
  void *EdgeHandle; // rdx
  _PKTMON_COMPONENT_CONTEXT *v52; // rax
  _PKTMON_PACKET_TYPE v53; // r14d
  void *v54; // rdx
  struct _NET_BUFFER_LIST *Scratch; // rsi
  int ChildRefCount; // r15d
  unsigned int NdisReserved2; // r12d
  _PKTMON_COMPONENT_CONTEXT *v58; // rax
  void *v59; // rdx
  unsigned int v60; // r13d
  int v61; // ecx
  __int64 v62; // r8
  void *v63; // rcx
  void *v64; // rdx
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  void *v66; // rdx
  void *VerifierContext; // rcx
  _SLIST_HEADER *v68; // rax
  int Context; // [rsp+20h] [rbp-E0h]
  unsigned int v70; // [rsp+40h] [rbp-C0h]
  void (*v71)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // [rsp+40h] [rbp-C0h]
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  void *v73; // [rsp+48h] [rbp-B8h]
  unsigned int v74; // [rsp+50h] [rbp-B0h]
  unsigned int PacketType; // [rsp+50h] [rbp-B0h]
  struct _NDIS_OPEN_BLOCK *v76; // [rsp+58h] [rbp-A8h]
  __int64 v77; // [rsp+58h] [rbp-A8h]
  unsigned __int64 LowLimit; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 HighLimit; // [rsp+68h] [rbp-98h] BYREF
  __int128 v80; // [rsp+70h] [rbp-90h] BYREF
  __int128 v81; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+90h] [rbp-70h]
  __int128 v83; // [rsp+98h] [rbp-68h] BYREF
  __int128 v84; // [rsp+A8h] [rbp-58h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  __int128 v86; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v87; // [rsp+D0h] [rbp-30h]
  __int64 v88; // [rsp+E0h] [rbp-20h]
  _QWORD Parameter[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v90; // [rsp+108h] [rbp+8h]
  int v91; // [rsp+10Ch] [rbp+Ch]
  unsigned int v92; // [rsp+110h] [rbp+10h]
  int v93; // [rsp+114h] [rbp+14h]
  _QWORD v94[3]; // [rsp+118h] [rbp+18h] BYREF
  _UNKNOWN *retaddr; // [rsp+158h] [rbp+58h] BYREF
  char v96; // [rsp+180h] [rbp+80h]
  unsigned int v97; // [rsp+180h] [rbp+80h]
  unsigned int v98; // [rsp+180h] [rbp+80h]
  _PKTMON_PACKET_TYPE v99; // [rsp+180h] [rbp+80h]

  v8 = a5;
  v10 = (unsigned int)a3;
  v12 = a1;
  if ( a5->Header.Type == 17 )
  {
    if ( (char *)a7 != (char *)ndisMTopReceiveNetBufferLists )
    {
      ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))a7)(
        a6,
        a1,
        a2,
        (unsigned int)a3,
        a4);
      return;
    }
    if ( (a1->NblFlags & 0x8000) != 0 )
    {
      (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))a6 + 268))(
        a6,
        a1,
        a2,
        (unsigned int)a3,
        a4);
      return;
    }
    v13 = (char *)a6;
    if ( !*((_BYTE *)a6 + 2665) )
    {
      (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))a6 + 267))(
        a6,
        a1,
        a2,
        (unsigned int)a3,
        a4);
      return;
    }
    v14 = a4 & 1;
    v72 = 0;
    v74 = a4 & 1;
    v96 = 0;
    if ( ((a4 & 1) != 0 || KeGetCurrentIrql() == 2)
      && ndisPerProcRcvTrackers
      && (LODWORD(v14) = KeGetPcr()->Prcb.Number,
          v15 = ndisPerProcRcvTrackers,
          v16 = 2096 * v14,
          v72 = v14,
          v17 = *((unsigned int *)ndisPerProcRcvTrackers + 524 * v14),
          (unsigned int)v17 < 3) )
    {
      v96 = 1;
      *(_DWORD *)((char *)ndisPerProcRcvTrackers + v16) = v17 + 1;
      Pool2 = (char *)v15 + 696 * v17 + v16 + 8;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            4u,
            0xBu,
            (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
        }
        v27 = a4 & 2;
        goto LABEL_37;
      }
    }
    v19 = (_QWORD *)*((_QWORD *)a6 + 50);
    Pool2[692] = 0;
    v70 = a4 & 2;
    Alignment = v12;
    if ( (a4 & 2) != 0 )
    {
      v21 = 0LL;
    }
    else
    {
      do
      {
        v21 = Alignment;
        Alignment->Flags = Alignment->Flags & 0xFFFFFFF0 | 4;
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
    v22 = (struct _NDIS_OPEN_BLOCK *)v19[41];
    v76 = v22;
    if ( v22 && v22->ProtocolHandle->MajorNdisVersion >= 6u )
    {
      ndisMIndicateNetBufferListsToOpen(v22, v12, a2, v10, a4);
      v24 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
      *((_DWORD *)Pool2 + 20) = 0;
      *((_QWORD *)Pool2 + 8) = 0LL;
    }
    else
    {
      *(_QWORD *)Pool2 = a6;
      *((_QWORD *)Pool2 + 3) = v12;
      *((_QWORD *)Pool2 + 1) = v19;
      *((_DWORD *)Pool2 + 4) = a4;
      *((_QWORD *)Pool2 + 4) = v21;
      *((_DWORD *)Pool2 + 10) = a2;
      *((_DWORD *)Pool2 + 11) = v10;
      ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
      if ( *((_QWORD *)Pool2 + 8) || (v24 = (struct _NET_BUFFER_LIST **)(Pool2 + 64), *((_DWORD *)Pool2 + 172)) )
      {
        if ( !*v19 || a2 )
        {
          Pool2[692] = 1;
        }
        else
        {
          ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
        }
        v24 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
        if ( !v76 )
        {
          v25 = (struct _NDIS_OPEN_BLOCK *)v19[1];
          if ( v25 )
          {
            ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v25);
          }
          v26 = (struct _NDIS_OPEN_BLOCK *)v19[2];
          v27 = a4 & 2;
          if ( v26 )
          {
            if ( v70 )
            {
              ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v26);
            }
            else
            {
              ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
          }
          v24 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
          goto LABEL_23;
        }
      }
    }
    v27 = a4 & 2;
LABEL_23:
    if ( !Pool2[692] )
    {
LABEL_38:
      if ( v96 )
      {
        --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v72);
      }
      else if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return;
    }
    v12 = *v24;
    v13 = (char *)a6;
LABEL_37:
    if ( v12 )
    {
      if ( byte_140122870 && (*((_DWORD *)v13 + 1468) & 2) != 0 )
      {
        PktMonClientNblDrop(
          (_PKTMON_COMPONENT_CONTEXT *)(v13 + 5816),
          v12,
          *((_DWORD *)v13 + 1467),
          v23,
          Context,
          1,
          204,
          -536866809);
      }
      if ( !v27 )
      {
        ndisReturnNetBufferListsInternal(v13, v12, v74, 0LL);
      }
    }
    goto LABEL_38;
  }
  if ( (a4 & 2) == 0 && ((a4 & 1) != 0 || KeGetCurrentIrql() == 2) )
  {
    LODWORD(v7) = KeGetPcr()->Prcb.Number;
    v32 = (struct _NET_BUFFER_LIST **)v94;
    v33 = v12->Link.Alignment;
    NextIndicateReceiveNetBufferListsHandler = a7;
    NextIndicateReceiveNetBufferListsContext = a6;
    v71 = a7;
    v73 = a6;
    v97 = v7;
    v94[2] = 0LL;
    v94[0] = v12;
    v94[1] = v12;
    v12->Scratch = 0LL;
    v12->ChildRefCount = a4;
    v12->Status = a2;
    if ( v33 )
    {
      *(_QWORD *)(v33 + 112) = v10;
    }
    while ( v8->Header.Type == 5 )
    {
      v36 = *v32;
      if ( !*v32 )
      {
        break;
      }
      v37 = v8;
      v38 = (__int64)&(*v8->IterativeDataPathTracker)[4 * v7 + 2];
      v77 = v38;
      if ( *(_BYTE *)(v38 + 16) )
      {
        *v32 = 0LL;
        do
        {
          Scratch = (struct _NET_BUFFER_LIST *)v36->Scratch;
          ChildRefCount = v36->ChildRefCount;
          NdisReserved2 = v36->NdisReserved2;
          if ( v36->Link.Alignment )
          {
            v98 = *(_DWORD *)(v36->Link.Alignment + 112);
          }
          else
          {
            v98 = 1;
          }
          v36->ChildRefCount = 0;
          if ( byte_140122870 )
          {
            if ( v8->Header.Type == 5 )
            {
              CompContext = v8->PktMonEdgeLower.CompContext;
              if ( CompContext )
              {
                if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
                {
                  PktMonClientNblLogNdis((__int64)&v8->PktMonEdgeLower, v36, a3, 1);
                  NextIndicateReceiveNetBufferListsHandler = v71;
                  NextIndicateReceiveNetBufferListsContext = v73;
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && v8->Header.Type == 5 && (VerifierContext = v8->VerifierContext) != 0LL )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              NextIndicateReceiveNetBufferListsContext,
              v36,
              NdisReserved2,
              v98,
              ChildRefCount,
              VerifierContext,
              NextIndicateReceiveNetBufferListsHandler);
          }
          else
          {
            ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler)(
              NextIndicateReceiveNetBufferListsContext,
              v36,
              NdisReserved2,
              v98,
              ChildRefCount);
          }
          NextIndicateReceiveNetBufferListsHandler = v71;
          v36 = Scratch;
          NextIndicateReceiveNetBufferListsContext = v73;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v38 + 16) = 1;
      v39 = *v32;
      *v32 = 0LL;
      if ( v39 )
      {
        do
        {
          v40 = (struct _NET_BUFFER_LIST *)v39->Scratch;
          v41 = v39->ChildRefCount;
          v42 = v39->NdisReserved2;
          if ( v39->Link.Alignment )
          {
            v43 = *(_DWORD *)(v39->Link.Alignment + 112);
          }
          else
          {
            v43 = 1;
          }
          v39->ChildRefCount = 0;
          if ( byte_140122870 )
          {
            if ( v8->Header.Type == 5 )
            {
              v49 = v8->PktMonEdgeLower.CompContext;
              if ( v49 )
              {
                if ( (*((_DWORD *)v49 + 14) & 1) != 0 )
                {
                  PacketType = v8->PktMonEdgeLower.PacketType;
                  v50 = (v39->NblFlags & 0x8000) == 0;
                  v80 = 0LL;
                  LODWORD(v82) = 0;
                  v81 = 0LL;
                  if ( v50 )
                  {
                    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                    {
                      EdgeHandle = v8->PktMonEdgeLower.EdgeHandle;
                      LOWORD(v80) = 40;
                      *(_QWORD *)((char *)&v81 + 4) = PacketType | 0x100000000LL;
                      *((_QWORD *)&v80 + 1) = v39;
                      LODWORD(v81) = 1;
                      v82 = 0LL;
                      (*(void (__fastcall **)(_QWORD, void *, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1)
                                                                                 + 40LL))(
                        xmmword_140122890,
                        EdgeHandle,
                        &v80,
                        0LL);
                      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                    }
                    NextIndicateReceiveNetBufferListsContext = v73;
                    NextIndicateReceiveNetBufferListsHandler = v71;
                  }
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && v8->Header.Type == 5 && (v63 = v8->VerifierContext) != 0LL )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              NextIndicateReceiveNetBufferListsContext,
              v39,
              v42,
              v43,
              v41,
              v63,
              NextIndicateReceiveNetBufferListsHandler);
          }
          else
          {
            ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler)(
              NextIndicateReceiveNetBufferListsContext,
              v39,
              v42,
              v43,
              v41);
          }
          NextIndicateReceiveNetBufferListsHandler = v71;
          v39 = v40;
          NextIndicateReceiveNetBufferListsContext = v73;
        }
        while ( v40 );
        v38 = v77;
        v37 = v8;
      }
      *(_BYTE *)(v38 + 16) = 0;
      v32 = (struct _NET_BUFFER_LIST **)v38;
      NextIndicateReceiveNetBufferListsHandler = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))v37->NextIndicateReceiveNetBufferListsHandler;
      NextIndicateReceiveNetBufferListsContext = v37->NextIndicateReceiveNetBufferListsContext;
      v8 = (struct _NDIS_FILTER_BLOCK *)v8->NextIndicateReceiveNetBufferListsObject;
      v7 = v97;
      v71 = NextIndicateReceiveNetBufferListsHandler;
      v73 = NextIndicateReceiveNetBufferListsContext;
    }
    v44 = *v32;
    if ( *v32 )
    {
      *v32 = 0LL;
      do
      {
        v45 = (struct _NET_BUFFER_LIST *)v44->Scratch;
        v46 = v44->ChildRefCount;
        v47 = v44->NdisReserved2;
        if ( v44->Link.Alignment )
        {
          v48 = *(_DWORD *)(v44->Link.Alignment + 112);
        }
        else
        {
          v48 = 1;
        }
        v44->ChildRefCount = 0;
        if ( byte_140122870 )
        {
          if ( v8->Header.Type == 5 )
          {
            v58 = v8->PktMonEdgeLower.CompContext;
            if ( v58 )
            {
              if ( (*((_DWORD *)v58 + 14) & 1) != 0 )
              {
                v99 = v8->PktMonEdgeLower.PacketType;
                v50 = (v44->NblFlags & 0x8000) == 0;
                v83 = 0LL;
                LODWORD(v85) = 0;
                v84 = 0LL;
                if ( v50 )
                {
                  if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                  {
                    v59 = v8->PktMonEdgeLower.EdgeHandle;
                    LOWORD(v83) = 40;
                    *(_QWORD *)((char *)&v84 + 4) = (unsigned int)v99 | 0x100000000LL;
                    *((_QWORD *)&v83 + 1) = v44;
                    LODWORD(v84) = 1;
                    v85 = 0LL;
                    (*(void (__fastcall **)(_QWORD, void *, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1)
                                                                               + 40LL))(
                      xmmword_140122890,
                      v59,
                      &v83,
                      0LL);
                    ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                  }
                }
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && v8->Header.Type == 5 && (v66 = v8->VerifierContext) != 0LL )
        {
          (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
           + 14))(
            v73,
            v44,
            v47,
            v48,
            v46,
            v66,
            v71);
        }
        else
        {
          ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))v71)(v73, v44, v47, v48, v46);
        }
        v44 = v45;
      }
      while ( v45 );
    }
  }
  else
  {
    v28 = (unsigned int)Size;
    v29 = KeGetPcr()->Prcb.Number << 12;
    v30 = *(_QWORD *)(v29 + qword_1401220C0);
    LowLimit = v30;
    v31 = *(_QWORD *)(v29 + qword_1401220B8);
    HighLimit = v31;
    if ( v30 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v31 )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v30 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v30 < v28 )
    {
      v60 = 0;
      Parameter[1] = a6;
      v61 = 24576;
      Parameter[2] = a7;
      v93 = 0;
      Parameter[0] = a5;
      Parameter[3] = v12;
      v91 = v10;
      v90 = a2;
      v92 = a4;
      if ( (unsigned int)Size > 0x6000 )
      {
        v61 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
             Parameter,
             v61,
             0,
             0LL) < 0 )
      {
        if ( byte_140122870 && (*((_DWORD *)&a5->PktMonComp + 14) & 2) != 0 )
        {
          PktMonClientNblDropNdis((__int64)&a5->PktMonComp, (__int64)v12, v62, 1LL, -1073741670, -536866813);
        }
        NdisSetStatusInNblChain(v12, -1073741670);
        v68 = (_SLIST_HEADER *)v12;
        if ( v12 )
        {
          do
          {
            v68 = (_SLIST_HEADER *)v68->Alignment;
            ++v60;
          }
          while ( v68 );
        }
        _InterlockedAdd(&a5->DroppedReceiveNbls, v60);
        if ( (a4 & 2) == 0 )
        {
          ndisQueueStackExpansionFallbackNbls(a5, v12, 0);
        }
      }
    }
    else
    {
      if ( byte_140122870 )
      {
        if ( a5->Header.Type == 5 )
        {
          v52 = a5->PktMonEdgeLower.CompContext;
          if ( v52 )
          {
            if ( (*((_DWORD *)v52 + 14) & 1) != 0 )
            {
              v53 = a5->PktMonEdgeLower.PacketType;
              v50 = (v12->NblFlags & 0x8000) == 0;
              v86 = 0LL;
              LODWORD(v88) = 0;
              v87 = 0LL;
              if ( v50 )
              {
                if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                {
                  v54 = a5->PktMonEdgeLower.EdgeHandle;
                  LOWORD(v86) = 40;
                  *((_QWORD *)&v86 + 1) = v12;
                  LODWORD(v87) = 1;
                  *(_QWORD *)((char *)&v87 + 4) = (unsigned int)v53 | 0x100000000LL;
                  v88 = 0LL;
                  (*(void (__fastcall **)(_QWORD, void *, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1) + 40LL))(
                    xmmword_140122890,
                    v54,
                    &v86,
                    0LL);
                  ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                }
              }
            }
          }
        }
      }
      if ( ndisVerifierNdisDispatch && a5->Header.Type == 5 && (v64 = a5->VerifierContext) != 0LL )
      {
        (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
         + 14))(
          a6,
          v12,
          a2,
          (unsigned int)v10,
          a4,
          v64,
          a7);
      }
      else
      {
        ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))a7)(
          a6,
          v12,
          a2,
          (unsigned int)v10,
          a4);
      }
    }
  }
}
