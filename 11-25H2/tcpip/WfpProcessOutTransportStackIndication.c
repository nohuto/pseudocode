/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x140055D10
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     TlShimReleaseLayerCache @ 0x14003F800 (TlShimReleaseLayerCache.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x140054B00 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpAleInsertEndpoint @ 0x140055308 (WfpAleInsertEndpoint.c)
 *     IpSecTlPacketsOutProcessing @ 0x140055430 (IpSecTlPacketsOutProcessing.c)
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D760 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14005F2B4 (IPSecPacketIsContextSendPass2.c)
 *     WfpReportInetAction @ 0x140069550 (WfpReportInetAction.c)
 *     WPP_SF_sDD @ 0x1400695A0 (WPP_SF_sDD.c)
 *     WfpIndicateSendControl @ 0x140069830 (WfpIndicateSendControl.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x14006B650 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x14006BBB4 (WfpQueryForSingleProfile.c)
 *     IppInspectStartNeighborDiscovery @ 0x14006C304 (IppInspectStartNeighborDiscovery.c)
 *     WfpGetConnectionContext @ 0x14006D200 (WfpGetConnectionContext.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072948 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400C08BC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400C0970 (MarshalOutTransportLayerAuditV2.c)
 *     TlShimDirectClassify @ 0x1400DDF50 (TlShimDirectClassify.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400DEC40 (WfpLowerIrqlFromDispatchLevel.c)
 *     WPP_SF_qdddd @ 0x1400E7344 (WPP_SF_qdddd.c)
 *     TlShimLookupLayerCache @ 0x1400EE580 (TlShimLookupLayerCache.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x140106E14 (IsUdpPacketGoingToConnectedPeer.c)
 *     ProcessAleForTcpFastPath @ 0x140128420 (ProcessAleForTcpFastPath.c)
 *     WfpTagAppIdToNblForRio @ 0x140130350 (WfpTagAppIdToNblForRio.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130E08 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     WfpTlShimInspectStreamPacket @ 0x140132464 (WfpTlShimInspectStreamPacket.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x14015BA44 (WfpFreeTemporaryAleEndpoint.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecGetSaFromOutboundContext @ 0x14027E388 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8,
        void *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        void *a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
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
  __int64 v30; // r14
  int v31; // edi
  int v32; // edx
  unsigned int v33; // ebx
  int v34; // r8d
  unsigned __int16 v35; // r13
  __int64 v36; // rsi
  int v37; // ecx
  NET_BUFFER_LIST *v38; // r15
  __int64 v39; // r8
  signed __int32 v40; // edx
  unsigned __int32 v41; // ecx
  unsigned int v42; // ebx
  int v44; // esi
  NET_BUFFER_LIST *v45; // r13
  int v46; // r14d
  int v47; // r15d
  _QWORD *v48; // rax
  __int64 v49; // rbx
  unsigned int v50; // ebx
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
  void *v61; // rsi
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
  __int64 (__fastcall *v74)(PKSPIN_LOCK); // rax
  int v75; // edx
  int v76; // r8d
  __int64 v77; // r15
  __int64 SaFromOutboundContext; // rax
  __int64 v79; // r13
  __int64 v80; // rdx
  __int64 v81; // r8
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  _DWORD **v83; // rax
  int v84; // ecx
  PKSPIN_LOCK v85; // rsi
  unsigned __int16 v86; // si
  KSPIN_LOCK v87; // rcx
  int v88; // edx
  __int64 v89; // rax
  __int64 v90; // rsi
  _DWORD *v91; // rbx
  volatile signed __int32 *v92; // rax
  __int64 v93; // rdx
  KSPIN_LOCK *v94; // rsi
  signed __int64 v95; // rax
  unsigned int v97; // [rsp+DCh] [rbp-7Ch] BYREF
  unsigned __int16 v98; // [rsp+E0h] [rbp-78h]
  unsigned __int16 v99; // [rsp+E2h] [rbp-76h]
  char v100; // [rsp+E4h] [rbp-74h]
  KIRQL v101; // [rsp+E5h] [rbp-73h]
  unsigned __int16 v102[4]; // [rsp+E8h] [rbp-70h]
  PKSPIN_LOCK v103; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v104[8]; // [rsp+F8h] [rbp-60h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+100h] [rbp-58h] BYREF
  __int64 v106; // [rsp+108h] [rbp-50h]
  int v107; // [rsp+110h] [rbp-48h] BYREF
  __int64 v108; // [rsp+118h] [rbp-40h]
  __int64 v109; // [rsp+120h] [rbp-38h] BYREF
  __int64 v110; // [rsp+128h] [rbp-30h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-28h] BYREF
  HANDLE injectionContext; // [rsp+138h] [rbp-20h] BYREF
  __int64 v113; // [rsp+140h] [rbp-18h] BYREF
  void *v114; // [rsp+148h] [rbp-10h] BYREF
  int v115; // [rsp+150h] [rbp-8h] BYREF
  int v116; // [rsp+154h] [rbp-4h]
  int v117; // [rsp+158h] [rbp+0h]
  _DWORD *v118; // [rsp+160h] [rbp+8h] BYREF
  PVOID Context; // [rsp+168h] [rbp+10h] BYREF
  __int64 v120; // [rsp+170h] [rbp+18h]
  __int64 v121; // [rsp+178h] [rbp+20h] BYREF
  int v122; // [rsp+180h] [rbp+28h] BYREF
  int v123; // [rsp+184h] [rbp+2Ch] BYREF
  __int64 v124[2]; // [rsp+188h] [rbp+30h] BYREF
  __int128 v125; // [rsp+198h] [rbp+40h]
  __int128 v126; // [rsp+1A8h] [rbp+50h]
  __int64 v127; // [rsp+1B8h] [rbp+60h]
  unsigned __int16 v128; // [rsp+1C8h] [rbp+70h] BYREF
  int v129; // [rsp+1CAh] [rbp+72h]
  __int16 v130; // [rsp+1CEh] [rbp+76h]
  __int64 v131; // [rsp+1D0h] [rbp+78h]
  PKSPIN_LOCK v132; // [rsp+1D8h] [rbp+80h]
  __int64 v133; // [rsp+1E0h] [rbp+88h]
  __int64 v134; // [rsp+1E8h] [rbp+90h]
  unsigned __int16 v135; // [rsp+1F0h] [rbp+98h]
  unsigned __int16 v136; // [rsp+1F2h] [rbp+9Ah]
  unsigned __int16 v137; // [rsp+1F4h] [rbp+9Ch]
  __int16 v138; // [rsp+1F6h] [rbp+9Eh]
  int v139; // [rsp+1F8h] [rbp+A0h]
  __int64 v140; // [rsp+1FCh] [rbp+A4h]
  __int64 v141; // [rsp+204h] [rbp+ACh]
  __int64 v142; // [rsp+20Ch] [rbp+B4h]
  int v143; // [rsp+214h] [rbp+BCh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+230h] [rbp+D8h] BYREF
  __int128 v146; // [rsp+248h] [rbp+F0h] BYREF
  __int128 v147; // [rsp+258h] [rbp+100h]
  int v148; // [rsp+268h] [rbp+110h]

  v120 = a5;
  v106 = a6;
  v108 = a7;
  injectionContext = a9;
  v113 = a12;
  Context = a14;
  v121 = a21;
  v23 = (PKSPIN_LOCK)a16;
  v107 = a1;
  v24 = 0LL;
  v98 = a4;
  v99 = a3;
  netBufferList = a13;
  v97 = 1;
  v110 = 0LL;
  v114 = 0LL;
  v118 = 0LL;
  v101 = 0;
  v100 = 0;
  v109 = 0LL;
  v102[0] = 0;
  v117 = 1;
  v127 = 0LL;
  v116 = 0;
  v103 = (PKSPIN_LOCK)a16;
  *(_OWORD *)v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  if ( a13 && (unsigned int)CheckBypassForTunneledIpsecTraffic(a13, 1LL) )
    goto LABEL_108;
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
  if ( !a16 || (v23 = v103, (*(_DWORD *)(a16 + 48) & 0x4000) == 0) )
  {
    if ( !a23 )
    {
      v28 = v107;
      SpinLock = 0LL;
      if ( v107 == 6 && a16 && (*(_DWORD *)(a16 + 48) & 0x10) == 0 && (*(_DWORD *)(a16 + 48) & 0x200) != 0 )
        v24 = (PKSPIN_LOCK)a16;
      goto LABEL_18;
    }
  }
LABEL_7:
  SpinLock = 0LL;
  if ( a16 )
    inserted = WfpAleInsertEndpoint(a16);
  else
    inserted = 0LL;
  v124[0] = inserted;
  if ( a17 )
  {
    LODWORD(v124[1]) = *(_DWORD *)(a17 + 8);
    if ( LODWORD(v124[1]) )
      INET_UNCANONICALIZE_SCOPE_ID(a2, (int *)v108, &v124[1]);
  }
  else
  {
    LODWORD(v124[1]) = a18;
  }
  DWORD2(v125) = a20;
  *(_QWORD *)&v125 = a19;
  v28 = v107;
  *(_QWORD *)&v126 = v121;
  DWORD2(v126) = a22;
  if ( v107 != 6 )
  {
LABEL_12:
    v29 = a15;
    v30 = v113;
    v115 = 0;
    v31 = (int)injectionContext;
    v33 = ProcessALEForTransportPacket(
            (__int64 *)&v103,
            v107,
            a2,
            v99,
            v98,
            (__int64)&v109,
            (__int64)&v115,
            v106,
            v108,
            0LL,
            (__int64)injectionContext,
            v113,
            netBufferList,
            (__int64)Context,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)v124,
            0,
            &SpinLock,
            &v110);
    if ( v33 == 1 )
    {
      if ( v28 != 1 && v28 != 58 )
      {
LABEL_15:
        v97 = v33;
        if ( v28 != 6 )
        {
LABEL_16:
          v24 = SpinLock;
          v23 = v103;
          goto LABEL_17;
        }
        v23 = v103;
        goto LABEL_224;
      }
      v33 = WfpIndicateSendControl(
              a2,
              v115,
              v106,
              v31,
              v108,
              a11,
              SBYTE4(v109),
              SBYTE5(v109),
              a15,
              *(_DWORD *)(*(_QWORD *)(v106 + 8) + 8LL),
              a10,
              v30,
              (__int64)netBufferList,
              (__int64)v124);
    }
    if ( v33 != 1
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v32, v34, (unsigned int)"ProcessAleForNonTcpOut", 75, v33);
    }
    goto LABEL_15;
  }
  if ( a16 )
  {
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
      goto LABEL_12;
    v23 = v103;
  }
  v29 = a15;
  v88 = 41;
  if ( a2 == 2 )
    v88 = 0;
  v97 = ProcessAleForTcpFastPath(
          a16,
          v88,
          a2,
          v106,
          v108,
          v99,
          v98,
          1,
          0,
          0,
          a15,
          (__int64)injectionContext,
          a10,
          v113,
          (__int64)netBufferList,
          (__int64)v124,
          0,
          a11,
          (__int64)&v110);
  if ( !a16 )
  {
    v123 = 0;
    v122 = 0;
    v104[0] = 0;
    WfpGetConnectionContext(
      (unsigned int)&v103,
      6,
      a2,
      v106,
      v99,
      v98,
      v108,
      a11,
      (__int64)netBufferList,
      (__int64)Context,
      a8,
      1,
      0,
      (__int64)&SpinLock,
      (__int64)&v123,
      (__int64)&v122,
      (__int64)&v109,
      (__int64)v104);
    v23 = v103;
    if ( !v103 )
      goto LABEL_227;
    v110 = (__int64)(v103 + 45);
  }
  if ( v97 == 1 )
    v97 = WfpTlShimInspectStreamPacket(a16, a2, v99, v98, 0LL, v120, a15);
LABEL_224:
  if ( v23 )
  {
    if ( (v23[6] & 0x10) != 0 )
      goto LABEL_16;
    v23 = v103;
  }
LABEL_227:
  v24 = v23;
LABEL_17:
  if ( v97 != 1 )
    goto LABEL_18;
  v53 = 16;
  if ( a2 != 2 )
    LOWORD(v53) = 18;
  *(_DWORD *)v102 = v53;
  if ( v23 && v24 && (*((_DWORD *)v23 + 13) & 0x200000) != 0 && (*((_DWORD *)v24 + 13) & 0x400000) == 0 )
  {
    if ( a2 == 2 )
      v26 = 16;
    WfpTagAppIdToNblForRio(v26, v103, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v24 + 13, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)v103 + 13, 0xFFDFFFFF);
  }
  v54 = injectionContext;
  Context = 0LL;
  v55 = 0;
  if ( *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 12LL) == 131 )
  {
    v77 = v113;
    if ( v113 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)injectionContext,
                                             v106,
                                             0,
                                             v113,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v55 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppInspectStartNeighborDiscovery(v77);
      if ( !v55 && *(_DWORD *)(v54[6] + 16LL) == 14 )
        v55 = WfpQueryForSingleProfile();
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
      v89 = TlShimLookupLayerCache(v24);
      v113 = v89;
      v90 = v89;
      if ( v89 )
      {
        v91 = (_DWORD *)v110;
        KfdGetLayerCacheEpoch(v102[0], v110);
        if ( *v91 == *(_DWORD *)(v90 + 44) )
        {
          if ( (unsigned __int8)TlShimDirectClassify(
                                  (_DWORD)v24,
                                  a2,
                                  v90,
                                  v28,
                                  v99,
                                  v98,
                                  0LL,
                                  v120,
                                  v29,
                                  0,
                                  0,
                                  (__int64)&v97) )
          {
            TlShimReleaseLayerCache((__int64)&v113);
            goto LABEL_18;
          }
          TlShimPurgeLayerCache((__int64)v24, v90);
          TlShimReleaseLayerCache((__int64)&v113);
        }
        else
        {
          TlShimPurgeLayerCache((__int64)v24, v90);
          TlShimReleaseLayerCache((__int64)&v113);
        }
      }
    }
  }
  v56 = v102[0];
  if ( !(unsigned int)KfdIsLayerEmpty(v102[0])
    && (!v110 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v110)) )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      v60 = 0;
      v58 = 0;
    }
    else
    {
      v58 = KfRaiseIrql(2u);
      v101 = v58;
      if ( gWfpPerProContext )
      {
        v59 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        HIDWORD(v57) = MEMORY[0xFFFFF7800000000C];
        *(_QWORD *)(v59 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v59 = 5;
      }
      v60 = 1;
      v100 = 1;
    }
    LODWORD(v57) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( !*((_BYTE *)gPerProcessorContext + 72 * v57 + 32) )
    {
      v61 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v57 + 3);
      v62 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v57 + 2);
      v114 = v61;
      v118 = v62;
      *((_BYTE *)gPerProcessorContext + 72 * v57 + 32) = 1;
LABEL_70:
      memset(v61, 0, 0x2A0uLL);
      memset(v62, 0, 0x2A8uLL);
      v63 = v103;
      *((_QWORD *)v62 + 79) = v62 + 156;
      *((_QWORD *)v62 + 78) = v62 + 156;
      *v62 |= 0x40u;
      v64 = v62[1] | 1;
      v62[1] = v64;
      if ( v63 && *((_DWORD *)v63 + 170) == 1 )
        v62[1] = v64 | 0x80000;
      *v62 |= 0x400u;
      v65 = v106;
      v62[11] = v29;
      *v62 |= 0x880u;
      v62[20] = ***(_DWORD ***)(v65 + 8);
      *v62 |= 0x8000u;
      *((_QWORD *)v62 + 14) = v124[0];
      if ( v127 )
      {
        *v62 |= 0x4000000u;
        *((_QWORD *)v62 + 24) = v127;
      }
      if ( LODWORD(v124[1]) )
      {
        *v62 |= 0x20000u;
        v62[30] = v124[1];
      }
      if ( (_QWORD)v125 )
      {
        *v62 |= 0x10000u;
        *((_QWORD *)v62 + 16) = v125;
        v62[34] = DWORD2(v125);
      }
      if ( (_QWORD)v126 )
      {
        *v62 |= 0x800000u;
        *((_QWORD *)v62 + 18) = v126;
        v62[38] = DWORD2(v126);
      }
      if ( a2 == 2 )
      {
        if ( v28 != 1 )
          goto LABEL_81;
        if ( BYTE4(v109) > 0x12u )
          goto LABEL_81;
        v84 = 418049;
        if ( !_bittest(&v84, BYTE4(v109)) )
          goto LABEL_81;
      }
      else if ( a2 != 23 || v28 != 58 || (unsigned __int8)(BYTE4(v109) + 0x80) > 1u )
      {
        goto LABEL_81;
      }
      *v62 |= 0x8000000u;
      v62[50] = v109;
LABEL_81:
      if ( v63 )
      {
        v85 = SpinLock;
        v121 = 0LL;
        if ( !KfdAleAcquireFlowHandleForFlow(v63, SpinLock, &v121) )
        {
          *v62 |= 2u;
          *((_QWORD *)v62 + 4) = v121;
          KfdAleReleaseFlowHandleForFlow(v63);
        }
        if ( v85 )
        {
          if ( *((_BYTE *)v85 + 493) == 1 )
            v62[1] |= 0x40u;
          if ( *((_BYTE *)v85 + 493) == 2 )
            v62[1] |= 0x80u;
        }
        v66 = v116;
        if ( (v63[6] & 0x10) != 0 )
          v66 = 16;
      }
      else
      {
        v66 = v116;
      }
      v67 = ProcessOutboundTransportLayerClassify(
              v24,
              v102[0],
              v28,
              a2,
              v99,
              v98,
              v106,
              v108,
              a8,
              (__int64)&v109,
              (__int64)netBufferList,
              a11,
              v55,
              *((_DWORD *)injectionContext + 2),
              a10,
              *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 12LL),
              *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 16LL),
              v66);
      v97 = v67;
      LODWORD(v67) = HIDWORD(KeGetPcr()[1].LockArray);
      v68 = v118;
      v69 = (void **)((char *)gPerProcessorContext + 72 * v67);
      KfdReleaseTerminatingFilters(v118 + 156);
      v70 = v114;
      if ( v114 == v69[3] )
      {
        *((_BYTE *)v69 + 32) = 0;
      }
      else
      {
        PplFreeToLookasideList((__int64)gMetadataLookasideList, v68);
        PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v70);
      }
      if ( v100 )
      {
        if ( gWfpPerProContext )
        {
          v71 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( *v71 == 4 || *v71 == 5 )
            *v71 = 0;
        }
        KeLowerIrql(v101);
      }
      v117 = 0;
      goto LABEL_18;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v114) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v118) )
      {
        v61 = v114;
        v62 = v118;
        goto LABEL_70;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v114);
    }
    if ( v60 )
      WfpLowerIrqlFromDispatchLevel(v58);
    v97 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v75,
        v76,
        (unsigned int)"WfpProcessOutTransportStackIndication",
        133,
        0);
    }
  }
LABEL_18:
  if ( v97 != 1 )
    goto LABEL_19;
  if ( v110 )
  {
    v44 = *(_DWORD *)(v110 + 48);
    v45 = netBufferList;
    v46 = *(_DWORD *)v110;
    v47 = *(unsigned __int16 *)(v110 + 56);
    v48 = (_QWORD *)WfpNblInfoGet(netBufferList);
    if ( v48 )
    {
      if ( v48 != MmBadPointer )
      {
        v49 = v48[3];
        if ( v49 )
        {
          if ( (unsigned __int8)IPSecPacketIsContextSendPass2(v45) )
          {
            SaFromOutboundContext = IPSecGetSaFromOutboundContext(v49);
            v79 = SaFromOutboundContext;
            if ( SaFromOutboundContext )
            {
              if ( (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) != 0 )
              {
                LOWORD(v107) = 0;
                BYTE2(v107) = 0;
                WfpAcquireFastWriteLock(SaFromOutboundContext + 984, &v107);
                *(_WORD *)(v79 + 1000) = v102[0];
                *(_WORD *)(v79 + 992) = v47;
                *(_DWORD *)(v79 + 996) = v44;
                *(_DWORD *)(v79 + 1004) = v46;
                WfpReleaseFastWriteLock(v79 + 984, &v107);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v80, v81, v79, v47, v44, v102[0], v46);
                }
              }
            }
          }
        }
      }
    }
  }
  v148 = 0;
  v129 = 0;
  v50 = 0;
  v130 = 0;
  v146 = 0LL;
  v147 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(79LL) )
  {
    v97 = 1;
    goto LABEL_19;
  }
  v134 = v120;
  v129 = 0;
  v130 = 0;
  v131 = *(_QWORD *)(v120 + 48);
  v135 = a2;
  v136 = v99;
  v137 = v98;
  v133 = 0LL;
  v138 = 0;
  v140 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0;
  v132 = v24;
  v128 = 79;
  v139 = v28;
  if ( v24 )
  {
    if ( *((_DWORD *)v24 + 10) == 6 && (v24[6] & 0x10) == 0 )
    {
      v51 = v24;
LABEL_42:
      if ( *((_DWORD *)v51 + 170) == 1 )
        HIDWORD(v141) |= 2u;
      goto LABEL_44;
    }
    v51 = (PKSPIN_LOCK)v24[62];
    if ( v51 )
      goto LABEL_42;
  }
LABEL_44:
  v52 = KfdClassify2(&v128, &v146);
  if ( !v52 )
  {
    if ( (_DWORD)v146 == 4097 )
      v50 = 2 * (BYTE12(v147) & 1);
    else
      v50 = 1;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v52 < 0 || (_DWORD)v146 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_140230A88, 0, 0x378uLL);
    dword_140230A88 = 1;
    qword_140230BA0 = v147 & 0xFFFFFFFFFFFFLL;
    qword_140230B90 = v128;
    word_140230BE0 = 16;
    dword_140230BA8 = 5152;
    byte_140230D48 = 1;
    if ( v128 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v128, &dword_140230A88);
    }
    else if ( v128 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v128, &dword_140230A88);
    }
    KfdAuditEvent(&dword_140230A88);
    KfdDiagnoseEvent(&dword_140230A88);
    if ( gWfpPerProContext )
    {
      v83 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v83 == 4 )
        **v83 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v50 != 1 )
    WfpReportInetAction(v50, "ProcessOutTransportStackIndicationFast", 5409LL);
  v97 = v50;
LABEL_19:
  v35 = v98;
  v36 = v108;
  if ( v117 )
  {
    v37 = 0;
    v38 = netBufferList;
    if ( a2 != 2 )
      v37 = 41;
    v97 = IpSecTlPacketsOutProcessing(
            v37,
            v106,
            (unsigned int *)v108,
            v28,
            v99,
            v98,
            (__int64)netBufferList,
            v97,
            (__int64)v24);
  }
  else
  {
    v38 = netBufferList;
  }
  if ( !v24 )
    goto LABEL_24;
  if ( (v24[6] & 0x200000) == 0 && v97 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
        goto LABEL_170;
      v86 = v102[0];
LABEL_261:
      if ( (v24[6] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 13) & 0x2000) == 0 || *((_DWORD *)v24 + 10) == 17) )
      {
        v95 = 0LL;
        if ( v103 )
        {
          v95 = v103[67];
          if ( !v95 )
            v95 = WfpAleQueryOrInsertEndpointHandle((__int64)v103);
        }
        if ( FwppNetBufferListAssociateContext(1LL, v38, v86, v95, 4LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0) )
        {
          v97 = 0;
          WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6333LL);
        }
      }
      goto LABEL_170;
    }
    if ( (*((_DWORD *)v24 + 13) & 0x2000) == 0 )
    {
      v86 = v102[0];
LABEL_260:
      if ( v97 != 1 )
        goto LABEL_170;
      goto LABEL_261;
    }
    netBufferList = 0LL;
    injectionContext = 0LL;
    memset(&v145, 0, sizeof(v145));
    AleAcquireEndpointLockEx(v24, &v145);
    if ( *((_DWORD *)v24 + 10) != 6 || (v24[6] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v38, &injectionContext) - 1) & 0xFFFFFFFD) == 0 )
      {
        v92 = (volatile signed __int32 *)injectionContext;
        netBufferList = (NET_BUFFER_LIST *)injectionContext;
        if ( injectionContext )
        {
LABEL_255:
          _InterlockedIncrement(v92 + 124);
          v86 = v102[0];
          if ( FwppNetBufferListAssociateContext(
                 1LL,
                 *(_QWORD *)(v120 + 48),
                 v102[0],
                 netBufferList,
                 5LL,
                 0LL,
                 0LL,
                 0LL,
                 &TlShimNblEventNotifyFn,
                 0) )
          {
            v97 = 0;
            WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6281LL);
          }
          goto LABEL_258;
        }
      }
      if ( v28 != 17
        || (v103[6] & 0x10) != 0
        || (v93 = v36, v94 = v103, !(unsigned __int8)IsUdpPacketGoingToConnectedPeer(v103[44], v93, a2, v35)) )
      {
LABEL_257:
        v97 = 0;
        WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6259LL);
        v86 = v102[0];
LABEL_258:
        AleReleaseEndpointLock(v24, &v145);
        goto LABEL_260;
      }
      TlShimGetRedirectRecordForNonTCPEndpoint(v94, v35, (__int64)&netBufferList);
      v92 = (volatile signed __int32 *)netBufferList;
    }
    else
    {
      v92 = (volatile signed __int32 *)v24[56];
      netBufferList = (NET_BUFFER_LIST *)v92;
    }
    if ( v92 )
      goto LABEL_255;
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
      v87 = SpinLock[19];
      if ( v87 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v87 + 16));
    }
    v106 = (__int64)(SpinLock + 16);
    v39 = *((unsigned __int8 *)SpinLock + 132);
    do
    {
      v41 = *(_DWORD *)v106 & 3 | (4 * (*(_DWORD *)v106 >> 2) - 4);
      if ( (_BYTE)v39 && v41 < 4 )
        v41 |= 2u;
      v40 = *(_DWORD *)v106;
    }
    while ( v40 != _InterlockedCompareExchange((volatile signed __int32 *)v106, v41, v40) );
    if ( v41 < 4 && (v41 & 3) != 1 )
    {
      v72 = *(void **)(v106 + 24);
      v73 = *(KSPIN_LOCK **)(v106 + 8);
      v74 = *(__int64 (__fastcall **)(PKSPIN_LOCK))(v106 + 16);
      if ( (char *)v74 == (char *)WfpAlepEndpointCleanup )
      {
        WfpAlepEndpointCleanup(v73, (__int64)WfpAlepEndpointCleanup, v39);
      }
      else if ( (char *)v74 == (char *)WfpAlepTokenInformationCleanup )
      {
        WfpAlepTokenInformationCleanup((__int64)v73);
      }
      else if ( v74 == WfpAleFreeRemoteEndpoint )
      {
        WfpAleFreeRemoteEndpoint(v73);
      }
      else
      {
        v74(v73);
      }
      if ( gAleDebugEnabled && v72 != (void *)0xBADBADFABADBADFALL && v72 )
        ExFreePoolWithTag(v72, 0);
    }
  }
LABEL_30:
  v42 = v97;
  if ( v97 == 1 )
    return 1LL;
  WfpReportInetAction(v97, "WfpProcessOutTransportStackIndication", 6394LL);
  return v42;
}
