/*
 * XREFs of WfpProcessOutTransportStackIndication
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     CheckBypassForTunneledIpsecTraffic
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     IppDereferenceInterface
 *     IppInspectStartNeighborDiscovery
 *     IPSecGetSaFromOutboundContext
 *     IPSecPacketIsContextSendPass2
 *     IpSecTlPacketsOutProcessing
 *     IsUdpPacketGoingToConnectedPeer
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     PplFreeToLookasideList
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 *     ProcessOutboundTransportLayerClassify
 *     TlShimDirectClassify
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     TlShimLookupLayerCache
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAcquireFastWriteLock
 *     WfpAcquireSpinLock
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepTokenInformationCleanup
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpFreeTemporaryAleEndpoint
 *     WfpGetConnectionContext
 *     WfpIndicateSendControl
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReleaseFastWriteLock
 *     WfpReportInetAction
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectStreamPacket
 *     WPP_SF_qdddd
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        UCHAR *a7,
        unsigned __int8 a8,
        void *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        void *a14,
        int a15,
        __int64 a16,
        SCOPE_ID *a17,
        ULONG a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  PKSPIN_LOCK v23; // rsi
  PKSPIN_LOCK v24; // rdi
  int v25; // r15d
  unsigned __int16 v26; // r15
  signed __int64 inserted; // rax
  int v28; // r12d
  int v29; // r13d
  char *v30; // r14
  int **v31; // rdi
  __int64 v32; // rdx
  unsigned int v33; // ebx
  __int64 v34; // r8
  unsigned __int16 v35; // r13
  UCHAR *v36; // rsi
  int v37; // ecx
  NET_BUFFER_LIST *v38; // r15
  char v39; // r8
  signed __int32 v40; // edx
  unsigned __int32 v41; // ecx
  unsigned int v42; // ebx
  int v44; // esi
  NET_BUFFER_LIST *v45; // r13
  int v46; // r14d
  int v47; // r15d
  _QWORD *v48; // rax
  __int64 v49; // rbx
  int v50; // ebx
  PKSPIN_LOCK v51; // rax
  int v52; // eax
  int v53; // eax
  _QWORD *v54; // rsi
  int v55; // r14d
  unsigned __int16 v56; // si
  __int64 v57; // rax
  KIRQL v58; // si
  __int64 v59; // rcx
  char v60; // bl
  _DWORD *v61; // rsi
  _DWORD *v62; // rbx
  PKSPIN_LOCK v63; // r15
  int v64; // eax
  __int64 v65; // rax
  int v66; // r9d
  __int64 v67; // rax
  void *v68; // rbx
  void **v69; // r14
  void *v70; // rsi
  _DWORD *v71; // rdx
  void *v72; // rbx
  KSPIN_LOCK *v73; // rcx
  void (__fastcall *v74)(KSPIN_LOCK *); // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r15
  __int64 SaFromOutboundContext; // rax
  __int64 v79; // r13
  __int64 v80; // rdx
  __int64 v81; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v83; // rcx
  int v84; // ebx
  _DWORD **v85; // rax
  int v86; // ecx
  PKSPIN_LOCK v87; // rsi
  unsigned __int16 v88; // si
  KSPIN_LOCK v89; // rcx
  int v90; // edx
  KSPIN_LOCK v91; // rax
  __int64 v92; // rsi
  _DWORD *v93; // rbx
  NET_BUFFER_LIST *v94; // rax
  UCHAR *v95; // rdx
  KSPIN_LOCK *v96; // rsi
  signed __int64 v97; // rax
  __int64 v98; // [rsp+28h] [rbp-130h]
  __int64 v99; // [rsp+30h] [rbp-128h]
  __int64 v100; // [rsp+38h] [rbp-120h]
  __int64 v101; // [rsp+40h] [rbp-118h]
  __int64 v102; // [rsp+50h] [rbp-108h]
  unsigned int v104; // [rsp+DCh] [rbp-7Ch] BYREF
  __int16 v105; // [rsp+E0h] [rbp-78h]
  __int16 v106; // [rsp+E2h] [rbp-76h]
  char v107; // [rsp+E4h] [rbp-74h]
  KIRQL v108; // [rsp+E5h] [rbp-73h]
  unsigned __int16 v109[4]; // [rsp+E8h] [rbp-70h]
  PKSPIN_LOCK v110; // [rsp+F0h] [rbp-68h] BYREF
  char v111[8]; // [rsp+F8h] [rbp-60h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+100h] [rbp-58h] BYREF
  __int64 v113; // [rsp+108h] [rbp-50h]
  int v114; // [rsp+110h] [rbp-48h] BYREF
  UCHAR *Address; // [rsp+118h] [rbp-40h]
  __int64 v116; // [rsp+120h] [rbp-38h] BYREF
  __int64 v117; // [rsp+128h] [rbp-30h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-28h] BYREF
  HANDLE injectionContext; // [rsp+138h] [rbp-20h] BYREF
  __int64 v120; // [rsp+140h] [rbp-18h] BYREF
  _DWORD *v121; // [rsp+148h] [rbp-10h] BYREF
  int v122; // [rsp+150h] [rbp-8h] BYREF
  int v123; // [rsp+154h] [rbp-4h]
  int v124; // [rsp+158h] [rbp+0h]
  _DWORD *v125; // [rsp+160h] [rbp+8h] BYREF
  PVOID Context; // [rsp+168h] [rbp+10h] BYREF
  __int64 v127; // [rsp+170h] [rbp+18h]
  __int64 v128; // [rsp+178h] [rbp+20h] BYREF
  int v129; // [rsp+180h] [rbp+28h] BYREF
  int v130; // [rsp+184h] [rbp+2Ch] BYREF
  SCOPE_ID ScopeId[4]; // [rsp+188h] [rbp+30h] BYREF
  __int128 v132; // [rsp+198h] [rbp+40h]
  __int128 v133; // [rsp+1A8h] [rbp+50h]
  __int64 v134; // [rsp+1B8h] [rbp+60h]
  unsigned __int16 v135; // [rsp+1C8h] [rbp+70h] BYREF
  int v136; // [rsp+1CAh] [rbp+72h]
  __int16 v137; // [rsp+1CEh] [rbp+76h]
  __int64 v138; // [rsp+1D0h] [rbp+78h]
  PKSPIN_LOCK v139; // [rsp+1D8h] [rbp+80h]
  __int64 v140; // [rsp+1E0h] [rbp+88h]
  __int64 v141; // [rsp+1E8h] [rbp+90h]
  __int16 v142; // [rsp+1F0h] [rbp+98h]
  __int16 v143; // [rsp+1F2h] [rbp+9Ah]
  __int16 v144; // [rsp+1F4h] [rbp+9Ch]
  __int16 v145; // [rsp+1F6h] [rbp+9Eh]
  int v146; // [rsp+1F8h] [rbp+A0h]
  __int64 v147; // [rsp+1FCh] [rbp+A4h]
  __int64 v148; // [rsp+204h] [rbp+ACh]
  __int64 v149; // [rsp+20Ch] [rbp+B4h]
  int v150; // [rsp+214h] [rbp+BCh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+C0h] BYREF
  _KLOCK_QUEUE_HANDLE v152; // [rsp+230h] [rbp+D8h] BYREF
  __int128 v153; // [rsp+248h] [rbp+F0h] BYREF
  __int128 v154; // [rsp+258h] [rbp+100h]
  int v155; // [rsp+268h] [rbp+110h]

  v127 = a5;
  v113 = a6;
  Address = a7;
  injectionContext = a9;
  v120 = a12;
  Context = a14;
  v128 = a21;
  v23 = (PKSPIN_LOCK)a16;
  v114 = a1;
  v24 = 0LL;
  v105 = a4;
  v106 = a3;
  netBufferList = a13;
  v104 = 1;
  v117 = 0LL;
  v121 = 0LL;
  v125 = 0LL;
  v108 = 0;
  v107 = 0;
  v116 = 0LL;
  v109[0] = 0;
  v124 = 1;
  v134 = 0LL;
  v123 = 0;
  v110 = (PKSPIN_LOCK)a16;
  *(_OWORD *)&ScopeId[0].0 = 0LL;
  v132 = 0LL;
  v133 = 0LL;
  if ( a13 && (unsigned int)CheckBypassForTunneledIpsecTraffic((__int64)a13, 1) )
  {
    goto LABEL_108;
  }
  v25 = gIPSecRequireSecurityConnectionCount;
  if ( a2 != 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(18LL)
      && (unsigned int)KfdIsLayerEmpty(79LL)
      && (unsigned int)KfdIsLayerEmpty(50LL)
      && (unsigned int)KfdIsLayerEmpty(46LL)
      && (unsigned int)KfdIsLayerEmpty(54LL)
      && (unsigned int)KfdIsLayerEmpty(26LL)
      && (unsigned int)KfdIsLayerEmpty(71LL)
      && (unsigned int)KfdIsLayerEmpty(34LL)
      && (unsigned int)KfdIsLayerEmpty(67LL)
      && !v25 )
    {
      goto LABEL_108;
    }
LABEL_6:
    v26 = 18;
    goto LABEL_7;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(16LL)
    || !(unsigned int)KfdIsLayerEmpty(79LL)
    || !(unsigned int)KfdIsLayerEmpty(48LL)
    || !(unsigned int)KfdIsLayerEmpty(44LL)
    || !(unsigned int)KfdIsLayerEmpty(52LL)
    || !(unsigned int)KfdIsLayerEmpty(24LL)
    || !(unsigned int)KfdIsLayerEmpty(70LL)
    || !(unsigned int)KfdIsLayerEmpty(32LL)
    || !(unsigned int)KfdIsLayerEmpty(66LL)
    || v25 )
  {
    goto LABEL_6;
  }
LABEL_108:
  v26 = 18;
  if ( !a16 || (v23 = v110, (*(_DWORD *)(a16 + 48) & 0x4000) == 0) )
  {
    if ( !a23 )
    {
      v28 = v114;
      SpinLock = 0LL;
      if ( v114 == 6 && a16 && (*(_DWORD *)(a16 + 48) & 0x10) == 0 && (*(_DWORD *)(a16 + 48) & 0x200) != 0 )
      {
        v24 = (PKSPIN_LOCK)a16;
      }
      goto LABEL_18;
    }
  }
LABEL_7:
  SpinLock = 0LL;
  if ( a16 )
  {
    inserted = WfpAleInsertEndpoint(a16);
  }
  else
  {
    inserted = 0LL;
  }
  *(_QWORD *)&ScopeId[0].0 = inserted;
  if ( a17 )
  {
    ScopeId[2] = a17[2];
    if ( ScopeId[2].Value )
    {
      INET_UNCANONICALIZE_SCOPE_ID(a2, Address, &ScopeId[2]);
    }
  }
  else
  {
    ScopeId[2].Value = a18;
  }
  DWORD2(v132) = a20;
  *(_QWORD *)&v132 = a19;
  v28 = v114;
  *(_QWORD *)&v133 = v128;
  DWORD2(v133) = a22;
  if ( v114 != 6 )
  {
LABEL_12:
    v29 = a15;
    v30 = (char *)v120;
    v122 = 0;
    v31 = (int **)injectionContext;
    v33 = ProcessALEForTransportPacket(
            (__int64 *)&v110,
            v114,
            a2,
            v106,
            v105,
            (__int64)&v116,
            (__int64)&v122,
            v113,
            (char *)Address,
            0LL,
            injectionContext,
            (void *)v120,
            netBufferList,
            (unsigned __int8 *)Context,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            ScopeId,
            0,
            (__int64 *)&SpinLock,
            &v117);
    if ( v33 == 1 )
    {
      if ( v28 != 1 && v28 != 58 )
      {
LABEL_15:
        v104 = v33;
        if ( v28 != 6 )
        {
LABEL_16:
          v24 = SpinLock;
          v23 = v110;
          goto LABEL_17;
        }
        v23 = v110;
        goto LABEL_224;
      }
      v33 = WfpIndicateSendControl(
              a2,
              v122,
              v113,
              v31,
              (unsigned int *)Address,
              a11,
              BYTE4(v116),
              BYTE5(v116),
              a15,
              *(_DWORD *)(*(_QWORD *)(v113 + 8) + 8LL),
              a10,
              v30,
              (__int64)netBufferList,
              (__int64)ScopeId);
    }
    if ( v33 != 1
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v99) = v33;
      LODWORD(v98) = 4939;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v32, v34, "ProcessAleForNonTcpOut", v98, v99);
    }
    goto LABEL_15;
  }
  if ( a16 )
  {
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
    {
      goto LABEL_12;
    }
    v23 = v110;
  }
  v29 = a15;
  v90 = 41;
  if ( a2 == 2 )
  {
    v90 = 0;
  }
  v104 = ProcessAleForTcpFastPath(
           a16,
           v90,
           a2,
           v113,
           (unsigned int *)Address,
           v106,
           v105,
           1,
           0,
           0,
           a15,
           (__int64)injectionContext,
           a10,
           v120,
           (__int64)netBufferList,
           ScopeId,
           0,
           a11,
           &v117);
  if ( !a16 )
  {
    v130 = 0;
    v129 = 0;
    v111[0] = 0;
    WfpGetConnectionContext(
      (__int64 *)&v110,
      6,
      a2,
      v113,
      v106,
      v105,
      (char *)Address,
      a11,
      (__int64)netBufferList,
      (unsigned __int8 *)Context,
      a8,
      1,
      0,
      (__int64 *)&SpinLock,
      (__int64)&v130,
      &v129,
      &v116,
      v111);
    v23 = v110;
    if ( !v110 )
    {
      goto LABEL_227;
    }
    v117 = (__int64)(v110 + 45);
  }
  if ( v104 == 1 )
  {
    v104 = WfpTlShimInspectStreamPacket(a16, a2, v106, v105, 0LL, v127, a15);
  }
LABEL_224:
  if ( v23 )
  {
    if ( (v23[6] & 0x10) != 0 )
    {
      goto LABEL_16;
    }
    v23 = v110;
  }
LABEL_227:
  v24 = v23;
LABEL_17:
  if ( v104 != 1 )
  {
    goto LABEL_18;
  }
  v53 = 16;
  if ( a2 != 2 )
  {
    LOWORD(v53) = 18;
  }
  *(_DWORD *)v109 = v53;
  if ( v23 && v24 && (*((_DWORD *)v23 + 13) & 0x200000) != 0 && (*((_DWORD *)v24 + 13) & 0x400000) == 0 )
  {
    if ( a2 == 2 )
    {
      v26 = 16;
    }
    WfpTagAppIdToNblForRio(v26, (__int64)v110, (__int64)netBufferList);
    _InterlockedOr((volatile signed __int32 *)v24 + 13, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)v110 + 13, 0xFFDFFFFF);
  }
  v54 = injectionContext;
  Context = 0LL;
  v55 = 0;
  if ( *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 12LL) == 131 )
  {
    v77 = v120;
    if ( v120 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (__int64)injectionContext,
                                             v113,
                                             0LL,
                                             v120,
                                             (__int64 *)&Context,
                                             0LL);
      v83 = Context;
      v84 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v55 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v84 == -1073741802 || v84 == -1073741267 )
      {
        IppInspectStartNeighborDiscovery(v77);
      }
      if ( !v55 && *(_DWORD *)(v54[6] + 16LL) == 14 )
      {
        v55 = WfpQueryForSingleProfile((__int64)v83);
      }
    }
  }
  else
  {
    v55 = *((_DWORD *)injectionContext + 14);
  }
  if ( v24 )
  {
    if ( v24[43] )
    {
      v91 = TlShimLookupLayerCache((volatile signed __int32 *)v24, v109[0], v55);
      v120 = v91;
      v92 = v91;
      if ( v91 )
      {
        v93 = (_DWORD *)v117;
        KfdGetLayerCacheEpoch(v109[0], v117);
        if ( *v93 == *(_DWORD *)(v92 + 44) )
        {
          if ( (unsigned __int8)TlShimDirectClassify(
                                  (__int64)v24,
                                  a2,
                                  v92,
                                  v28,
                                  v106,
                                  v105,
                                  0LL,
                                  v127,
                                  v29,
                                  0,
                                  0,
                                  (int *)&v104) )
          {
            TlShimReleaseLayerCache((__int64)&v120);
            goto LABEL_18;
          }
          TlShimPurgeLayerCache((__int64)v24, v92);
          TlShimReleaseLayerCache((__int64)&v120);
        }
        else
        {
          TlShimPurgeLayerCache((__int64)v24, v92);
          TlShimReleaseLayerCache((__int64)&v120);
        }
      }
    }
  }
  v56 = v109[0];
  if ( !(unsigned int)KfdIsLayerEmpty(v109[0])
    && (!v117 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v117)) )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      v60 = 0;
      v58 = 0;
    }
    else
    {
      v58 = KfRaiseIrql(2u);
      v108 = v58;
      if ( gWfpPerProContext )
      {
        v59 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        HIDWORD(v57) = SharedUserData.InterruptTime.High1Time;
        *(_QWORD *)(v59 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v59 = 5;
      }
      v60 = 1;
      v107 = 1;
    }
    LODWORD(v57) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( !*((_BYTE *)gPerProcessorContext + 72 * v57 + 32) )
    {
      v61 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v57 + 3);
      v62 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v57 + 2);
      v121 = v61;
      v125 = v62;
      *((_BYTE *)gPerProcessorContext + 72 * v57 + 32) = 1;
LABEL_70:
      memset(v61, 0, 0x2A0uLL);
      memset(v62, 0, 0x2A8uLL);
      v63 = v110;
      *((_QWORD *)v62 + 79) = v62 + 156;
      *((_QWORD *)v62 + 78) = v62 + 156;
      *v62 |= 0x40u;
      v64 = v62[1] | 1;
      v62[1] = v64;
      if ( v63 && *((_DWORD *)v63 + 170) == 1 )
      {
        v62[1] = v64 | 0x80000;
      }
      *v62 |= 0x400u;
      v65 = v113;
      v62[11] = v29;
      *v62 |= 0x880u;
      v62[20] = ***(_DWORD ***)(v65 + 8);
      *v62 |= 0x8000u;
      *((_QWORD *)v62 + 14) = *(_QWORD *)&ScopeId[0].0;
      if ( v134 )
      {
        *v62 |= 0x4000000u;
        *((_QWORD *)v62 + 24) = v134;
      }
      if ( ScopeId[2].Value )
      {
        *v62 |= 0x20000u;
        v62[30] = ScopeId[2].0;
      }
      if ( (_QWORD)v132 )
      {
        *v62 |= 0x10000u;
        *((_QWORD *)v62 + 16) = v132;
        v62[34] = DWORD2(v132);
      }
      if ( (_QWORD)v133 )
      {
        *v62 |= 0x800000u;
        *((_QWORD *)v62 + 18) = v133;
        v62[38] = DWORD2(v133);
      }
      if ( a2 == 2 )
      {
        if ( v28 != 1 )
        {
          goto LABEL_81;
        }
        if ( BYTE4(v116) > 0x12u )
        {
          goto LABEL_81;
        }
        v86 = 418049;
        if ( !_bittest(&v86, BYTE4(v116)) )
        {
          goto LABEL_81;
        }
      }
      else if ( a2 != 23 || v28 != 58 || (unsigned __int8)(BYTE4(v116) + 0x80) > 1u )
      {
        goto LABEL_81;
      }
      *v62 |= 0x8000000u;
      v62[50] = v116;
LABEL_81:
      if ( v63 )
      {
        v87 = SpinLock;
        v128 = 0LL;
        if ( !KfdAleAcquireFlowHandleForFlow((__int64)v63, (__int64)SpinLock, (__int64)&v128) )
        {
          *v62 |= 2u;
          *((_QWORD *)v62 + 4) = v128;
          KfdAleReleaseFlowHandleForFlow((__int64)v63);
        }
        if ( v87 )
        {
          if ( *((_BYTE *)v87 + 493) == 1 )
          {
            v62[1] |= 0x40u;
          }
          if ( *((_BYTE *)v87 + 493) == 2 )
          {
            v62[1] |= 0x80u;
          }
        }
        v66 = v123;
        v61 = v121;
        if ( (v63[6] & 0x10) != 0 )
        {
          v66 = 16;
        }
        v62 = v125;
      }
      else
      {
        v66 = v123;
      }
      v67 = ProcessOutboundTransportLayerClassify(
              v24,
              v61,
              (__int64)v62,
              v117,
              v109[0],
              v28,
              a2,
              v106,
              v105,
              v113,
              (unsigned int *)Address,
              a8,
              (__int64)&v116,
              (__int64)netBufferList,
              a11,
              v55,
              *((_DWORD *)injectionContext + 2),
              a10,
              *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 12LL),
              *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 16LL),
              v66);
      v104 = v67;
      LODWORD(v67) = HIDWORD(KeGetPcr()[1].LockArray);
      v68 = v125;
      v69 = (void **)((char *)gPerProcessorContext + 72 * v67);
      KfdReleaseTerminatingFilters((__int64)(v125 + 156));
      v70 = v121;
      if ( v121 == v69[3] )
      {
        *((_BYTE *)v69 + 32) = 0;
      }
      else
      {
        PplFreeToLookasideList((__int64)gMetadataLookasideList, v68);
        PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v70);
      }
      if ( v107 )
      {
        if ( gWfpPerProContext )
        {
          v71 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( *v71 == 4 || *v71 == 5 )
          {
            *v71 = 0;
          }
        }
        KeLowerIrql(v108);
      }
      v124 = 0;
      goto LABEL_18;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v121) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v125) )
      {
        v61 = v121;
        v62 = v125;
        goto LABEL_70;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v121);
    }
    if ( v60 )
    {
      WfpLowerIrqlFromDispatchLevel(v58);
    }
    v104 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v99) = 0;
      LODWORD(v98) = 6021;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v75, v76, "WfpProcessOutTransportStackIndication", v98, v99);
    }
  }
LABEL_18:
  if ( v104 != 1 )
  {
    goto LABEL_19;
  }
  if ( v117 )
  {
    v44 = *(_DWORD *)(v117 + 48);
    v45 = netBufferList;
    v46 = *(_DWORD *)v117;
    v47 = *(unsigned __int16 *)(v117 + 56);
    v48 = (_QWORD *)WfpNblInfoGet(netBufferList);
    if ( v48 )
    {
      if ( v48 != MmBadPointer )
      {
        v49 = v48[3];
        if ( v49 )
        {
          if ( IPSecPacketIsContextSendPass2((__int64)v45) )
          {
            SaFromOutboundContext = IPSecGetSaFromOutboundContext(v49);
            v79 = SaFromOutboundContext;
            if ( SaFromOutboundContext )
            {
              if ( (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) != 0 )
              {
                LOWORD(v114) = 0;
                BYTE2(v114) = 0;
                WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SaFromOutboundContext + 984), (_LOCK_STATE_EX *)&v114);
                *(_WORD *)(v79 + 1000) = v109[0];
                *(_WORD *)(v79 + 992) = v47;
                *(_DWORD *)(v79 + 996) = v44;
                *(_DWORD *)(v79 + 1004) = v46;
                WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v79 + 984), (_LOCK_STATE_EX *)&v114);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 4u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                {
                  LODWORD(v101) = v46;
                  LODWORD(v100) = v109[0];
                  LODWORD(v99) = v44;
                  LODWORD(v98) = v47;
                  WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, v80, v81, v79, v98, v99, v100, v101);
                }
              }
            }
          }
        }
      }
    }
  }
  v155 = 0;
  v136 = 0;
  v50 = 0;
  v137 = 0;
  v153 = 0LL;
  v154 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(79LL) )
  {
    v104 = 1;
    goto LABEL_19;
  }
  v141 = v127;
  v136 = 0;
  v137 = 0;
  v138 = *(_QWORD *)(v127 + 48);
  v142 = a2;
  v143 = v106;
  v144 = v105;
  v140 = 0LL;
  v145 = 0;
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v150 = 0;
  v139 = v24;
  v135 = 79;
  v146 = v28;
  if ( v24 )
  {
    if ( *((_DWORD *)v24 + 10) == 6 && (v24[6] & 0x10) == 0 )
    {
      v51 = v24;
LABEL_42:
      if ( *((_DWORD *)v51 + 170) == 1 )
      {
        HIDWORD(v148) |= 2u;
      }
      goto LABEL_44;
    }
    v51 = (PKSPIN_LOCK)v24[62];
    if ( v51 )
    {
      goto LABEL_42;
    }
  }
LABEL_44:
  v52 = KfdClassify2((__int64)&v135, (__int64)&v153);
  if ( !v52 )
  {
    if ( (_DWORD)v153 == 4097 )
    {
      v50 = 2 * (BYTE12(v154) & 1);
    }
    else
    {
      v50 = 1;
    }
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v52 < 0 || (_DWORD)v153 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_140230A88, 0, 0x378uLL);
    dword_140230A88 = 1;
    qword_140230BA0 = v154 & 0xFFFFFFFFFFFFLL;
    qword_140230B90 = v135;
    word_140230BE0 = 16;
    dword_140230BA8 = 5152;
    byte_140230D48 = 1;
    if ( v135 == 78 )
    {
      MarshalInTransportLayerAuditV2((__int64)&v135, (__int64)&dword_140230A88);
    }
    else if ( v135 == 79 )
    {
      MarshalOutTransportLayerAuditV2((__int64)&v135, (__int64)&dword_140230A88);
    }
    KfdAuditEvent((__int64)&dword_140230A88);
    KfdDiagnoseEvent((__int64)&dword_140230A88);
    if ( gWfpPerProContext )
    {
      v85 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v85 == 4 )
      {
        **v85 = 0;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v50 != 1 )
  {
    WfpReportInetAction(v50, "ProcessOutTransportStackIndicationFast", 5409LL);
  }
  v104 = v50;
LABEL_19:
  v35 = v105;
  v36 = Address;
  if ( v124 )
  {
    v37 = 0;
    v38 = netBufferList;
    if ( a2 != 2 )
    {
      v37 = 41;
    }
    v104 = IpSecTlPacketsOutProcessing(
             v37,
             v113,
             (unsigned int *)Address,
             v28,
             v106,
             v105,
             (__int64)netBufferList,
             v104,
             (__int64)v24);
  }
  else
  {
    v38 = netBufferList;
  }
  if ( !v24 )
  {
    goto LABEL_24;
  }
  if ( (v24[6] & 0x200000) == 0 && v104 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
      {
        goto LABEL_170;
      }
      v88 = v109[0];
LABEL_261:
      if ( (v24[6] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 13) & 0x2000) == 0 || *((_DWORD *)v24 + 10) == 17) )
      {
        v97 = 0LL;
        if ( v110 )
        {
          v97 = v110[67];
          if ( !v97 )
          {
            v97 = WfpAleQueryOrInsertEndpointHandle((__int64)v110);
          }
        }
        LODWORD(v102) = 0;
        if ( FwppNetBufferListAssociateContext(
               1LL,
               (__int64)v38,
               v88,
               v97,
               4LL,
               0LL,
               0LL,
               0LL,
               (__int64)&TlShimNblEventNotifyFn,
               v102) )
        {
          v104 = 0;
          WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6333LL);
        }
      }
      goto LABEL_170;
    }
    if ( (*((_DWORD *)v24 + 13) & 0x2000) == 0 )
    {
      v88 = v109[0];
LABEL_260:
      if ( v104 != 1 )
      {
        goto LABEL_170;
      }
      goto LABEL_261;
    }
    netBufferList = 0LL;
    injectionContext = 0LL;
    memset(&v152, 0, sizeof(v152));
    AleAcquireEndpointLockEx(v24, &v152, (__int64)"WfpProcessOutTransportStackIndication");
    if ( *((_DWORD *)v24 + 10) != 6 || (v24[6] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v38, &injectionContext) - 1) & 0xFFFFFFFD) == 0 )
      {
        v94 = (NET_BUFFER_LIST *)injectionContext;
        netBufferList = (NET_BUFFER_LIST *)injectionContext;
        if ( injectionContext )
        {
LABEL_255:
          _InterlockedIncrement((volatile signed __int32 *)&v94[1].NblFlags);
          v88 = v109[0];
          LODWORD(v102) = 0;
          if ( FwppNetBufferListAssociateContext(
                 1LL,
                 *(_QWORD *)(v127 + 48),
                 v109[0],
                 (__int64)netBufferList,
                 5LL,
                 0LL,
                 0LL,
                 0LL,
                 (__int64)&TlShimNblEventNotifyFn,
                 v102) )
          {
            v104 = 0;
            WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6281LL);
          }
          goto LABEL_258;
        }
      }
      if ( v28 != 17
        || (v110[6] & 0x10) != 0
        || (v95 = v36, v96 = v110, !IsUdpPacketGoingToConnectedPeer(v110[44], v95, a2, v35)) )
      {
LABEL_257:
        v104 = 0;
        WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6259LL);
        v88 = v109[0];
LABEL_258:
        AleReleaseEndpointLock((__int64)v24, &v152);
        goto LABEL_260;
      }
      TlShimGetRedirectRecordForNonTCPEndpoint(v96, a2, Address, ScopeId[2], v35, &netBufferList);
      v94 = netBufferList;
    }
    else
    {
      v94 = (NET_BUFFER_LIST *)v24[56];
      netBufferList = v94;
    }
    if ( v94 )
    {
      goto LABEL_255;
    }
    goto LABEL_257;
  }
LABEL_170:
  if ( (v24[6] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v24);
    goto LABEL_30;
  }
LABEL_24:
  if ( SpinLock )
  {
    if ( gAleDebugEnabled )
    {
      v89 = SpinLock[19];
      if ( v89 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v89 + 16));
      }
    }
    v113 = (__int64)(SpinLock + 16);
    v39 = *((_BYTE *)SpinLock + 132);
    do
    {
      v41 = *(_DWORD *)v113 & 3 | (4 * (*(_DWORD *)v113 >> 2) - 4);
      if ( v39 && v41 < 4 )
      {
        v41 |= 2u;
      }
      v40 = *(_DWORD *)v113;
    }
    while ( v40 != _InterlockedCompareExchange((volatile signed __int32 *)v113, v41, v40) );
    if ( v41 < 4 && (v41 & 3) != 1 )
    {
      v72 = *(void **)(v113 + 24);
      v73 = *(KSPIN_LOCK **)(v113 + 8);
      v74 = *(void (__fastcall **)(KSPIN_LOCK *))(v113 + 16);
      if ( v74 == WfpAlepEndpointCleanup )
      {
        WfpAlepEndpointCleanup(v73);
      }
      else if ( (char *)v74 == (char *)WfpAlepTokenInformationCleanup )
      {
        WfpAlepTokenInformationCleanup((__int64)v73);
      }
      else if ( (char *)v74 == (char *)WfpAleFreeRemoteEndpoint )
      {
        WfpAleFreeRemoteEndpoint((__int64)v73);
      }
      else
      {
        v74(v73);
      }
      if ( gAleDebugEnabled && v72 != (void *)0xBADBADFABADBADFALL && v72 )
      {
        ExFreePoolWithTag(v72, 0);
      }
    }
  }
LABEL_30:
  v42 = v104;
  if ( v104 == 1 )
  {
    return 1LL;
  }
  WfpReportInetAction(v104, "WfpProcessOutTransportStackIndication", 6394LL);
  return v42;
}
