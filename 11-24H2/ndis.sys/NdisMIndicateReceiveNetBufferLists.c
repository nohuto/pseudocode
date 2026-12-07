/*
 * XREFs of NdisMIndicateReceiveNetBufferLists
 * Callers:
 *     ?IndicateReceivedNbls@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisAddNblContextTerminator@@YAPEAU_NET_BUFFER_LIST@@PEAPEAU1@PEAKPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisCallPreviousReturnHandler@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisMDummyReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqqqqqqq_EtwWriteTransfer
 *     ndisGenerateCorrelationIds
 *     PktMonClientNblDrop
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMIndicateReceiveNetBufferLists(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  __int64 v5; // r15
  int v6; // r12d
  NDIS_PORT_NUMBER v7; // r14d
  __int64 v9; // rcx
  char v10; // si
  PNET_BUFFER_LIST v11; // rbx
  __int64 v12; // rbx
  void (*v13)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r15
  __int64 v14; // r13
  struct _NET_BUFFER_LIST *v15; // r14
  unsigned int v16; // r15d
  struct _NDIS_RCV_TRACKER_ARRAY *v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdx
  char *Pool2; // rbx
  _QWORD *v21; // r15
  struct _NET_BUFFER_LIST *v22; // rcx
  void *v23; // rdx
  struct _NDIS_OPEN_BLOCK *v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // r14d
  __int64 v27; // r9
  struct _NDIS_OPEN_BLOCK *v28; // rdx
  struct _NDIS_OPEN_BLOCK *v29; // rdx
  signed __int64 v30; // rbx
  unsigned int v31; // r15d
  _DWORD *v32; // r13
  __int64 v33; // r14
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned int v36; // r10d
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r8
  PNET_BUFFER_LIST v43; // r14
  int v44; // eax
  unsigned __int32 v45; // ecx
  void *v46; // rax
  unsigned int v47; // r9d
  unsigned __int64 *v48; // rdx
  PNET_BUFFER_LIST v49; // rax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r14
  __int64 v52; // r8
  __int64 v53; // rax
  unsigned __int64 v54; // r14
  int v55; // ecx
  unsigned int v56; // edx
  __int64 v57; // rax
  unsigned __int64 v58; // r14
  int v59; // ecx
  unsigned int v60; // edx
  __int64 v61; // rax
  struct _NET_BUFFER_LIST *v62; // rbx
  _QWORD *Alignment; // r9
  __int64 v64; // rax
  unsigned int CorrelationIds; // eax
  int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rcx
  unsigned __int64 v69; // rax
  KIRQL v70; // al
  __int64 v71; // rax
  unsigned int v72; // r14d
  bool v73; // zf
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rax
  __int64 v78; // rdx
  int v79; // ecx
  unsigned int v80; // edx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rdx
  LARGE_INTEGER *v84; // rbx
  LARGE_INTEGER i; // rax
  int v86; // ecx
  __int64 v87; // r8
  struct _NET_BUFFER_LIST *v88; // r14
  __int64 v89; // r8
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // r8
  unsigned int j; // eax
  int Context; // [rsp+20h] [rbp-E0h]
  unsigned int v96; // [rsp+60h] [rbp-A0h]
  unsigned int v97; // [rsp+60h] [rbp-A0h]
  unsigned int v98; // [rsp+60h] [rbp-A0h]
  unsigned int v99; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v100; // [rsp+70h] [rbp-90h]
  char v101; // [rsp+74h] [rbp-8Ch]
  KIRQL v102; // [rsp+75h] [rbp-8Bh]
  PNET_BUFFER_LIST NetBufferLista; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 *v104; // [rsp+80h] [rbp-80h]
  struct _NDIS_OPEN_BLOCK *v105; // [rsp+88h] [rbp-78h]
  unsigned int v106; // [rsp+90h] [rbp-70h]
  unsigned int Number; // [rsp+94h] [rbp-6Ch]
  unsigned __int64 LowLimit; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 HighLimit; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v110; // [rsp+A8h] [rbp-58h]
  __int128 v111; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v112; // [rsp+C0h] [rbp-40h]
  __int64 v113; // [rsp+D0h] [rbp-30h]
  __int128 v114; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v115; // [rsp+E8h] [rbp-18h]
  __int64 v116; // [rsp+F8h] [rbp-8h]
  __int128 v117; // [rsp+100h] [rbp+0h] BYREF
  __int128 v118; // [rsp+110h] [rbp+10h]
  __int64 v119; // [rsp+120h] [rbp+20h]
  unsigned __int64 v120; // [rsp+128h] [rbp+28h]
  __int64 v121; // [rsp+130h] [rbp+30h]
  volatile unsigned __int64 TickCountQuad; // [rsp+138h] [rbp+38h]
  _QWORD Parameter[4]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v124; // [rsp+160h] [rbp+60h]
  unsigned int v125; // [rsp+164h] [rbp+64h]
  ULONG v126; // [rsp+168h] [rbp+68h]
  int v127; // [rsp+16Ch] [rbp+6Ch]
  _QWORD v128[3]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE WatchdogInformation[32]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v130; // [rsp+1A8h] [rbp+A8h]
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+108h] BYREF

  v5 = 0LL;
  v100 = PortNumber;
  LOBYTE(v6) = 0;
  NetBufferLista = NetBufferList;
  v7 = PortNumber;
  v99 = NumberOfNetBufferLists;
  v102 = 2;
  v110 = 0LL;
  Number = -1;
  if ( *((_DWORD *)MiniportAdapterHandle + 12) || *((_DWORD *)MiniportAdapterHandle + 20) )
  {
    v5 = *((_QWORD *)MiniportAdapterHandle + 5);
    v6 = *((_DWORD *)MiniportAdapterHandle + 20);
    v110 = v5;
    if ( !v5 )
    {
      v5 = *((_QWORD *)MiniportAdapterHandle + 5);
      v110 = v5;
    }
  }
  v9 = *((_QWORD *)MiniportAdapterHandle + 314);
  v10 = ReceiveFlags;
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 || !v9 )
  {
    goto LABEL_4;
  }
  switch ( *(_BYTE *)v9 )
  {
    case 5:
      v44 = *(_DWORD *)(v9 + 56) >> 10;
      break;
    case 0x11:
      v44 = *(_DWORD *)(v9 + 3688) >> 12;
      break;
    case 0x12:
      v44 = *(_DWORD *)(v9 + 224) >> 31;
      goto LABEL_121;
    default:
      goto LABEL_4;
  }
  LOBYTE(v44) = v44 & 1;
LABEL_121:
  if ( (_BYTE)v44 )
  {
    v62 = ndisAddNblContextTerminator(
            &NetBufferLista,
            &v99,
            *((struct _NDIS_OBJECT_HEADER **)MiniportAdapterHandle + 314));
    if ( v62 )
    {
      if ( byte_140122870 && (*((_DWORD *)MiniportAdapterHandle + 1468) & 2) != 0 )
      {
        PktMonClientNblDropNdis(
          (__int64)MiniportAdapterHandle + 5816,
          (__int64)v62,
          *(__int64 *)&PortNumber,
          1LL,
          -1073741670,
          -536866800);
      }
      if ( (ReceiveFlags & 2) == 0 )
      {
        ndisCallPreviousReturnHandler((struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle, v62, ReceiveFlags);
      }
      if ( !NetBufferLista )
      {
        return;
      }
    }
  }
LABEL_4:
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x800) != 0 )
  {
    ndisNblVerifyRxIndication(
      NetBufferLista,
      v7,
      v99,
      ReceiveFlags,
      (const struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle,
      *((enum _NDIS_MEDIUM *)MiniportAdapterHandle + 459));
    ndisNblPoisonScratchFields(NetBufferLista);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( (ReceiveFlags & 1) == 0 )
    {
      v102 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    *(_QWORD *)&PortNumber = ndisPcwOffsetToPerCpuData;
    *(_QWORD *)(ndisPcwOffsetToPerCpuData + v5 + ndisPcwPerCpuDataStride * Number + 320) = __rdtsc();
  }
  if ( (*((_DWORD *)MiniportAdapterHandle + 670) & 1) != 0 )
  {
    v84 = (LARGE_INTEGER *)NetBufferLista;
    for ( i = KeQueryPerformanceCounter(0LL); v84; v84 = (LARGE_INTEGER *)v84->QuadPart )
    {
      v84[44] = i;
    }
  }
  if ( !*((_BYTE *)MiniportAdapterHandle + 2664) )
  {
    ndisMDummyReceiveNetBufferLists(
      MiniportAdapterHandle,
      NetBufferLista,
      *(__int64 *)&PortNumber,
      *(__int64 *)&NumberOfNetBufferLists,
      ReceiveFlags);
    goto LABEL_53;
  }
  v11 = NetBufferLista;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( (__int64)NetBufferLista->NetBufferListInfo[13] > 0 )
    {
      Alignment = (_QWORD *)NetBufferLista->Link.Alignment;
      if ( NetBufferLista->Link.Alignment )
      {
        do
        {
          v64 = Alignment[31];
          if ( !v64 || v64 < 0 )
          {
            CorrelationIds = ndisGenerateCorrelationIds(1u);
            Alignment[31] = CorrelationIds;
          }
          Alignment = (_QWORD *)*Alignment;
        }
        while ( Alignment );
      }
    }
    else
    {
      v45 = _InterlockedExchangeAdd(&dword_14011FF28, v99);
      if ( v99 + v45 < v45 )
      {
        v45 = _InterlockedExchangeAdd(&dword_14011FF28, v99);
      }
      do
      {
        if ( (__int64)v11->NetBufferListInfo[13] <= 0 )
        {
          v46 = (void *)v45++;
          v11->NetBufferListInfo[13] = v46;
        }
        v11 = (PNET_BUFFER_LIST)v11->Link.Alignment;
      }
      while ( v11 );
      v11 = NetBufferLista;
    }
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      v11,
      *((_QWORD *)MiniportAdapterHandle + 510),
      *((_QWORD *)MiniportAdapterHandle + 313),
      ((ReceiveFlags & 2) != 0) + 128,
      ReceiveFlags & 1);
  }
  if ( byte_140122870 )
  {
    v71 = *((_QWORD *)MiniportAdapterHandle + 738);
    if ( v71 )
    {
      if ( (*(_DWORD *)(v71 + 56) & 1) != 0 )
      {
        v72 = *((_DWORD *)MiniportAdapterHandle + 1478);
        v73 = (v11->NblFlags & 0x8000) == 0;
        v111 = 0LL;
        LODWORD(v113) = 0;
        v112 = 0LL;
        if ( v73 && ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
        {
          v74 = *((_QWORD *)MiniportAdapterHandle + 737);
          LOWORD(v111) = 40;
          *((_QWORD *)&v111 + 1) = v11;
          LODWORD(v112) = 1;
          *(_QWORD *)((char *)&v112 + 4) = v72 | 0x100000000LL;
          v113 = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1) + 40LL))(
            xmmword_140122890,
            v74,
            &v111,
            0LL);
          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
        }
        v7 = v100;
      }
    }
  }
  v12 = *((_QWORD *)MiniportAdapterHandle + 314);
  v13 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))*((_QWORD *)MiniportAdapterHandle
                                                                                               + 328);
  v14 = *((_QWORD *)MiniportAdapterHandle + 312);
  TickCountQuad = SharedUserData.TickCountQuad;
  if ( *(_BYTE *)v12 != 17 )
  {
    if ( (ReceiveFlags & 2) == 0 && ((ReceiveFlags & 1) != 0 || KeGetCurrentIrql() == 2) )
    {
      v47 = KeGetPcr()->Prcb.Number;
      v48 = v128;
      v49 = NetBufferLista;
      LODWORD(v105) = v47;
      v128[2] = 0LL;
      v104 = v128;
      v50 = NetBufferLista->Link.Alignment;
      v128[0] = NetBufferLista;
      v128[1] = NetBufferLista;
      NetBufferLista->Scratch = 0LL;
      v49->ChildRefCount = ReceiveFlags;
      v49->Status = v7;
      if ( v50 )
      {
        *(_QWORD *)(v50 + 112) = v99;
      }
      while ( *(_BYTE *)v12 == 5 )
      {
        v51 = *v48;
        if ( !*v48 )
        {
          break;
        }
        v52 = v12;
        v53 = 96LL * v47 + *(_QWORD *)(v12 + 424) + 48LL;
        v121 = v53;
        if ( *(_BYTE *)(v53 + 16) )
        {
          *v48 = 0LL;
          do
          {
            v79 = *(_DWORD *)(v51 + 132);
            v80 = *(_DWORD *)(v51 + 140);
            LowLimit = *(_QWORD *)(v51 + 112);
            v81 = *(_QWORD *)v51;
            LODWORD(v105) = v79;
            v106 = v80;
            if ( v81 )
            {
              v98 = *(_DWORD *)(v81 + 112);
            }
            else
            {
              v98 = 1;
            }
            *(_DWORD *)(v51 + 132) = 0;
            if ( byte_140122870 )
            {
              if ( *(_BYTE *)v12 == 5 )
              {
                v91 = *(_QWORD *)(v12 + 872);
                if ( v91 )
                {
                  if ( (*(_DWORD *)(v91 + 56) & 1) != 0 )
                  {
                    PktMonClientNblLogNdis(v12 + 848, v51, v52, 1);
                    v79 = (int)v105;
                    v80 = v106;
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v93 = *(_QWORD *)(v12 + 776)) != 0 )
            {
              (*((void (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, int, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
               + 14))(
                v14,
                v51,
                v80,
                v98,
                v79,
                v93,
                v13);
            }
            else
            {
              ((void (__fastcall *)(__int64, unsigned __int64, _QWORD, _QWORD, int))v13)(v14, v51, v80, v98, v79);
            }
            v51 = LowLimit;
          }
          while ( LowLimit );
          v48 = v104;
          break;
        }
        *(_BYTE *)(v53 + 16) = 1;
        v54 = *v48;
        *v48 = 0LL;
        if ( v54 )
        {
          do
          {
            v55 = *(_DWORD *)(v54 + 132);
            v56 = *(_DWORD *)(v54 + 140);
            v120 = *(_QWORD *)(v54 + 112);
            v57 = *(_QWORD *)v54;
            LODWORD(v104) = v55;
            v100 = v56;
            if ( v57 )
            {
              v96 = *(_DWORD *)(v57 + 112);
            }
            else
            {
              v96 = 1;
            }
            *(_DWORD *)(v54 + 132) = 0;
            if ( byte_140122870 )
            {
              if ( *(_BYTE *)v12 == 5 )
              {
                v75 = *(_QWORD *)(v12 + 872);
                if ( v75 )
                {
                  if ( (*(_DWORD *)(v75 + 56) & 1) != 0 )
                  {
                    v106 = *(_DWORD *)(v12 + 880);
                    v73 = (*(_DWORD *)(v54 + 128) & 0x8000) == 0;
                    memset(WatchdogInformation, 0, sizeof(WatchdogInformation));
                    LODWORD(v130) = 0;
                    if ( v73 )
                    {
                      if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                      {
                        v76 = *(_QWORD *)(v12 + 864);
                        *(_QWORD *)&WatchdogInformation[20] = v106 | 0x100000000LL;
                        strcpy(WatchdogInformation, "(");
                        *(_QWORD *)&WatchdogInformation[8] = v54;
                        *(_DWORD *)&WatchdogInformation[16] = 1;
                        v130 = 0LL;
                        (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1)
                                                                                 + 40LL))(
                          xmmword_140122890,
                          v76,
                          WatchdogInformation,
                          0LL);
                        ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                      }
                      v56 = v100;
                      v55 = (int)v104;
                    }
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v89 = *(_QWORD *)(v12 + 776)) != 0 )
            {
              (*((void (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, int, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
               + 14))(
                v14,
                v54,
                v56,
                v96,
                v55,
                v89,
                v13);
            }
            else
            {
              ((void (__fastcall *)(__int64, unsigned __int64, _QWORD, _QWORD, int))v13)(v14, v54, v56, v96, v55);
            }
            v54 = v120;
          }
          while ( v120 );
          v10 = ReceiveFlags;
          v52 = v12;
          v53 = v121;
          v47 = (unsigned int)v105;
        }
        *(_BYTE *)(v53 + 16) = 0;
        v48 = (unsigned __int64 *)v53;
        v12 = *(_QWORD *)(v12 + 520);
        v13 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))(v52 + 496);
        v14 = *(_QWORD *)(v52 + 504);
        v104 = (unsigned __int64 *)v53;
      }
      v58 = *v48;
      if ( *v48 )
      {
        *v48 = 0LL;
        do
        {
          v59 = *(_DWORD *)(v58 + 132);
          v60 = *(_DWORD *)(v58 + 140);
          LowLimit = *(_QWORD *)(v58 + 112);
          v61 = *(_QWORD *)v58;
          LODWORD(v104) = v59;
          v100 = v60;
          if ( v61 )
          {
            v97 = *(_DWORD *)(v61 + 112);
          }
          else
          {
            v97 = 1;
          }
          *(_DWORD *)(v58 + 132) = 0;
          if ( byte_140122870 )
          {
            if ( *(_BYTE *)v12 == 5 )
            {
              v82 = *(_QWORD *)(v12 + 872);
              if ( v82 )
              {
                if ( (*(_DWORD *)(v82 + 56) & 1) != 0 )
                {
                  LODWORD(v105) = *(_DWORD *)(v12 + 880);
                  v73 = (*(_DWORD *)(v58 + 128) & 0x8000) == 0;
                  v114 = 0LL;
                  LODWORD(v116) = 0;
                  v115 = 0LL;
                  if ( v73 )
                  {
                    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                    {
                      v83 = *(_QWORD *)(v12 + 864);
                      *(_QWORD *)((char *)&v115 + 4) = (unsigned int)v105 | 0x100000000LL;
                      LOWORD(v114) = 40;
                      *((_QWORD *)&v114 + 1) = v58;
                      LODWORD(v115) = 1;
                      v116 = 0LL;
                      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1)
                                                                                  + 40LL))(
                        xmmword_140122890,
                        v83,
                        &v114,
                        0LL);
                      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                    }
                    v60 = v100;
                    v59 = (int)v104;
                  }
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v92 = *(_QWORD *)(v12 + 776)) != 0 )
          {
            (*((void (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, int, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              v14,
              v58,
              v60,
              v97,
              v59,
              v92,
              v13);
          }
          else
          {
            ((void (__fastcall *)(__int64, unsigned __int64, _QWORD, _QWORD, int))v13)(v14, v58, v60, v97, v59);
          }
          v58 = LowLimit;
        }
        while ( LowLimit );
        v10 = ReceiveFlags;
      }
    }
    else
    {
      LODWORD(v105) = Size;
      v40 = KeGetPcr()->Prcb.Number << 12;
      v41 = *(_QWORD *)(v40 + qword_1401220C0);
      LowLimit = v41;
      v42 = *(_QWORD *)(v40 + qword_1401220B8);
      HighLimit = v42;
      if ( v41 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v42 )
      {
        IoGetStackLimits(&LowLimit, &HighLimit);
        v41 = LowLimit;
      }
      if ( (unsigned __int64)&retaddr - v41 < (unsigned int)v105 )
      {
        v86 = 24576;
        Parameter[3] = NetBufferLista;
        v125 = v99;
        v127 = 0;
        Parameter[0] = v12;
        Parameter[1] = v14;
        Parameter[2] = v13;
        v124 = v100;
        v126 = ReceiveFlags;
        if ( (unsigned int)Size > 0x6000 )
        {
          v86 = Size;
        }
        if ( KeExpandKernelStackAndCalloutEx(
               ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
               Parameter,
               v86,
               0,
               0LL) < 0 )
        {
          v88 = NetBufferLista;
          if ( byte_140122870 && (*(_DWORD *)(v12 + 840) & 2) != 0 )
          {
            PktMonClientNblDropNdis(v12 + 784, (__int64)NetBufferLista, v87, 1LL, -1073741670, -536866813);
          }
          NdisSetStatusInNblChain(v88, -1073741670);
          for ( j = 0; v88; ++j )
          {
            v88 = (struct _NET_BUFFER_LIST *)v88->Link.Alignment;
          }
          _InterlockedAdd((volatile signed __int32 *)(v12 + 292), j);
          if ( (ReceiveFlags & 2) == 0 )
          {
            ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v12, NetBufferLista, 0);
          }
        }
      }
      else
      {
        v43 = NetBufferLista;
        if ( byte_140122870 )
        {
          if ( *(_BYTE *)v12 == 5 )
          {
            v77 = *(_QWORD *)(v12 + 872);
            if ( v77 )
            {
              if ( (*(_DWORD *)(v77 + 56) & 1) != 0 )
              {
                LODWORD(v105) = *(_DWORD *)(v12 + 880);
                v73 = (NetBufferLista->NblFlags & 0x8000) == 0;
                v117 = 0LL;
                LODWORD(v119) = 0;
                v118 = 0LL;
                if ( v73 )
                {
                  if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                  {
                    v78 = *(_QWORD *)(v12 + 864);
                    LOWORD(v117) = 40;
                    *(_QWORD *)((char *)&v118 + 4) = (unsigned int)v105 | 0x100000000LL;
                    *((_QWORD *)&v117 + 1) = v43;
                    LODWORD(v118) = 1;
                    v119 = 0LL;
                    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1)
                                                                                + 40LL))(
                      xmmword_140122890,
                      v78,
                      &v117,
                      0LL);
                    ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                  }
                }
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && *(_BYTE *)v12 == 5 && (v90 = *(_QWORD *)(v12 + 776)) != 0 )
        {
          (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
           + 14))(
            v14,
            v43,
            v100,
            v99,
            ReceiveFlags,
            v90,
            v13);
        }
        else
        {
          ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))v13)(
            v14,
            v43,
            v100,
            v99,
            ReceiveFlags);
        }
      }
    }
    goto LABEL_39;
  }
  if ( v13 == ndisMTopReceiveNetBufferLists )
  {
    v15 = NetBufferLista;
    if ( (NetBufferLista->NblFlags & 0x8000) != 0 )
    {
      (*(void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))(v14 + 2144))(
        v14,
        NetBufferLista,
        v100,
        v99,
        ReceiveFlags);
    }
    else
    {
      if ( *(_BYTE *)(v14 + 2665) )
      {
        v105 = 0LL;
        LODWORD(v104) = 0;
        v101 = 0;
        if ( ((ReceiveFlags & 1) != 0 || KeGetCurrentIrql() == 2)
          && ndisPerProcRcvTrackers
          && (v16 = KeGetPcr()->Prcb.Number,
              v17 = ndisPerProcRcvTrackers,
              v15 = NetBufferLista,
              v18 = 2096LL * v16,
              LODWORD(v104) = v16,
              v19 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v18),
              (unsigned int)v19 < 3) )
        {
          v101 = 1;
          *(_DWORD *)((char *)ndisPerProcRcvTrackers + v18) = v19 + 1;
          Pool2 = (char *)v17 + 696 * v19 + v18 + 8;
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
            goto LABEL_36;
          }
        }
        v21 = *(_QWORD **)(v14 + 400);
        Pool2[692] = 0;
        v22 = v15;
        if ( (ReceiveFlags & 2) != 0 )
        {
          v23 = v105;
        }
        else
        {
          do
          {
            v23 = v22;
            v22->Flags = v22->Flags & 0xFFFFFFF0 | 4;
            v22 = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
          }
          while ( v22 );
        }
        v24 = (struct _NDIS_OPEN_BLOCK *)v21[41];
        v105 = v24;
        if ( v24 && v24->ProtocolHandle->MajorNdisVersion >= 6u )
        {
          ndisMIndicateNetBufferListsToOpen(v24, v15, v100, v99, ReceiveFlags);
          *((_QWORD *)Pool2 + 8) = 0LL;
          *((_DWORD *)Pool2 + 20) = 0;
        }
        else
        {
          v25 = v99;
          *((_QWORD *)Pool2 + 3) = v15;
          v26 = v100;
          *((_DWORD *)Pool2 + 10) = v100;
          *((_QWORD *)Pool2 + 1) = v21;
          *((_DWORD *)Pool2 + 4) = ReceiveFlags;
          *(_QWORD *)Pool2 = v14;
          *((_QWORD *)Pool2 + 4) = v23;
          *((_DWORD *)Pool2 + 11) = v25;
          ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          if ( *((_QWORD *)Pool2 + 8) || *((_DWORD *)Pool2 + 172) )
          {
            if ( !*v21 || v26 )
            {
              Pool2[692] = 1;
            }
            else
            {
              ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
            if ( !v105 )
            {
              v28 = (struct _NDIS_OPEN_BLOCK *)v21[1];
              if ( v28 )
              {
                ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v28);
              }
              v29 = (struct _NDIS_OPEN_BLOCK *)v21[2];
              if ( v29 )
              {
                if ( (ReceiveFlags & 2) != 0 )
                {
                  ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v29);
                }
                else
                {
                  ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
                }
              }
            }
          }
        }
        if ( !Pool2[692] )
        {
          goto LABEL_37;
        }
        v15 = (struct _NET_BUFFER_LIST *)*((_QWORD *)Pool2 + 8);
LABEL_36:
        if ( v15 )
        {
          if ( byte_140122870 && (*(_DWORD *)(v14 + 5872) & 2) != 0 )
          {
            PktMonClientNblDrop(v14 + 5816, (__int64)v15, *(_DWORD *)(v14 + 5868), v27, Context, 1, 204, -536866809);
          }
          if ( (ReceiveFlags & 2) == 0 )
          {
            ndisReturnNetBufferListsInternal((char *)v14, v15, ReceiveFlags & 1, 0LL);
          }
        }
LABEL_37:
        if ( v101 )
        {
          --*((_DWORD *)ndisPerProcRcvTrackers + 524 * (unsigned int)v104);
        }
        else if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        goto LABEL_39;
      }
      (*(void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))(v14 + 2136))(
        v14,
        NetBufferLista,
        v100,
        v99,
        ReceiveFlags);
    }
  }
  else
  {
    ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))v13)(
      v14,
      NetBufferLista,
      v7,
      v99,
      ReceiveFlags);
  }
LABEL_39:
  v30 = (__int64)((SharedUserData.TickCountQuad - TickCountQuad) * ndisTimeIncrement) / 10000;
  if ( (v10 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    memset(WatchdogInformation, 0, 20);
    v31 = 512;
    v32 = (_DWORD *)(*((_QWORD *)MiniportAdapterHandle + 412) + (KeGetPcr()->Prcb.Number << 12));
    v33 = (unsigned int)*v32;
    LODWORD(v104) = ndisPeriodicReceivesNblCounts[v33];
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)WatchdogInformation) < 0 )
    {
      LOBYTE(v36) = 0;
    }
    else
    {
      if ( *(_DWORD *)WatchdogInformation )
      {
        HIDWORD(v34) = 0;
        v31 = (int)v104 * (1024 - (*(_DWORD *)&WatchdogInformation[4] << 10) / *(_DWORD *)WatchdogInformation) / v99;
      }
      if ( *(_DWORD *)&WatchdogInformation[8] )
      {
        v35 = (*(_DWORD *)&WatchdogInformation[12] << 10) / *(_DWORD *)&WatchdogInformation[8];
        if ( v35 > 0x200 )
        {
          v35 = 1024;
        }
        HIDWORD(v34) = 0;
        v36 = (unsigned int)v104 * (1024 - v35) / v99;
      }
      else
      {
        LOBYTE(v36) = 0;
      }
    }
    v37 = (unsigned int)(v33 + 1);
    if ( (unsigned int)v37 < 0xB && v31 < 0x200
      || (_DWORD)v33 && v31 > 0x300 && (v37 = (unsigned int)(v33 - 1), (_DWORD)v33 != 12) )
    {
      *v32 = v37;
      if ( (byte_140120105 & 2) != 0 )
      {
        LODWORD(v34) = KeGetPcr()->Prcb.Number;
        McTemplateK0qqqqqqqq_EtwWriteTransfer(
          v37,
          v34,
          (const GUID *)((char *)MiniportAdapterHandle + 4008),
          (*((_QWORD *)MiniportAdapterHandle + 503) >> 24) & 0xFFFFFF,
          v34,
          v99,
          v30,
          ndisPeriodicReceivesNblCounts[v33],
          ndisPeriodicReceivesNblCounts[v37],
          v31,
          v36);
      }
    }
  }
  v38 = v10 & 2;
  if ( (v10 & 2) != 0 && *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      NetBufferLista,
      *((_QWORD *)MiniportAdapterHandle + 313),
      *((_QWORD *)MiniportAdapterHandle + 510),
      0x8Eu,
      v10 & 1);
    v38 = v10 & 2;
  }
  if ( !Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( !byte_140122870 )
    {
      goto LABEL_53;
    }
    v38 = v10 & 2;
  }
  if ( v38 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(NetBufferLista);
  }
LABEL_53:
  if ( (v6 & 4) != 0 )
  {
    v67 = Number;
    if ( Number == -1 )
    {
      v67 = KeGetPcr()->Prcb.Number;
    }
    v68 = v110 + ndisPcwPerCpuDataStride * v67 + ndisPcwOffsetToPerCpuData;
    v69 = __rdtsc();
    *(_QWORD *)(v68 + 120) += (((unsigned __int64)HIDWORD(v69) << 32) | (unsigned int)v69) - *(_QWORD *)(v68 + 320);
    v70 = v102;
    *(_QWORD *)(v68 + 320) = 0LL;
    if ( v70 != 2 )
    {
      KeLowerIrql(v70);
    }
  }
  if ( (v10 & 2) != 0 )
  {
    v39 = *((_QWORD *)MiniportAdapterHandle + 314);
    if ( ndisNblContextVerifierMode )
    {
      if ( ndisNblContextVerifierMode != 3 && v39 )
      {
        switch ( *(_BYTE *)v39 )
        {
          case 5:
            v66 = *(_DWORD *)(v39 + 56) >> 10;
            break;
          case 0x11:
            v66 = *(_DWORD *)(v39 + 3688) >> 12;
            break;
          case 0x12:
            v66 = *(_DWORD *)(v39 + 224) >> 31;
            goto LABEL_161;
          default:
            return;
        }
        LOBYTE(v66) = v66 & 1;
LABEL_161:
        if ( (_BYTE)v66 )
        {
          ndisRemoveNblContextTerminator(
            (ULONG_PTR)NetBufferLista,
            *((struct _NDIS_OBJECT_HEADER **)MiniportAdapterHandle + 314));
        }
      }
    }
  }
}
