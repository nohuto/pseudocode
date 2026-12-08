/*
 * XREFs of ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ndisDoPeriodicReceivesIndication
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     ??$ndisInvokeIterativeDatapath@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20K@Z@Z
 *     ?ndisIsFilterVerified@@YA_NPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisIsLwfGuaranteedStackSpaceAvailable@@YA_NXZ
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisAllocateNetBufferListContext
 *     NdisFreeNetBufferList
 *     PktMonClientNblDrop
 *     TrackNblContextVerifierFailure
 */

void __fastcall ndisMIndicateNetBufferListsToOpen(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  struct _NET_BUFFER_LIST *v6; // r11
  struct _NDIS_OPEN_BLOCK *v7; // rbx
  unsigned int Number; // r13d
  struct _NET_BUFFER_LIST *Alignment; // rsi
  __int16 PcwDatapathEventMask; // r12
  int PcwDatapathCycleMask; // r15d
  __int64 Flags; // r8
  unsigned int v13; // ecx
  int v14; // ecx
  unsigned int v15; // r14d
  KIRQL v16; // r10
  unsigned int v17; // r8d
  struct _NET_BUFFER_LIST *v18; // rcx
  struct _NET_BUFFER_LIST *v19; // r14
  _QWORD *v20; // r12
  struct _NET_BUFFER_LIST *v21; // rbx
  struct _NDIS_FILTER_BLOCK *v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, __int64); // r14
  __int64 v24; // r15
  bool IsFilterVerified; // al
  _BOOL8 v26; // r8
  struct _NET_BUFFER_LIST *v27; // rdx
  __int64 v28; // rcx
  char *v29; // rcx
  unsigned __int64 v30; // rax
  volatile unsigned int v31; // eax
  volatile unsigned int v32; // eax
  _SLIST_HEADER *v33; // r14
  __int64 v34; // r9
  struct _NET_BUFFER_LIST *v35; // r11
  unsigned __int16 v36; // ax
  __int64 v37; // rax
  __int64 v38; // rcx
  char *v39; // rcx
  unsigned __int64 v40; // rax
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  bool v42; // zf
  void *EdgeHandle; // rdx
  _NET_BUFFER *v44; // rax
  _NPAGED_LOOKASIDE_LIST *v45; // r15
  _MDL *v46; // r13
  int v47; // ecx
  KIRQL v48; // bl
  _QWORD *v49; // rdx
  _QWORD *j; // rcx
  struct _NET_BUFFER_LIST *v51; // r9
  _QWORD *p_Alignment; // r8
  struct _NET_BUFFER_LIST *v53; // rdx
  struct _NET_BUFFER_LIST *v54; // rcx
  unsigned int v55; // r8d
  struct _NDIS_FILTER_BLOCK *ReturnNetBufferListsObject; // r9
  void (__fastcall *ReturnNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // r10
  void *ReturnNetBufferListsContext; // r11
  __int64 v59; // rdx
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v61; // rcx
  struct _NDIS_FILTER_BLOCK *CurrentMdl; // r8
  int v63; // ecx
  _QWORD *p_TargetInfoAsUlong; // rdx
  _QWORD *i; // rcx
  unsigned int v66; // eax
  char *v67; // rcx
  unsigned __int64 v68; // rax
  unsigned int v69; // ecx
  _QWORD *v70; // r8
  PNET_BUFFER_LIST v71; // rdx
  __int64 v72; // rax
  _NET_BUFFER_LIST *v73; // rdx
  __int64 v74; // r8
  struct _VF_NDIS_DISPATCH_TABLE *v75; // rax
  __int64 ChildRefCount; // r8
  struct _VF_NDIS_DISPATCH_TABLE *v77; // rax
  _NET_BUFFER_LIST *v78; // rdx
  __int64 v79; // r8
  struct _VF_NDIS_DISPATCH_TABLE *v80; // rax
  struct _NET_BUFFER_LIST *v81; // rdx
  unsigned int v82; // r10d
  _QWORD *v83; // rcx
  PVOID Context; // [rsp+20h] [rbp-E0h]
  KIRQL v85; // [rsp+40h] [rbp-C0h]
  struct _NET_BUFFER_LIST *NetBufferList; // [rsp+48h] [rbp-B8h]
  PNET_BUFFER_LIST NetBufferLista; // [rsp+48h] [rbp-B8h]
  PNET_BUFFER_LIST NetBufferListb; // [rsp+48h] [rbp-B8h]
  int v89; // [rsp+50h] [rbp-B0h]
  struct _NDIS_FILTER_BLOCK *v90; // [rsp+50h] [rbp-B0h]
  struct _NET_BUFFER_LIST *v91; // [rsp+58h] [rbp-A8h]
  void *v92; // [rsp+58h] [rbp-A8h]
  struct _NET_BUFFER_LIST *v93; // [rsp+60h] [rbp-A0h]
  void (__fastcall *v94)(void *, _NET_BUFFER_LIST *, unsigned int); // [rsp+60h] [rbp-A0h]
  struct _NDIS_FILTER_BLOCK *v95; // [rsp+68h] [rbp-98h]
  struct _NDIS_FILTER_BLOCK *v96; // [rsp+68h] [rbp-98h]
  wchar_t *Buffer; // [rsp+70h] [rbp-90h]
  wchar_t *v98; // [rsp+70h] [rbp-90h]
  unsigned int v99; // [rsp+78h] [rbp-88h]
  int v100; // [rsp+7Ch] [rbp-84h]
  _NPAGED_LOOKASIDE_LIST *v101; // [rsp+80h] [rbp-80h]
  _QWORD *v102; // [rsp+80h] [rbp-80h]
  _NET_BUFFER_LIST *Scratch; // [rsp+80h] [rbp-80h]
  wchar_t *v104; // [rsp+90h] [rbp-70h]
  struct _NET_BUFFER_LIST *v105; // [rsp+98h] [rbp-68h] BYREF
  struct _NET_BUFFER_LIST **p_Next; // [rsp+A0h] [rbp-60h]
  struct _NET_BUFFER_LIST *v107; // [rsp+A8h] [rbp-58h]
  _NDIS_MINIPORT_BLOCK *v108; // [rsp+B0h] [rbp-50h]
  __int64 Clock; // [rsp+B8h] [rbp-48h]
  _WORD WnodeEventItem[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v111; // [rsp+C8h] [rbp-38h]
  __int64 v112; // [rsp+D0h] [rbp-30h]
  GUID v113; // [rsp+D8h] [rbp-28h]
  int v114; // [rsp+E8h] [rbp-18h]
  int v115; // [rsp+ECh] [rbp-14h]
  int v116; // [rsp+F0h] [rbp-10h]
  unsigned int v117; // [rsp+F4h] [rbp-Ch]
  __int64 v118; // [rsp+F8h] [rbp-8h]
  unsigned int v119; // [rsp+100h] [rbp+0h]
  int v120; // [rsp+104h] [rbp+4h]
  _QWORD Parameter[5]; // [rsp+110h] [rbp+10h] BYREF
  int v122; // [rsp+138h] [rbp+38h]
  int v123; // [rsp+13Ch] [rbp+3Ch]
  _QWORD v124[5]; // [rsp+140h] [rbp+40h] BYREF
  int v125; // [rsp+168h] [rbp+68h]
  int v126; // [rsp+16Ch] [rbp+6Ch]
  _QWORD v127[4]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v128[49]; // [rsp+190h] [rbp+90h] BYREF
  char v130; // [rsp+360h] [rbp+260h]
  KIRQL v131; // [rsp+360h] [rbp+260h]
  KIRQL v132; // [rsp+360h] [rbp+260h]
  _NET_BUFFER_LIST *v133; // [rsp+360h] [rbp+260h]
  BOOL v134; // [rsp+368h] [rbp+268h]
  unsigned int PacketType; // [rsp+368h] [rbp+268h]
  KIRQL v136; // [rsp+368h] [rbp+268h]

  MiniportHandle = a1->MiniportHandle;
  v6 = 0LL;
  v7 = a1;
  v108 = MiniportHandle;
  Number = -1;
  Clock = 0LL;
  Alignment = a2;
  Buffer = 0LL;
  PcwDatapathEventMask = 0;
  LOBYTE(PcwDatapathCycleMask) = 0;
  if ( MiniportHandle->PcwDatapathEventMask || MiniportHandle->PcwDatapathCycleMask )
  {
    PcwDatapathEventMask = MiniportHandle->PcwDatapathEventMask;
    PcwDatapathCycleMask = MiniportHandle->PcwDatapathCycleMask;
    Buffer = MiniportHandle->Reserved4.Buffer;
    if ( !Buffer )
    {
      Buffer = MiniportHandle->Reserved4.Buffer;
    }
  }
  Flags = a2->Flags;
  v13 = a2->Flags;
  LOBYTE(a2) = a2->SourceHandle == v7;
  v14 = v13 & 0x200;
  v85 = 2;
  if ( (Alignment->NblFlags & 0x8000) != 0 && Alignment->NetBufferListInfo[5] == v7 )
  {
    LOBYTE(a2) = 1;
  }
  else if ( (_BYTE)a2 != 1 )
  {
    goto LABEL_5;
  }
  if ( v14 )
  {
LABEL_5:
    if ( MiniportHandle->CheckPacketFilters && !v7->PacketFilters
      || (v7->PacketFilters & 0x10000) != 0 && !(_BYTE)a2 && (Flags & 0x80u) != 0LL )
    {
      goto LABEL_29;
    }
    v15 = a5;
    if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 )
    {
LABEL_9:
      if ( (_BYTE)dword_1401220D8 )
      {
        v130 = 1;
        Clock = WmiGetClock(0LL, 0LL);
      }
      else
      {
        v130 = 0;
      }
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          Alignment,
          0x20uLL,
          (unsigned __int64)v7->NblTracker,
          (v15 & 2 | 0x108) >> 1,
          v15 & 1);
      }
      if ( byte_140122870 )
      {
        CompContext = v7->PktMonEdge.CompContext;
        if ( CompContext )
        {
          if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
          {
            PacketType = v7->PktMonEdge.PacketType;
            v42 = (Alignment->NblFlags & 0x8000) == 0;
            memset(&WnodeEventItem[1], 0, 6);
            *(_DWORD *)&v113.Data2 = 0;
            if ( v42 )
            {
              if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
              {
                EdgeHandle = v7->PktMonEdge.EdgeHandle;
                WnodeEventItem[0] = 40;
                HIDWORD(v112) = PacketType;
                *(_QWORD *)v113.Data4 = 0LL;
                v111 = (__int64)Alignment;
                LODWORD(v112) = 1;
                v113.Data1 = 1;
                (*(void (__fastcall **)(_QWORD, void *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1) + 40LL))(
                  xmmword_140122890,
                  EdgeHandle,
                  WnodeEventItem,
                  0LL);
                ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
              }
            }
          }
        }
      }
      if ( (PcwDatapathEventMask & 0x3014) != 0 || (PcwDatapathCycleMask & 8) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
          v16 = 2;
        }
        else
        {
          v16 = KfRaiseIrql(2u);
          v85 = v16;
        }
        if ( (PcwDatapathEventMask & 4) != 0 )
        {
          Number = KeGetPcr()->Prcb.Number;
          ++*(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 16);
        }
        if ( (PcwDatapathEventMask & 0x10) != 0 )
        {
          v17 = a4;
          if ( Number == -1 )
          {
            Number = KeGetPcr()->Prcb.Number;
          }
          *(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 32) += a4;
        }
        else
        {
          v17 = a4;
        }
        if ( (v15 & 2) != 0 )
        {
          if ( (PcwDatapathEventMask & 0x1000) != 0 )
          {
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            ++*(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 232);
          }
          if ( (PcwDatapathEventMask & 0x2000) != 0 )
          {
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            *(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 240) += v17;
          }
        }
        if ( (PcwDatapathCycleMask & 8) != 0 )
        {
          if ( Number == -1 )
          {
            Number = KeGetPcr()->Prcb.Number;
          }
          *(_QWORD *)((char *)Buffer + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 328) = __rdtsc();
        }
        else if ( v16 != 2 )
        {
          KeLowerIrql(v16);
        }
      }
      LODWORD(Context) = v15;
      v7->ReceiveNetBufferLists(v7->ReceiveNetBufferListsContext, Alignment, a3, a4, (unsigned int)Context);
      if ( (PcwDatapathCycleMask & 8) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
        }
        v39 = (char *)Buffer + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
        v40 = __rdtsc();
        *((_QWORD *)v39 + 16) += (((unsigned __int64)HIDWORD(v40) << 32) | (unsigned int)v40) - *((_QWORD *)v39 + 41);
        *((_QWORD *)v39 + 41) = 0LL;
        if ( v85 != 2 )
        {
          KeLowerIrql(v85);
        }
      }
      if ( (v15 & 2) == 0 )
      {
        goto LABEL_65;
      }
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(Alignment, (unsigned __int64)v7->NblTracker, 0x20uLL, 0x88u, v15 & 1);
      }
      if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 )
      {
        goto LABEL_65;
      }
      switch ( v7->Header.Type )
      {
        case 5u:
          v31 = LODWORD(v7->MiniportAdapterContext) >> 10;
          break;
        case 0x11u:
          v31 = LODWORD(v7[3].ReceivePacketHandler) >> 12;
          break;
        case 0x12u:
          v31 = v7->OpenFlags >> 31;
LABEL_112:
          if ( (_BYTE)v31 )
          {
            ndisRemoveNblContextTerminator((ULONG_PTR)Alignment, (struct _NDIS_OBJECT_HEADER *)v7);
          }
          goto LABEL_65;
        default:
LABEL_65:
          if ( (_BYTE)dword_1401220D8 )
          {
            WmiGetClock(0LL, 0LL);
          }
          if ( v130 )
          {
            v36 = v7->FrameTypeArray[0];
            if ( v36 == 0xDD86 || v36 == 1544 || v36 == 8 )
            {
              v37 = WmiGetClock(0LL, 0LL);
              WnodeEventItem[1] = 0;
              v38 = v37 - Clock;
              LODWORD(v37) = (MiniportHandle->NetLuid.Value >> 24) & 0xFFFFFF;
              v118 = v38;
              v116 = v37;
              *(_WORD *)((char *)&WnodeEventItem[2] + 1) = 0;
              HIBYTE(WnodeEventItem[3]) = 0;
              v112 = 0LL;
              v114 = 0;
              v120 = 0;
              v115 = 0x20000;
              v113 = EtwGuidNdisReceive;
              LOBYTE(WnodeEventItem[2]) = 16;
              v117 = a4;
              v119 = KeGetPcr()->Prcb.Number;
              WnodeEventItem[0] = 72;
              v111 = qword_1401220D0;
              IoWMIWriteEvent(WnodeEventItem);
            }
          }
          return;
      }
      LOBYTE(v31) = v31 & 1;
      goto LABEL_112;
    }
    switch ( v7->Header.Type )
    {
      case 5u:
        v32 = LODWORD(v7->MiniportAdapterContext) >> 10;
        break;
      case 0x11u:
        v32 = LODWORD(v7[3].ReceivePacketHandler) >> 12;
        break;
      case 0x12u:
        v32 = v7->OpenFlags >> 31;
LABEL_86:
        if ( !(_BYTE)v32 )
        {
          goto LABEL_9;
        }
        v105 = 0LL;
        p_Next = &v105;
        memset(&v128[1], 0, 0x178uLL);
        v128[0] = Alignment;
        v33 = (_SLIST_HEADER *)v128;
        do
        {
          if ( NdisAllocateNetBufferListContext(Alignment, 8u, 0, 'cvDN') )
          {
            TrackNblContextVerifierFailure((__int64)Alignment, (__int64)v7);
            v35 = 0LL;
            v33->Alignment = Alignment->Link.Alignment;
            Alignment->Link.Alignment = 0LL;
            *p_Next = Alignment;
            p_Next = &Alignment->Next;
            Alignment = (struct _NET_BUFFER_LIST *)v33->Alignment;
          }
          else
          {
            v33 = (_SLIST_HEADER *)Alignment;
            v35 = 0LL;
            *(_QWORD *)&Alignment->Context->ContextData[Alignment->Context->Offset] = v7;
            Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          }
        }
        while ( Alignment );
        v82 = 0;
        v15 = a5;
        v83 = (_QWORD *)v128[0];
        a4 = 0;
        if ( v128[0] )
        {
          do
          {
            v83 = (_QWORD *)*v83;
            ++v82;
          }
          while ( v83 );
          a4 = v82;
        }
        v54 = v105;
        Alignment = (struct _NET_BUFFER_LIST *)v128[0];
        NetBufferList = v105;
        p_Next = &v105;
        v105 = 0LL;
        if ( !NetBufferList )
        {
          goto LABEL_9;
        }
        if ( byte_140122870 && (*((_DWORD *)&MiniportHandle->PktMonComp + 14) & 2) != 0 )
        {
          PktMonClientNblDrop(
            &MiniportHandle->PktMonComp,
            v54,
            MiniportHandle->PktMonComp.PacketType,
            v34,
            (int)Context,
            1,
            3,
            -536866800);
          v54 = NetBufferList;
          v35 = 0LL;
        }
        if ( (a5 & 2) != 0 )
        {
          goto LABEL_186;
        }
        v136 = 2;
        v55 = a5 & 1;
        v104 = 0LL;
        LOBYTE(v100) = 0;
        v99 = -1;
        if ( MiniportHandle->PcwDatapathEventMask || MiniportHandle->PcwDatapathCycleMask )
        {
          v100 = MiniportHandle->PcwDatapathCycleMask;
          v104 = MiniportHandle->Reserved4.Buffer;
          if ( !v104 )
          {
            v104 = MiniportHandle->Reserved4.Buffer;
          }
        }
        v81 = v54;
        do
        {
          v81->Flags = v81->Flags & 0xFFFFFFF4 | 8;
          v81 = (struct _NET_BUFFER_LIST *)v81->Link.Alignment;
        }
        while ( v81 );
        if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_140122870 )
        {
          ndisMarkNetBufferListCorrelationIdsAsUsed(v54);
          v54 = NetBufferList;
        }
        if ( MiniportHandle->PeriodicReceiveQueue.NblsAllocated )
        {
          v51 = v35;
          v93 = v35;
          p_Alignment = &v35->Link.Alignment;
          v91 = v35;
          do
          {
            v53 = (struct _NET_BUFFER_LIST *)v54->Link.Alignment;
            v54->Link.Alignment = (unsigned __int64)v35;
            v107 = v53;
            if ( v54->NdisPoolHandle == PoolHandle )
            {
              _InterlockedDecrement(&MiniportHandle->PeriodicReceiveQueue.NblsAllocated);
              FirstNetBuffer = v54->FirstNetBuffer;
              v61 = (_NPAGED_LOOKASIDE_LIST *)v54->MiniportReserved[1];
              v101 = v61;
              CurrentMdl = (struct _NDIS_FILTER_BLOCK *)FirstNetBuffer->CurrentMdl;
              v96 = CurrentMdl;
              if ( (BYTE2(CurrentMdl->NextFilter) & 0x20) != 0 )
              {
                MmUnmapLockedPages(CurrentMdl->FilterModuleContext, (PMDL)CurrentMdl);
                v61 = v101;
                CurrentMdl = v96;
              }
              if ( v61 )
              {
                ExFreeToNPagedLookasideList(v61, CurrentMdl);
              }
              else
              {
                ExFreePoolWithTag(CurrentMdl, 0);
              }
              NdisFreeNetBufferList(NetBufferList);
              v53 = v107;
              v35 = 0LL;
              p_Alignment = &v91->Link.Alignment;
              v51 = v93;
            }
            else
            {
              v91 = v54;
              if ( v51 )
              {
                *p_Alignment = v54;
              }
              else
              {
                v51 = v54;
                v93 = v54;
              }
              p_Alignment = &v54->Link.Alignment;
            }
            NetBufferList = v53;
            v54 = v53;
          }
          while ( v53 );
          v54 = v51;
          NetBufferList = v51;
          if ( !v51 )
          {
LABEL_186:
            if ( !v128[0] )
            {
              return;
            }
            goto LABEL_9;
          }
          v55 = a5 & 1;
        }
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(
            v54,
            0LL,
            (unsigned __int64)MiniportHandle->Next.ReturnNetBufferListsTracker,
            0x87u,
            v55);
        }
        if ( (v100 & 0x20) != 0 )
        {
          if ( (a5 & 1) == 0 )
          {
            v136 = KfRaiseIrql(2u);
          }
          v99 = KeGetPcr()->Prcb.Number;
          *(_QWORD *)((char *)v104 + ndisPcwPerCpuDataStride * v99 + ndisPcwOffsetToPerCpuData + 344) = __rdtsc();
        }
        ReturnNetBufferListsObject = (struct _NDIS_FILTER_BLOCK *)MiniportHandle->Next.ReturnNetBufferListsObject;
        ReturnNetBufferListsHandler = MiniportHandle->Next.ReturnNetBufferListsHandler;
        ReturnNetBufferListsContext = MiniportHandle->Next.ReturnNetBufferListsContext;
        v94 = ReturnNetBufferListsHandler;
        v92 = ReturnNetBufferListsContext;
        v95 = ReturnNetBufferListsObject;
        if ( ReturnNetBufferListsObject->Header.Type == 17 )
        {
          goto LABEL_199;
        }
        if ( (a5 & 1) == 0 )
        {
          if ( KeGetCurrentIrql() != 2 )
          {
            if ( MiniportHandle->Header.Type == 5 )
            {
              if ( ndisIsLwfGuaranteedStackSpaceAvailable() )
              {
                if ( ndisIsFilterVerified(v95) )
                {
                  (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int)))ndisVerifierNdisDispatch
                   + 17))(
                    v92,
                    NetBufferList,
                    a5 & 1,
                    *(_QWORD *)(v59 + 776),
                    v94);
                }
                else
                {
                  v94(v92, NetBufferList, a5 & 1);
                }
              }
              else
              {
                v124[1] = v92;
                v124[3] = NetBufferList;
                v63 = 24576;
                v125 = 0;
                v126 = 0;
                v124[0] = v95;
                v124[2] = v94;
                v124[4] = 0LL;
                if ( (unsigned int)Size > 0x6000 )
                {
                  v63 = Size;
                }
                if ( KeExpandKernelStackAndCalloutEx(
                       (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
                       v124,
                       v63,
                       0,
                       0LL) < 0 )
                {
                  if ( *(_DWORD *)ndisNblTrackerMode )
                  {
                    ndisNblTrackerTransferOwnershipInternal(
                      NetBufferList,
                      (unsigned __int64)MiniportHandle->Reserved30,
                      0xA0uLL,
                      1u,
                      0);
                  }
                  v132 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&MiniportHandle->FirstPendingPacket);
                  p_TargetInfoAsUlong = &MiniportHandle->WakeUpDpcTimer.Dpc.TargetInfoAsUlong;
                  MiniportHandle->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
                  for ( i = *(_QWORD **)&MiniportHandle->WakeUpDpcTimer.Dpc.TargetInfoAsUlong; i; i = (_QWORD *)*i )
                  {
                    p_TargetInfoAsUlong = i;
                  }
                  *p_TargetInfoAsUlong = NetBufferList;
                  ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)MiniportHandle);
                  MiniportHandle->ReturnPacketsQueue = 0LL;
                  KeReleaseSpinLock((PKSPIN_LOCK)&MiniportHandle->FirstPendingPacket, v132);
                }
              }
              goto LABEL_181;
            }
            ReturnNetBufferListsHandler = v94;
            ReturnNetBufferListsContext = v92;
LABEL_199:
            ReturnNetBufferListsHandler(ReturnNetBufferListsContext, NetBufferList, a5 & 1);
LABEL_181:
            if ( (v100 & 0x20) != 0 )
            {
              v66 = v99;
              if ( v99 == -1 )
              {
                v66 = KeGetPcr()->Prcb.Number;
              }
              v67 = (char *)v104 + ndisPcwPerCpuDataStride * v66 + ndisPcwOffsetToPerCpuData;
              v68 = __rdtsc();
              *((_QWORD *)v67 + 18) += (((unsigned __int64)HIDWORD(v68) << 32) | (unsigned int)v68)
                                     - *((_QWORD *)v67 + 43);
              *((_QWORD *)v67 + 43) = 0LL;
              if ( v136 != 2 )
              {
                KeLowerIrql(v136);
              }
            }
            goto LABEL_186;
          }
          ReturnNetBufferListsObject = v95;
          ReturnNetBufferListsHandler = v94;
          ReturnNetBufferListsContext = v92;
        }
        v69 = KeGetPcr()->Prcb.Number;
        v70 = v127;
        v127[2] = 0LL;
        LODWORD(v107) = v69;
        v127[0] = NetBufferList;
        NetBufferList->Scratch = 0LL;
        NetBufferList->ChildRefCount = a5 & 1;
        v127[1] = NetBufferList;
        while ( 1 )
        {
          v102 = v70;
          if ( ReturnNetBufferListsObject->Header.Type != 5 )
          {
            break;
          }
          v71 = (PNET_BUFFER_LIST)*v70;
          if ( !*v70 )
          {
            break;
          }
          v90 = ReturnNetBufferListsObject;
          v72 = (__int64)&(*ReturnNetBufferListsObject->IterativeDataPathTracker)[4 * v69 + 3];
          NetBufferLista = (PNET_BUFFER_LIST)v72;
          if ( *(_BYTE *)(v72 + 16) )
          {
            *v70 = 0LL;
            do
            {
              ChildRefCount = (unsigned int)v71->ChildRefCount;
              NetBufferListb = (PNET_BUFFER_LIST)v71->Scratch;
              v77 = ndisVerifierNdisDispatch;
              v71->ChildRefCount = 0;
              if ( v77 && ReturnNetBufferListsObject->Header.Type == 5 && ReturnNetBufferListsObject->VerifierContext )
              {
                HIDWORD(Context) = HIDWORD(ReturnNetBufferListsHandler);
                (*((void (__fastcall **)(void *, PNET_BUFFER_LIST, __int64))v77 + 17))(
                  ReturnNetBufferListsContext,
                  v71,
                  ChildRefCount);
              }
              else
              {
                ReturnNetBufferListsHandler(ReturnNetBufferListsContext, v71, ChildRefCount);
              }
              ReturnNetBufferListsObject = v95;
              v71 = NetBufferListb;
              ReturnNetBufferListsHandler = v94;
              ReturnNetBufferListsContext = v92;
            }
            while ( NetBufferListb );
            v7 = a1;
            v70 = v102;
            break;
          }
          *(_BYTE *)(v72 + 16) = 1;
          v73 = (_NET_BUFFER_LIST *)*v70;
          *v70 = 0LL;
          if ( v73 )
          {
            do
            {
              v74 = (unsigned int)v73->ChildRefCount;
              Scratch = (_NET_BUFFER_LIST *)v73->Scratch;
              v75 = ndisVerifierNdisDispatch;
              v73->ChildRefCount = 0;
              if ( v75 && v95->Header.Type == 5 && v95->VerifierContext )
              {
                HIDWORD(Context) = HIDWORD(v94);
                (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, __int64))v75 + 17))(v92, v73, v74);
              }
              else
              {
                v94(v92, v73, v74);
              }
              v73 = Scratch;
            }
            while ( Scratch );
            v7 = a1;
            MiniportHandle = v108;
            v15 = a5;
            Number = -1;
            ReturnNetBufferListsObject = v95;
            v72 = (__int64)NetBufferLista;
          }
          v70 = (_QWORD *)v72;
          v69 = (unsigned int)v107;
          *(_BYTE *)(v72 + 16) = 0;
          ReturnNetBufferListsObject = (struct _NDIS_FILTER_BLOCK *)ReturnNetBufferListsObject->NextReturnNetBufferListsObject;
          ReturnNetBufferListsHandler = v90->NextReturnNetBufferListsHandler;
          ReturnNetBufferListsContext = v90->NextReturnNetBufferListsContext;
          v92 = ReturnNetBufferListsContext;
          v95 = ReturnNetBufferListsObject;
          v94 = ReturnNetBufferListsHandler;
        }
        v78 = (_NET_BUFFER_LIST *)*v70;
        if ( *v70 )
        {
          *v70 = 0LL;
          do
          {
            v79 = (unsigned int)v78->ChildRefCount;
            v133 = (_NET_BUFFER_LIST *)v78->Scratch;
            v80 = ndisVerifierNdisDispatch;
            v78->ChildRefCount = 0;
            if ( v80 && ReturnNetBufferListsObject->Header.Type == 5 && ReturnNetBufferListsObject->VerifierContext )
            {
              HIDWORD(Context) = HIDWORD(v94);
              (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, __int64))v80 + 17))(v92, v78, v79);
            }
            else
            {
              v94(v92, v78, v79);
            }
            ReturnNetBufferListsObject = v95;
            v78 = v133;
          }
          while ( v133 );
          MiniportHandle = v108;
          v15 = a5;
          Number = -1;
        }
        goto LABEL_181;
      default:
        goto LABEL_9;
    }
    LOBYTE(v32) = v32 & 1;
    goto LABEL_86;
  }
LABEL_29:
  if ( (a5 & 2) == 0 )
  {
    v134 = (a5 & 1) != 0;
    v131 = 2;
    v98 = 0LL;
    LOBYTE(v89) = 0;
    if ( MiniportHandle->PcwDatapathEventMask || MiniportHandle->PcwDatapathCycleMask )
    {
      v89 = MiniportHandle->PcwDatapathCycleMask;
      v98 = MiniportHandle->Reserved4.Buffer;
      if ( !v98 )
      {
        v98 = MiniportHandle->Reserved4.Buffer;
      }
    }
    v18 = Alignment;
    do
    {
      v18->Flags = v18->Flags & 0xFFFFFFF4 | 8;
      v18 = (struct _NET_BUFFER_LIST *)v18->Link.Alignment;
    }
    while ( v18 );
    if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_140122870 )
    {
      ndisMarkNetBufferListCorrelationIdsAsUsed(Alignment);
    }
    if ( MiniportHandle->PeriodicReceiveQueue.NblsAllocated != (_DWORD)v6 )
    {
      v19 = v6;
      v20 = &v6->Link.Alignment;
      do
      {
        v21 = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        Alignment->Link.Alignment = (unsigned __int64)v6;
        if ( Alignment->NdisPoolHandle == PoolHandle )
        {
          _InterlockedDecrement(&MiniportHandle->PeriodicReceiveQueue.NblsAllocated);
          v44 = Alignment->FirstNetBuffer;
          v45 = (_NPAGED_LOOKASIDE_LIST *)Alignment->MiniportReserved[1];
          v46 = v44->CurrentMdl;
          if ( (v46->MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(v46->MappedSystemVa, v44->CurrentMdl);
          }
          if ( v45 )
          {
            ExFreeToNPagedLookasideList(v45, v46);
          }
          else
          {
            ExFreePoolWithTag(v46, 0);
          }
          NdisFreeNetBufferList(Alignment);
          v6 = 0LL;
        }
        else
        {
          if ( v19 )
          {
            *v20 = Alignment;
          }
          else
          {
            v19 = Alignment;
          }
          v20 = &Alignment->Link.Alignment;
        }
        Alignment = v21;
      }
      while ( v21 );
      Number = -1;
      Alignment = v19;
    }
    if ( Alignment )
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          Alignment,
          0LL,
          (unsigned __int64)MiniportHandle->Next.ReturnNetBufferListsTracker,
          0x87u,
          v134);
      }
      if ( (v89 & 0x20) != 0 )
      {
        if ( (a5 & 1) == 0 )
        {
          v131 = KfRaiseIrql(2u);
        }
        Number = KeGetPcr()->Prcb.Number;
        a2 = (struct _NET_BUFFER_LIST *)ndisPcwOffsetToPerCpuData;
        Flags = __rdtsc();
        *(_QWORD *)((char *)v98 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData + 344) = Flags;
      }
      v22 = (struct _NDIS_FILTER_BLOCK *)MiniportHandle->Next.ReturnNetBufferListsObject;
      v23 = (__int64 (__fastcall *)(__int64, __int64, __int64))MiniportHandle->Next.ReturnNetBufferListsHandler;
      v24 = (__int64)MiniportHandle->Next.ReturnNetBufferListsContext;
      if ( v22->Header.Type != 17 )
      {
        if ( (a5 & 1) != 0 || KeGetCurrentIrql() == 2 )
        {
          ndisInvokeIterativeDatapath<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
            Alignment,
            (__int64)a2,
            Flags,
            v134,
            v22,
            v24,
            v23);
          goto LABEL_55;
        }
        if ( MiniportHandle->Header.Type == 5 )
        {
          if ( !ndisIsLwfGuaranteedStackSpaceAvailable() )
          {
            v47 = 24576;
            Parameter[2] = v23;
            v123 = 0;
            Parameter[0] = v22;
            Parameter[1] = v24;
            Parameter[3] = Alignment;
            Parameter[4] = 0LL;
            v122 = 0;
            if ( (unsigned int)Size > 0x6000 )
            {
              v47 = Size;
            }
            if ( KeExpandKernelStackAndCalloutEx(
                   (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
                   Parameter,
                   v47,
                   0,
                   0LL) < 0 )
            {
              if ( *(_DWORD *)ndisNblTrackerMode )
              {
                ndisNblTrackerTransferOwnershipInternal(
                  Alignment,
                  (unsigned __int64)MiniportHandle->Reserved30,
                  0xA0uLL,
                  1u,
                  0);
              }
              v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&MiniportHandle->FirstPendingPacket);
              v49 = &MiniportHandle->WakeUpDpcTimer.Dpc.TargetInfoAsUlong;
              MiniportHandle->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
              for ( j = *(_QWORD **)&MiniportHandle->WakeUpDpcTimer.Dpc.TargetInfoAsUlong; j; j = (_QWORD *)*j )
              {
                v49 = j;
              }
              *v49 = Alignment;
              ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)MiniportHandle);
              MiniportHandle->ReturnPacketsQueue = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)&MiniportHandle->FirstPendingPacket, v48);
            }
            goto LABEL_55;
          }
          IsFilterVerified = ndisIsFilterVerified(v22);
          v26 = 0LL;
          v27 = Alignment;
          v28 = v24;
          if ( !IsFilterVerified )
          {
            goto LABEL_54;
          }
          (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, bool, void *, __int64 (__fastcall *)(__int64, __int64, __int64)))ndisVerifierNdisDispatch
           + 17))(
            v24,
            Alignment,
            (a5 & 1) != 0,
            v22->VerifierContext,
            v23);
LABEL_55:
          if ( (v89 & 0x20) != 0 )
          {
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            v29 = (char *)v98 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
            v30 = __rdtsc();
            *((_QWORD *)v29 + 18) += (((unsigned __int64)HIDWORD(v30) << 32) | (unsigned int)v30)
                                   - *((_QWORD *)v29 + 43);
            *((_QWORD *)v29 + 43) = 0LL;
            if ( v131 != 2 )
            {
              KeLowerIrql(v131);
            }
          }
          return;
        }
      }
      v26 = (a5 & 1) != 0;
      v27 = Alignment;
      v28 = v24;
LABEL_54:
      v23(v28, (__int64)v27, v26);
      goto LABEL_55;
    }
  }
}
