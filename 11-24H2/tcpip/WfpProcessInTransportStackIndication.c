/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x14007C984
 * Callers:
 *     InetInspectReceiveDatagram @ 0x14007C3A0 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x14007DB10 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpUpdateConnectionContext @ 0x14003C1F4 (WfpUpdateConnectionContext.c)
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x14003F800 (TlShimReleaseLayerCache.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059910 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059D40 (WfpShimGetStorageForClassifyValues.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     IPsecRestoreTransProtoForInboundPkt @ 0x14005C920 (IPsecRestoreTransProtoForInboundPkt.c)
 *     CheckInboundBypass @ 0x14005EE30 (CheckInboundBypass.c)
 *     WfpReportInetAction @ 0x140069510 (WfpReportInetAction.c)
 *     ProcessIcmpErrorClassify @ 0x140069DEC (ProcessIcmpErrorClassify.c)
 *     IsICMPError @ 0x140069FE0 (IsICMPError.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D3E0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BFFB0 (WfpProcessInTransportStackIndicationFast.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CE2C0 (IpSecTlPacketsInProcessing.c)
 *     IsInboundTransportClassifyNeeded @ 0x1400E46F0 (IsInboundTransportClassifyNeeded.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 *     IPsecCacheTLShimEpoch @ 0x1400E7570 (IPsecCacheTLShimEpoch.c)
 *     IsActionDrop @ 0x1400E7F50 (IsActionDrop.c)
 *     IsNewEdgeIF @ 0x1400E8940 (IsNewEdgeIF.c)
 *     WfpPreprocessInboundMcastBcastIndication @ 0x1400ECC10 (WfpPreprocessInboundMcastBcastIndication.c)
 *     TlShimLookupLayerCache @ 0x1400EE680 (TlShimLookupLayerCache.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1400EEB70 (WfpPreprocessInboundTransportIndication.c)
 *     WfpGetEpochContext @ 0x1400F5E20 (WfpGetEpochContext.c)
 *     ProcessAleForNonTcpIn @ 0x140107130 (ProcessAleForNonTcpIn.c)
 *     WfpAlepFreePeerTokenInformation @ 0x140119D9C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReceiveIndicationExpected @ 0x14011EE48 (WfpAleReceiveIndicationExpected.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1401322D4 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleReleasePeerInformation @ 0x14013D5AC (WfpAleReleasePeerInformation.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        int **a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        unsigned __int8 *a16,
        PKSPIN_LOCK a17)
{
  unsigned __int16 v17; // r12
  __int64 v18; // r13
  __int16 v19; // r14
  char v20; // bl
  __int64 v21; // rdx
  int v22; // edi
  int ProfileIdFromInterface; // eax
  __int64 v24; // rcx
  int v25; // r15d
  int v26; // eax
  __int64 v27; // r15
  unsigned int v28; // edi
  __int64 v29; // r15
  int v30; // r14d
  int v31; // eax
  int v32; // r14d
  int v33; // edi
  unsigned __int16 v34; // r15
  PKSPIN_LOCK v35; // rcx
  char v36; // al
  char v37; // r12
  int v38; // edi
  int v39; // edi
  int v40; // r14d
  unsigned int v41; // edi
  signed __int64 v42; // rcx
  __int64 v43; // rcx
  PKSPIN_LOCK v44; // rbx
  __int64 v45; // r8
  PKSPIN_LOCK v46; // rbx
  __int64 v47; // rcx
  __int64 v49; // rdx
  int v50; // r8d
  __int64 v51; // rax
  int v52; // eax
  unsigned int v53; // ebx
  __int16 v54; // ax
  unsigned __int16 v55; // r12
  unsigned __int16 v56; // r14
  unsigned int v57; // eax
  unsigned int v58; // edx
  KSPIN_LOCK v59; // rcx
  int v60; // r8d
  __int64 v61; // rax
  int v62; // r8d
  int v63; // r8d
  __int64 v64; // r14
  __int64 v65; // rdi
  PKSPIN_LOCK v66; // rcx
  int v67; // eax
  _DWORD *v68; // rdi
  int v69; // edx
  int v70; // r14d
  __int64 v71; // rcx
  signed __int64 v72; // rax
  int v73; // ecx
  char v74; // cl
  __int64 v75; // rax
  unsigned __int16 v76; // r14
  int v77; // [rsp+20h] [rbp-120h]
  int v78; // [rsp+28h] [rbp-118h]
  int v79; // [rsp+28h] [rbp-118h]
  int v80; // [rsp+60h] [rbp-E0h]
  int v81; // [rsp+60h] [rbp-E0h]
  int v82; // [rsp+88h] [rbp-B8h]
  unsigned __int16 v83; // [rsp+C0h] [rbp-80h] BYREF
  unsigned __int16 v84; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v85; // [rsp+D0h] [rbp-70h] BYREF
  int v86; // [rsp+D8h] [rbp-68h] BYREF
  int v87; // [rsp+E0h] [rbp-60h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-50h]
  int v90; // [rsp+F8h] [rbp-48h]
  unsigned int v91; // [rsp+100h] [rbp-40h] BYREF
  int v92; // [rsp+108h] [rbp-38h]
  __int64 v93; // [rsp+110h] [rbp-30h]
  __int64 v94; // [rsp+118h] [rbp-28h] BYREF
  __int64 v95; // [rsp+120h] [rbp-20h] BYREF
  __int64 v96; // [rsp+128h] [rbp-18h] BYREF
  __int64 v97; // [rsp+130h] [rbp-10h]
  _DWORD *v98; // [rsp+140h] [rbp+0h] BYREF
  int v99; // [rsp+148h] [rbp+8h]
  int v100; // [rsp+14Ch] [rbp+Ch]
  int **v101; // [rsp+150h] [rbp+10h]
  __int64 v102; // [rsp+158h] [rbp+18h]
  PKSPIN_LOCK v103; // [rsp+160h] [rbp+20h] BYREF
  __int64 v104; // [rsp+168h] [rbp+28h] BYREF
  __int64 v105; // [rsp+170h] [rbp+30h] BYREF
  signed __int64 inserted; // [rsp+178h] [rbp+38h]
  __int64 v107; // [rsp+180h] [rbp+40h] BYREF
  __int64 v108; // [rsp+188h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+50h] BYREF
  _OWORD v110[3]; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v111; // [rsp+1D8h] [rbp+98h]
  unsigned int v112; // [rsp+278h] [rbp+138h]

  v17 = a2;
  v18 = a15;
  v112 = a10 - a12;
  v86 = a1;
  v97 = a6;
  v101 = a7;
  v83 = a3;
  v84 = a4;
  v19 = 0;
  LOWORD(v87) = a2;
  v20 = *(_BYTE *)(a13 + 17);
  v93 = a13;
  v89 = a5;
  v91 = a12;
  v108 = 0LL;
  v85 = 1;
  v90 = 0;
  v103 = 0LL;
  v100 = 1;
  inserted = 0LL;
  v102 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  SpinLock = 0LL;
  v96 = 0LL;
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gRemoteEndpointLookasideList, &v103) )
  {
    v60 = 8028;
LABEL_125:
    v85 = 0;
    v41 = 0;
    WfpReportInetAction(0, (int)"WfpProcessInTransportStackIndication", v60);
    goto LABEL_69;
  }
  memset(v103, 0, 0x278uLL);
  if ( (int)IPsecRestoreTransProtoForInboundPkt(a15, v17, v83, v84, a5, (unsigned int *)v97, &v86) < 0 )
  {
    v60 = 8049;
    goto LABEL_125;
  }
  if ( gPortDbg && (gDbgLocalPort == v83 || gDbgRemotePort == v84) )
    __debugbreak();
  v22 = CheckInboundBypass(v17, v86, v83, *(_DWORD *)(a5 + 24), a15);
  if ( v22 && (*(_BYTE *)(v93 + 16) & 0x10) == 0 )
    goto LABEL_130;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v101, v21, 0LL, 0LL, a15);
  v21 = 0LL;
  v99 = ProfileIdFromInterface;
  if ( a17 && (a17[6] & 0x10) != 0 )
  {
    v61 = WfpPreprocessInboundTransportIndication(a15, v86, a11, v112, (__int64)&v91, (__int64)&v83, (__int64)&v84);
    v21 = 0LL;
    v102 = v61;
    v24 = v61;
    if ( !v61 )
    {
      v62 = 8099;
LABEL_153:
      v85 = 0;
      v41 = 0;
      WfpReportInetAction(0, (int)"WfpProcessInTransportStackIndication", v62);
      goto LABEL_95;
    }
    v18 = v61;
  }
  else
  {
    v24 = 0LL;
  }
  v25 = v89;
  v26 = *(_DWORD *)(v89 + 24);
  if ( v26 == 1 || v26 == 2 || v24 )
  {
LABEL_9:
    v27 = v93;
    if ( (*(_BYTE *)(v93 + 16) & 0x10) != 0 && a17 && (a17[6] & 0x10) != 0 )
    {
      ProcessIcmpErrorClassify(v17, (__int64)a17, v93, v18, v112, v91, &v85);
      goto LABEL_130;
    }
    if ( v22 )
    {
LABEL_130:
      v41 = v85;
      goto LABEL_95;
    }
    if ( a17 && (a17[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext((__int64)a17) )
    {
      v62 = 8154;
      goto LABEL_153;
    }
    v28 = *(_DWORD *)(v27 + 40);
    v29 = v89;
    v30 = *(_DWORD *)(v89 + 24);
    if ( v86 == 6 )
    {
      if ( !a17 || (a17[6] & 0x10) == 0 )
        goto LABEL_23;
    }
    else if ( !a17 )
    {
LABEL_19:
      if ( v86 == 1 && v17 == 2 || v17 == 23 && v86 == 58 )
      {
        if ( (unsigned int)IsICMPError(v17, a16, v18, a16 == 0LL, (__int64)&v96) )
        {
          v32 = 1;
          v90 = 1;
          goto LABEL_24;
        }
      }
      else if ( !a17 )
      {
        v32 = 1;
        v90 = 1;
LABEL_24:
        v33 = v86;
        v108 = v94;
        WfpUpdateConnectionContext(
          v17,
          v86,
          v29,
          v83,
          v97,
          v84,
          a17,
          (volatile signed __int32 **)&v94,
          (volatile signed __int32 *)v103,
          &SpinLock);
        WfpGetEpochContext((_DWORD)a17, v17, v33, v94, (__int64)&v95);
        v34 = 14;
        if ( v17 == 2 )
          v34 = 12;
        if ( (*(_DWORD *)(v18 + 136) & 0x2000000) != 0 )
        {
          v100 = 0;
          if ( (v20 & 8) != 0 )
          {
            v50 = 8225;
            goto LABEL_93;
          }
        }
        v35 = SpinLock;
        if ( SpinLock )
        {
          if ( (SpinLock[6] & 0x40000000) != 0 )
            goto LABEL_92;
          v35 = SpinLock;
        }
        if ( !a17 )
        {
LABEL_31:
          if ( !v32 && (v36 = WfpAleReceiveIndicationExpected(v35, (unsigned int)v86), v35 = SpinLock, v36) )
          {
            v37 = 1;
            v92 = 1;
            v38 = 1;
          }
          else
          {
            v92 = 0;
            v37 = 0;
            v38 = 0;
            if ( v32 )
              goto LABEL_43;
          }
          if ( v35 )
          {
            if ( (*((_DWORD *)v35 + 13) & 0x80000) != 0 )
            {
              v38 |= 0x200u;
              v92 = v38;
              v37 = 1;
              _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
            }
            v35 = SpinLock;
            if ( SpinLock )
            {
              if ( (SpinLock[6] & 0x100000) != 0 )
              {
                v35 = SpinLock;
              }
              else
              {
                v52 = IsNewEdgeIF(v101, SpinLock, v95);
                v35 = SpinLock;
                if ( v52 )
                {
                  v38 |= 2u;
                  v37 = 1;
                  v92 = v38;
                }
              }
            }
          }
          if ( v94 && (*(_BYTE *)(v94 + 492) & 4) != 0 )
          {
            v37 = 1;
            v92 = v38 | 0x100;
          }
LABEL_43:
          if ( v35 )
          {
            if ( v35[43] )
            {
              v104 = TlShimLookupLayerCache(v35);
              v64 = v104;
              if ( v104 )
              {
                v65 = v95;
                KfdGetLayerCacheEpoch(v34, v95 + 16);
                v66 = SpinLock;
                if ( *(_DWORD *)(v65 + 16) == *(_DWORD *)(v64 + 44) )
                {
                  if ( (unsigned __int8)TlShimDirectClassify(
                                          (_DWORD)SpinLock,
                                          (unsigned __int16)v87,
                                          v64,
                                          v86,
                                          v83,
                                          v84,
                                          v93,
                                          0LL,
                                          v91,
                                          v37,
                                          0,
                                          (__int64)&v85) )
                  {
                    *(_DWORD *)(v18 + 136) |= 0x2000000u;
                    TlShimReleaseLayerCache((__int64)&v104);
                    v41 = v85;
                    v67 = IsActionDrop(v85);
                    v17 = v87;
                    if ( v67 )
                    {
LABEL_141:
                      *(_BYTE *)(v93 + 17) = v20 | 8;
                      goto LABEL_94;
                    }
                    goto LABEL_49;
                  }
                  v66 = SpinLock;
                }
                TlShimPurgeLayerCache((__int64)v66, v64);
                TlShimReleaseLayerCache((__int64)&v104);
              }
            }
          }
          v39 = IsInboundTransportClassifyNeeded(v34, v18, v95);
          if ( v39 )
            inserted = WfpAleQueryOrInsertEndpointHandle((__int64)a17);
          *(_DWORD *)(v18 + 136) |= 0x2000000u;
          if ( !v39 )
          {
            v17 = v87;
LABEL_49:
            v40 = a8;
            goto LABEL_50;
          }
          v105 = 0LL;
          v98 = 0LL;
          if ( !WfpShimGetStorageForClassifyValues((void **)&v105, (void **)&v98, 0LL, 0LL) )
          {
            v41 = 0;
            v85 = 0;
            WfpReportInetAction(0, (int)"WfpProcessInTransportStackIndication", 8368);
            v17 = v87;
            v19 = v34;
            goto LABEL_95;
          }
          v68 = v98;
          *v98 |= 4u;
          v68[10] = v112;
          *v68 |= 0x400u;
          v68[11] = v91;
          if ( a17 )
          {
            if ( v94 || *((_DWORD *)a17 + 10) == 6 && (v68 = v98, (a17[6] & 0x10) == 0) )
            {
              *v68 |= 0x40u;
              v68[1] |= 1u;
            }
            if ( *((_DWORD *)a17 + 170) == 1 )
              v68[1] |= 0x80000u;
          }
          *v68 |= 0x880u;
          v69 = v89;
          v70 = a9 != 0;
          v71 = v93;
          v68[20] = ***(_DWORD ***)(v89 + 8);
          v68[70] = *(_DWORD *)(v71 + 20);
          *((_QWORD *)v68 + 50) = *(_QWORD *)(*(_QWORD *)(v71 + 56) + 16LL);
          if ( v37 == 1 )
          {
            v70 |= 0x100u;
            *v68 |= 0x400000u;
          }
          if ( a17 )
          {
            v68 = v98;
            if ( (a17[6] & 0x10) != 0 )
              v70 |= 0x10u;
          }
          v72 = inserted;
          if ( inserted )
          {
            *v68 |= 0x8000u;
            *((_QWORD *)v68 + 14) = v72;
          }
          v17 = v87;
          if ( (_WORD)v87 == 2 && v86 == 1 )
          {
            if ( BYTE4(v96) <= 0x12u )
            {
              v73 = 418049;
              if ( _bittest(&v73, BYTE4(v96)) )
              {
LABEL_184:
                *v68 |= 0x8000000u;
                v68[50] = v96;
              }
            }
          }
          else if ( (_WORD)v87 == 23 && v86 == 58 && (unsigned __int8)(BYTE4(v96) + 0x80) <= 1u )
          {
            goto LABEL_184;
          }
          if ( a17 )
          {
            v107 = 0LL;
            if ( !v94 || (v74 = *(_BYTE *)(v94 + 618), v74 != 2) && v74 != 1 )
            {
              if ( !KfdAleAcquireFlowHandleForFlow(a17, v94, &v107) )
              {
                *v68 |= 2u;
                *((_QWORD *)v68 + 4) = v107;
                KfdAleReleaseFlowHandleForFlow(a17);
              }
              v69 = v89;
            }
            v75 = v94;
            if ( v94 )
            {
              if ( *(_BYTE *)(v94 + 493) == 1 )
                v68[1] |= 0x40u;
              if ( *(_BYTE *)(v75 + 493) == 2 )
                v68[1] |= 0x80u;
            }
          }
          v82 = v70;
          v40 = a8;
          v85 = ProcessInboundTransportLayerClassify(
                  v34,
                  (_DWORD)SpinLock,
                  v86,
                  v83,
                  v84,
                  (__int64)&v96,
                  v69,
                  v97,
                  v99,
                  *((_DWORD *)v101 + 2),
                  a8,
                  v101[6][3],
                  v101[6][4],
                  v105,
                  (__int64)v68,
                  v18,
                  v95,
                  v82);
          v41 = v85;
          WfpShimReturnStorageForClassifyValues((void **)&v105, (void **)&v98, 0LL, 0LL);
          if ( (unsigned int)IsActionDrop(v41) )
            goto LABEL_141;
LABEL_50:
          v85 = WfpProcessInTransportStackIndicationFast(v93, v17, v83, v84, v86, v78, (__int64)SpinLock);
          v41 = v85;
          if ( !(unsigned int)IsActionDrop(v85) )
          {
            if ( v90 )
              goto LABEL_210;
            v42 = inserted;
            if ( !inserted )
              v42 = WfpAleQueryOrInsertEndpointHandle((__int64)a17);
            if ( v86 != 6 || a17 && (a17[6] & 0x10) != 0 )
            {
              LOBYTE(v80) = a9;
              LOWORD(v79) = v84;
              LOWORD(v77) = v83;
              v41 = ProcessAleForNonTcpIn(
                      a17,
                      &SpinLock,
                      (unsigned int)v86,
                      v17,
                      v77,
                      v79,
                      v89,
                      v97,
                      &v96,
                      v93,
                      v18,
                      a16,
                      v80,
                      v112,
                      v91,
                      v40,
                      v42,
                      v92,
                      &v95);
              v85 = v41;
              v43 = v41;
            }
            else
            {
              v53 = v91;
              v111 = 0LL;
              v54 = v17 - 2;
              v55 = v83;
              v81 = v40;
              v56 = v84;
              v110[0] = (unsigned __int64)v42;
              memset(&v110[1], 0, 32);
              v57 = ProcessAleForTcpFastPath(
                      (_DWORD)a17,
                      v54 != 0 ? 0x29 : 0,
                      (unsigned __int16)v87,
                      v89,
                      v97,
                      v83,
                      v84,
                      0,
                      0,
                      v112,
                      v91,
                      (__int64)v101,
                      v81,
                      0LL,
                      v18,
                      (__int64)v110,
                      v92,
                      a9,
                      (__int64)&v95);
              v85 = v57;
              v41 = v57;
              v58 = v57;
              if ( !a17 || (unsigned int)IsActionDrop(v57) )
              {
                v17 = v87;
              }
              else
              {
                v63 = v55;
                v17 = v87;
                v41 = WfpTlShimInspectStreamPacket((_DWORD)a17, (unsigned __int16)v87, v63, v56, v93, 0LL, v53);
                v85 = v41;
                v58 = v41;
              }
              v43 = v58;
            }
            v19 = v34;
            if ( !(unsigned int)IsActionDrop(v43) )
            {
LABEL_210:
              v19 = v34;
              if ( SpinLock )
              {
                v25 = v89;
                if ( (SpinLock[6] & 0x100000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x400000u);
                v41 = v85;
                goto LABEL_61;
              }
            }
            goto LABEL_95;
          }
          goto LABEL_141;
        }
        if ( (a17[6] & 0x40000000) == 0 )
        {
          v35 = SpinLock;
          goto LABEL_31;
        }
LABEL_92:
        v50 = 8234;
LABEL_93:
        v85 = 0;
        v41 = 0;
        WfpReportInetAction(0, (int)"WfpProcessInTransportStackIndication", v50);
LABEL_94:
        v19 = v34;
LABEL_95:
        v25 = v89;
        goto LABEL_61;
      }
      WfpAleMatchStatefulEndpoint(
        (__int64)a17,
        v17,
        v86,
        v29,
        v83,
        (char *)v97,
        v84,
        a9,
        &v96,
        v30,
        0,
        v28,
        0LL,
        (__int64)&v94);
LABEL_23:
      v32 = v90;
      goto LABEL_24;
    }
    if ( (a17[6] & 0x10) != 0 )
    {
      v31 = v90;
      if ( (*(_DWORD *)(v18 + 136) & 0x100000) != 0 )
        v31 = 1;
      v90 = v31;
    }
    goto LABEL_19;
  }
  v51 = WfpPreprocessInboundMcastBcastIndication(v18, v112, v91);
  v21 = 0LL;
  v102 = v51;
  if ( v51 )
  {
    v18 = v51;
    goto LABEL_9;
  }
  v41 = 0;
  v85 = 0;
  WfpReportInetAction(0, (int)"WfpProcessInTransportStackIndication", 8124);
LABEL_61:
  if ( v95 && v41 == 1 )
  {
    IPsecCacheTLShimEpoch(v18, 0, *(unsigned __int16 *)(v95 + 56), *(_DWORD *)(v95 + 48), v19, *(_DWORD *)(v95 + 16));
    v41 = v85;
  }
  if ( v100 && v41 == 1 )
  {
    v41 = IpSecTlPacketsInProcessing(v17 != 2 ? 0x29 : 0, v25, v97, v86, v83, v84, (__int64)SpinLock, a9, v18);
    v85 = v41;
  }
  if ( v94 && *(_BYTE *)(v94 + 618) == 1 && v108 )
    WfpAleDereferenceEndpoint(v108, 4);
LABEL_69:
  v44 = SpinLock;
  v87 = 0;
  if ( SpinLock )
  {
    if ( v86 != 6 || (v41 = v85, (SpinLock[6] & 0x10) != 0) )
    {
      v45 = 1LL;
      if ( *((_BYTE *)SpinLock + 618) == 1 )
      {
        v76 = 48;
        if ( v17 != 2 )
          v76 = 50;
        KfdGetLayerCacheEpoch(v76, &v87);
        if ( *((_DWORD *)v44 + 50) )
        {
          if ( !WfpAleInsertRemoteEndpoint(
                  a17,
                  v17,
                  v86,
                  v101,
                  v89,
                  v83,
                  (_DWORD *)v97,
                  v84,
                  a9,
                  (__int64)&v96,
                  v76,
                  v87,
                  0,
                  0LL,
                  v18,
                  (__int64)v44,
                  0,
                  0,
                  1,
                  0,
                  0LL,
                  &SpinLock,
                  0LL) )
            *((_BYTE *)SpinLock + 617) = 1;
          if ( v44[31] )
          {
            memset(&LockHandle, 0, sizeof(LockHandle));
            AleAcquireEndpointLockEx(v44, &LockHandle, (__int64)"OptionalUpdateNonTcpAleState");
            WfpAlepFreePeerTokenInformation(v44 + 31);
            AleReleaseEndpointLock((__int64)v44, &LockHandle);
          }
        }
      }
      v46 = SpinLock;
      if ( SpinLock )
      {
        if ( *((_BYTE *)SpinLock + 618) == 2 )
        {
          v59 = SpinLock[32];
          if ( v59 )
          {
            if ( *(_BYTE *)(v59 + 72) )
              WfpAleReleasePeerInformation();
            else
              WfpAleDereferencePeerInformation(v59, v21, v45);
            v46[32] = 0LL;
          }
          if ( v46[31] )
          {
            WfpAlepFreePeerTokenInformation(v46 + 31);
            v46[31] = 0LL;
          }
        }
        if ( !*((_BYTE *)v46 + 618) )
          WfpAleDereferenceEndpoint((__int64)v46, 4);
      }
      SpinLock = 0LL;
    }
  }
  if ( v18 )
    *(_DWORD *)(v18 + 136) &= ~0x800000u;
  v47 = v102;
  if ( v102 )
  {
    v49 = v93;
    if ( (*(_DWORD *)(v102 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v93 + 8) + 136LL) |= 0x2000000u;
    if ( (*(_DWORD *)(v47 + 136) & 0x100000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v49 + 8) + 136LL) |= 0x100000u;
    *(_DWORD *)(v47 + 136) &= ~0x800000u;
    LOBYTE(v49) = 1;
    NetioDereferenceNetBufferList(v47, v49);
    if ( v41 == 2 )
    {
      v41 = 0;
      WfpReportInetAction(0, (int)"WfpProcessInTransportStackIndication", 8720);
    }
  }
  if ( v103 )
    PplFreeToLookasideList((__int64)gRemoteEndpointLookasideList, v103);
  if ( v41 != 1 )
    WfpReportInetAction(v41, (int)"WfpProcessInTransportStackIndication", 8729);
  return v41;
}
