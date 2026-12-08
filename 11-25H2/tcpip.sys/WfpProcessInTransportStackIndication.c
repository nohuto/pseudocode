/*
 * XREFs of WfpProcessInTransportStackIndication
 * Callers:
 *     InetInspectReceiveDatagram
 *     IppInspectLocalDatagramsIn
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     CheckInboundBypass
 *     InitializeEndpointContextFromParentContext
 *     IPsecCacheTLShimEpoch
 *     IPsecRestoreTransProtoForInboundPkt
 *     IpSecTlPacketsInProcessing
 *     IsActionDrop
 *     IsICMPError
 *     IsInboundTransportClassifyNeeded
 *     IsNewEdgeIF
 *     memset
 *     PplFreeToLookasideList
 *     ProcessAleForNonTcpIn
 *     ProcessAleForTcpFastPath
 *     ProcessIcmpErrorClassify
 *     ProcessInboundTransportLayerClassify
 *     TlShimDirectClassify
 *     TlShimLookupLayerCache
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAleDereferenceEndpoint
 *     WfpAleDereferencePeerInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReceiveIndicationExpected
 *     WfpAleReleasePeerInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetEpochContext
 *     WfpGetProfileIdFromInterface
 *     WfpPreprocessInboundMcastBcastIndication
 *     WfpPreprocessInboundTransportIndication
 *     WfpProcessInTransportStackIndicationFast
 *     WfpReportInetAction
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 *     WfpTlShimInspectStreamPacket
 *     WfpUpdateConnectionContext
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int **a7,
        int a8,
        char a9,
        int a10,
        unsigned int a11,
        int a12,
        __int64 a13,
        int a14,
        NET_BUFFER_LIST *a15,
        unsigned __int8 *a16,
        PKSPIN_LOCK a17)
{
  __int16 v17; // r12
  NET_BUFFER_LIST *v18; // r13
  unsigned __int16 v19; // r14
  char v20; // bl
  __int16 v21; // dx
  int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // r15
  int v25; // eax
  __int64 v26; // r15
  unsigned int v27; // edi
  __int64 v28; // r15
  int v29; // r14d
  int v30; // eax
  int v31; // r14d
  int v32; // edi
  int v33; // r9d
  unsigned __int16 v34; // r15
  PKSPIN_LOCK v35; // rcx
  bool v36; // al
  char v37; // r12
  int v38; // edi
  int v39; // edi
  int v40; // r14d
  unsigned int v41; // edi
  signed __int64 v42; // rcx
  int v43; // ecx
  PKSPIN_LOCK v44; // rbx
  PKSPIN_LOCK v45; // rbx
  __int64 v46; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rax
  int v51; // eax
  int v52; // ebx
  __int16 v53; // ax
  __int16 v54; // r12
  unsigned __int16 v55; // r14
  int v56; // eax
  int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // r8
  unsigned __int16 v62; // r8
  __int64 v63; // r14
  __int64 v64; // rdi
  PKSPIN_LOCK v65; // rcx
  BOOL v66; // eax
  _DWORD *v67; // rdi
  __int64 v68; // rdx
  __int64 v69; // r14
  __int64 v70; // rcx
  signed __int64 v71; // rax
  int v72; // ecx
  char v73; // cl
  __int64 v74; // rax
  unsigned __int16 v75; // r14
  int v76; // [rsp+28h] [rbp-118h]
  int v77; // [rsp+60h] [rbp-E0h]
  int v78; // [rsp+88h] [rbp-B8h]
  __int16 v79; // [rsp+C0h] [rbp-80h] BYREF
  __int16 v80; // [rsp+C8h] [rbp-78h] BYREF
  int v81; // [rsp+D0h] [rbp-70h] BYREF
  int v82; // [rsp+D8h] [rbp-68h] BYREF
  int v83; // [rsp+E0h] [rbp-60h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-50h]
  int v86; // [rsp+F8h] [rbp-48h]
  int v87; // [rsp+100h] [rbp-40h] BYREF
  int v88; // [rsp+108h] [rbp-38h]
  __int64 v89; // [rsp+110h] [rbp-30h]
  __int64 v90; // [rsp+118h] [rbp-28h] BYREF
  __int64 v91; // [rsp+120h] [rbp-20h] BYREF
  __int64 v92; // [rsp+128h] [rbp-18h] BYREF
  __int64 v93; // [rsp+130h] [rbp-10h]
  _DWORD *v94; // [rsp+140h] [rbp+0h] BYREF
  int ProfileIdFromInterface; // [rsp+148h] [rbp+8h]
  int v96; // [rsp+14Ch] [rbp+Ch]
  int **v97; // [rsp+150h] [rbp+10h]
  __int64 v98; // [rsp+158h] [rbp+18h]
  PKSPIN_LOCK v99; // [rsp+160h] [rbp+20h] BYREF
  KSPIN_LOCK v100; // [rsp+168h] [rbp+28h] BYREF
  _DWORD *v101; // [rsp+170h] [rbp+30h] BYREF
  signed __int64 inserted; // [rsp+178h] [rbp+38h]
  __int64 v103; // [rsp+180h] [rbp+40h] BYREF
  __int64 v104; // [rsp+188h] [rbp+48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+50h] BYREF
  _OWORD v106[3]; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v107; // [rsp+1D8h] [rbp+98h]
  int v108; // [rsp+278h] [rbp+138h]

  v17 = a2;
  v18 = a15;
  v108 = a10 - a12;
  v82 = a1;
  v93 = a6;
  v97 = a7;
  v79 = a3;
  v80 = a4;
  v19 = 0;
  LOWORD(v83) = a2;
  v20 = *(_BYTE *)(a13 + 17);
  v89 = a13;
  v85 = a5;
  v87 = a12;
  v104 = 0LL;
  v81 = 1;
  v86 = 0;
  v99 = 0LL;
  v96 = 1;
  inserted = 0LL;
  v98 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  SpinLock = 0LL;
  v92 = 0LL;
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gRemoteEndpointLookasideList, &v99) )
  {
    v59 = 8028LL;
LABEL_125:
    v81 = 0;
    v41 = 0;
    WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v59);
    goto LABEL_69;
  }
  memset(v99, 0, 0x278uLL);
  if ( (int)IPsecRestoreTransProtoForInboundPkt((__int64)a15, v17, v79, v80, a5, (unsigned int *)v93, &v82) < 0 )
  {
    v59 = 8049LL;
    goto LABEL_125;
  }
  if ( gPortDbg && (gDbgLocalPort == v79 || gDbgRemotePort == v80) )
  {
    __debugbreak();
  }
  v22 = CheckInboundBypass(v17, v82, v79, *(_DWORD *)(a5 + 24), (__int64)a15);
  if ( v22 && (*(_BYTE *)(v89 + 16) & 0x10) == 0 )
  {
    goto LABEL_130;
  }
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v97, v21, 0LL, 0LL, a15);
  if ( a17 && (a17[6] & 0x10) != 0 )
  {
    v60 = WfpPreprocessInboundTransportIndication(a15, v82, a11, v108, (unsigned int *)&v87, &v79, &v80);
    v98 = v60;
    v23 = v60;
    if ( !v60 )
    {
      v61 = 8099LL;
LABEL_153:
      v81 = 0;
      v41 = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v61);
      goto LABEL_95;
    }
    v18 = (NET_BUFFER_LIST *)v60;
  }
  else
  {
    v23 = 0LL;
  }
  v24 = v85;
  v25 = *(_DWORD *)(v85 + 24);
  if ( v25 == 1 || v25 == 2 || v23 )
  {
LABEL_9:
    v26 = v89;
    if ( (*(_BYTE *)(v89 + 16) & 0x10) != 0 && a17 && (a17[6] & 0x10) != 0 )
    {
      ProcessIcmpErrorClassify(v17, (__int64)a17, v89, v18, v108, v87, (unsigned int *)&v81);
      goto LABEL_130;
    }
    if ( v22 )
    {
LABEL_130:
      v41 = v81;
      goto LABEL_95;
    }
    if ( a17 && (a17[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext((__int64)a17) )
    {
      v61 = 8154LL;
      goto LABEL_153;
    }
    v27 = *(_DWORD *)(v26 + 40);
    v28 = v85;
    v29 = *(_DWORD *)(v85 + 24);
    if ( v82 == 6 )
    {
      if ( !a17 || (a17[6] & 0x10) == 0 )
      {
        goto LABEL_23;
      }
    }
    else if ( !a17 )
    {
LABEL_19:
      if ( v82 == 1 && v17 == 2 || v17 == 23 && v82 == 58 )
      {
        if ( (unsigned int)IsICMPError(v17, a16, v18, a16 == 0LL, (__int64)&v92) )
        {
          v31 = 1;
          v86 = 1;
          goto LABEL_24;
        }
      }
      else if ( !a17 )
      {
        v31 = 1;
        v86 = 1;
LABEL_24:
        v32 = v82;
        v104 = v90;
        WfpUpdateConnectionContext(
          v17,
          v82,
          v28,
          v79,
          (unsigned __int8 *)v93,
          v80,
          (__int64)a17,
          (PKSPIN_LOCK *)&v90,
          v99,
          &SpinLock);
        WfpGetEpochContext((__int64)a17, v17, v32, v90, &v91);
        v34 = 14;
        if ( v17 == 2 )
        {
          v34 = 12;
        }
        if ( (v18->Flags & 0x2000000) != 0 )
        {
          v96 = 0;
          if ( (v20 & 8) != 0 )
          {
            v49 = 8225LL;
            goto LABEL_93;
          }
        }
        v35 = SpinLock;
        if ( SpinLock )
        {
          if ( (SpinLock[6] & 0x40000000) != 0 )
          {
            goto LABEL_92;
          }
          v35 = SpinLock;
        }
        if ( !a17 )
        {
LABEL_31:
          if ( !v31 && (v36 = WfpAleReceiveIndicationExpected((__int64)v35, (unsigned int)v82), v35 = SpinLock, v36) )
          {
            v37 = 1;
            v88 = 1;
            v38 = 1;
          }
          else
          {
            v88 = 0;
            v37 = 0;
            v38 = 0;
            if ( v31 )
            {
              goto LABEL_43;
            }
          }
          if ( v35 )
          {
            if ( (*((_DWORD *)v35 + 13) & 0x80000) != 0 )
            {
              v38 |= 0x200u;
              v88 = v38;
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
                v51 = IsNewEdgeIF((__int64)v97, (__int64)SpinLock, v91, v33);
                v35 = SpinLock;
                if ( v51 )
                {
                  v38 |= 2u;
                  v37 = 1;
                  v88 = v38;
                }
              }
            }
          }
          if ( v90 && (*(_BYTE *)(v90 + 492) & 4) != 0 )
          {
            v37 = 1;
            v88 = v38 | 0x100;
          }
LABEL_43:
          if ( v35 )
          {
            if ( v35[43] )
            {
              v100 = TlShimLookupLayerCache((volatile signed __int32 *)v35, v34, ProfileIdFromInterface);
              v63 = v100;
              if ( v100 )
              {
                v64 = v91;
                KfdGetLayerCacheEpoch(v34, v91 + 16);
                v65 = SpinLock;
                if ( *(_DWORD *)(v64 + 16) == *(_DWORD *)(v63 + 44) )
                {
                  if ( (unsigned __int8)TlShimDirectClassify(
                                          (__int64)SpinLock,
                                          v83,
                                          v63,
                                          v82,
                                          v79,
                                          v80,
                                          v89,
                                          0LL,
                                          v87,
                                          v37,
                                          0,
                                          &v81) )
                  {
                    v18->Flags |= 0x2000000u;
                    TlShimReleaseLayerCache((__int64)&v100);
                    v41 = v81;
                    v66 = IsActionDrop(v81);
                    v17 = v83;
                    if ( v66 )
                    {
LABEL_141:
                      *(_BYTE *)(v89 + 17) = v20 | 8;
                      goto LABEL_94;
                    }
                    goto LABEL_49;
                  }
                  v65 = SpinLock;
                }
                TlShimPurgeLayerCache((__int64)v65, v63);
                TlShimReleaseLayerCache((__int64)&v100);
              }
            }
          }
          v39 = IsInboundTransportClassifyNeeded(v34, v18, v91);
          if ( v39 )
          {
            inserted = WfpAleQueryOrInsertEndpointHandle((__int64)a17);
          }
          v18->Flags |= 0x2000000u;
          if ( !v39 )
          {
            v17 = v83;
LABEL_49:
            v40 = a8;
            goto LABEL_50;
          }
          v101 = 0LL;
          v94 = 0LL;
          if ( !WfpShimGetStorageForClassifyValues((void **)&v101, (void **)&v94, 0LL, 0LL) )
          {
            v41 = 0;
            v81 = 0;
            WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8368LL);
            v17 = v83;
            v19 = v34;
            goto LABEL_95;
          }
          v67 = v94;
          *v94 |= 4u;
          v67[10] = v108;
          *v67 |= 0x400u;
          v67[11] = v87;
          if ( a17 )
          {
            if ( v90 || *((_DWORD *)a17 + 10) == 6 && (v67 = v94, (a17[6] & 0x10) == 0) )
            {
              *v67 |= 0x40u;
              v67[1] |= 1u;
            }
            if ( *((_DWORD *)a17 + 170) == 1 )
            {
              v67[1] |= 0x80000u;
            }
          }
          *v67 |= 0x880u;
          v68 = v85;
          v69 = a9 != 0;
          v70 = v89;
          v67[20] = ***(_DWORD ***)(v85 + 8);
          v67[70] = *(_DWORD *)(v70 + 20);
          *((_QWORD *)v67 + 50) = *(_QWORD *)(*(_QWORD *)(v70 + 56) + 16LL);
          if ( v37 == 1 )
          {
            LODWORD(v69) = v69 | 0x100;
            *v67 |= 0x400000u;
          }
          if ( a17 )
          {
            v67 = v94;
            if ( (a17[6] & 0x10) != 0 )
            {
              LODWORD(v69) = v69 | 0x10;
            }
          }
          v71 = inserted;
          if ( inserted )
          {
            *v67 |= 0x8000u;
            *((_QWORD *)v67 + 14) = v71;
          }
          v17 = v83;
          if ( (_WORD)v83 == 2 && v82 == 1 )
          {
            if ( BYTE4(v92) <= 0x12u )
            {
              v72 = 418049;
              if ( _bittest(&v72, BYTE4(v92)) )
              {
LABEL_184:
                *v67 |= 0x8000000u;
                v67[50] = v92;
              }
            }
          }
          else if ( (_WORD)v83 == 23 && v82 == 58 && (unsigned __int8)(BYTE4(v92) + 0x80) <= 1u )
          {
            goto LABEL_184;
          }
          if ( a17 )
          {
            v103 = 0LL;
            if ( !v90 || (v73 = *(_BYTE *)(v90 + 618), v73 != 2) && v73 != 1 )
            {
              if ( !KfdAleAcquireFlowHandleForFlow((__int64)a17, v90, (__int64)&v103) )
              {
                *v67 |= 2u;
                *((_QWORD *)v67 + 4) = v103;
                KfdAleReleaseFlowHandleForFlow((__int64)a17);
              }
              v68 = v85;
            }
            v74 = v90;
            if ( v90 )
            {
              if ( *(_BYTE *)(v90 + 493) == 1 )
              {
                v67[1] |= 0x40u;
              }
              if ( *(_BYTE *)(v74 + 493) == 2 )
              {
                v67[1] |= 0x80u;
              }
            }
          }
          v78 = v69;
          v40 = a8;
          v81 = ProcessInboundTransportLayerClassify(
                  v34,
                  (__int64)SpinLock,
                  v82,
                  v79,
                  v80,
                  (__int64)&v92,
                  v68,
                  (unsigned int *)v93,
                  ProfileIdFromInterface,
                  *((_DWORD *)v97 + 2),
                  a8,
                  v97[6][3],
                  v97[6][4],
                  v101,
                  (__int64)v67,
                  v18,
                  v91,
                  v78);
          v41 = v81;
          WfpShimReturnStorageForClassifyValues((void **)&v101, (void **)&v94, 0LL, 0LL);
          if ( IsActionDrop(v41) )
          {
            goto LABEL_141;
          }
LABEL_50:
          v81 = WfpProcessInTransportStackIndicationFast(v89, v17, v79, v80, v82, v76, (__int64)SpinLock);
          v41 = v81;
          if ( !IsActionDrop(v81) )
          {
            if ( v86 )
            {
              goto LABEL_210;
            }
            v42 = inserted;
            if ( !inserted )
            {
              v42 = WfpAleQueryOrInsertEndpointHandle((__int64)a17);
            }
            if ( v82 != 6 || a17 && (a17[6] & 0x10) != 0 )
            {
              v41 = ProcessAleForNonTcpIn(
                      (__int64)a17,
                      (__int64 *)&SpinLock,
                      v82,
                      v17,
                      v79,
                      v80,
                      v85,
                      v93,
                      (__int64)&v92,
                      v89,
                      v18,
                      (__int64)a16,
                      a9,
                      v108,
                      v87,
                      v40,
                      v42,
                      v88,
                      (__int64)&v91);
              v81 = v41;
              v43 = v41;
            }
            else
            {
              v52 = v87;
              v107 = 0LL;
              v53 = v17 - 2;
              v54 = v79;
              v77 = v40;
              v55 = v80;
              v106[0] = (unsigned __int64)v42;
              memset(&v106[1], 0, 32);
              v56 = ProcessAleForTcpFastPath(
                      (__int64)a17,
                      v53 != 0 ? 0x29 : 0,
                      v83,
                      v85,
                      (unsigned int *)v93,
                      v79,
                      v80,
                      0,
                      0,
                      v108,
                      v87,
                      (__int64)v97,
                      v77,
                      0LL,
                      v18,
                      (SCOPE_ID *)v106,
                      v88,
                      a9,
                      &v91);
              v81 = v56;
              v41 = v56;
              v57 = v56;
              if ( !a17 || IsActionDrop(v56) )
              {
                v17 = v83;
              }
              else
              {
                v62 = v54;
                v17 = v83;
                v41 = WfpTlShimInspectStreamPacket((__int64)a17, v83, v62, v55, v89, 0LL, v52);
                v81 = v41;
                v57 = v41;
              }
              v43 = v57;
            }
            v19 = v34;
            if ( !IsActionDrop(v43) )
            {
LABEL_210:
              v19 = v34;
              if ( SpinLock )
              {
                v24 = v85;
                if ( (SpinLock[6] & 0x100000) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x400000u);
                }
                v41 = v81;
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
        v49 = 8234LL;
LABEL_93:
        v81 = 0;
        v41 = 0;
        WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v49);
LABEL_94:
        v19 = v34;
LABEL_95:
        v24 = v85;
        goto LABEL_61;
      }
      WfpAleMatchStatefulEndpoint((__int64)a17, v17, v82, v28, v79, (char *)v93, v80, a9, &v92, v29, 0, v27, 0LL, &v90);
LABEL_23:
      v31 = v86;
      goto LABEL_24;
    }
    if ( (a17[6] & 0x10) != 0 )
    {
      v30 = v86;
      if ( (v18->Flags & 0x100000) != 0 )
      {
        v30 = 1;
      }
      v86 = v30;
    }
    goto LABEL_19;
  }
  v50 = WfpPreprocessInboundMcastBcastIndication(v18, v108, v87);
  v98 = v50;
  if ( v50 )
  {
    v18 = (NET_BUFFER_LIST *)v50;
    goto LABEL_9;
  }
  v41 = 0;
  v81 = 0;
  WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8124LL);
LABEL_61:
  if ( v91 && v41 == 1 )
  {
    IPsecCacheTLShimEpoch((__int64)v18, 0, *(_WORD *)(v91 + 56), *(_DWORD *)(v91 + 48), v19, *(_DWORD *)(v91 + 16));
    v41 = v81;
  }
  if ( v96 && v41 == 1 )
  {
    v41 = IpSecTlPacketsInProcessing(
            v17 != 2 ? 0x29 : 0,
            v24,
            (unsigned int *)v93,
            v82,
            v79,
            v80,
            (__int64)SpinLock,
            a9,
            v18);
    v81 = v41;
  }
  if ( v90 && *(_BYTE *)(v90 + 618) == 1 && v104 )
  {
    WfpAleDereferenceEndpoint(v104, 4);
  }
LABEL_69:
  v44 = SpinLock;
  v83 = 0;
  if ( SpinLock )
  {
    if ( v82 != 6 || (v41 = v81, (SpinLock[6] & 0x10) != 0) )
    {
      if ( *((_BYTE *)SpinLock + 618) == 1 )
      {
        v75 = 48;
        if ( v17 != 2 )
        {
          v75 = 50;
        }
        KfdGetLayerCacheEpoch(v75, (__int64)&v83);
        if ( *((_DWORD *)v44 + 50) )
        {
          if ( !WfpAleInsertRemoteEndpoint(
                  a17,
                  v17,
                  v82,
                  v97,
                  v85,
                  v79,
                  (_DWORD *)v93,
                  v80,
                  a9,
                  (__int64)&v92,
                  v75,
                  v83,
                  0,
                  0LL,
                  (__int64)v18,
                  (__int64)v44,
                  0,
                  0,
                  1,
                  0,
                  0LL,
                  &SpinLock,
                  0LL) )
          {
            *((_BYTE *)SpinLock + 617) = 1;
          }
          if ( v44[31] )
          {
            memset(&LockHandle, 0, sizeof(LockHandle));
            AleAcquireEndpointLockEx(v44, &LockHandle, (__int64)"OptionalUpdateNonTcpAleState");
            WfpAlepFreePeerTokenInformation((void **)v44 + 31);
            AleReleaseEndpointLock((__int64)v44, &LockHandle);
          }
        }
      }
      v45 = SpinLock;
      if ( SpinLock )
      {
        if ( *((_BYTE *)SpinLock + 618) == 2 )
        {
          v58 = SpinLock[32];
          if ( v58 )
          {
            if ( *(_BYTE *)(v58 + 72) )
            {
              WfpAleReleasePeerInformation(v58);
            }
            else
            {
              WfpAleDereferencePeerInformation(v58);
            }
            v45[32] = 0LL;
          }
          if ( v45[31] )
          {
            WfpAlepFreePeerTokenInformation((void **)v45 + 31);
            v45[31] = 0LL;
          }
        }
        if ( !*((_BYTE *)v45 + 618) )
        {
          WfpAleDereferenceEndpoint((__int64)v45, 4);
        }
      }
      SpinLock = 0LL;
    }
  }
  if ( v18 )
  {
    v18->Flags &= ~0x800000u;
  }
  v46 = v98;
  if ( v98 )
  {
    v48 = v89;
    if ( (*(_DWORD *)(v98 + 136) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v89 + 8) + 136LL) |= 0x2000000u;
    }
    if ( (*(_DWORD *)(v46 + 136) & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v48 + 8) + 136LL) |= 0x100000u;
    }
    *(_DWORD *)(v46 + 136) &= ~0x800000u;
    LOBYTE(v48) = 1;
    NetioDereferenceNetBufferList(v46, v48);
    if ( v41 == 2 )
    {
      v41 = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8720LL);
    }
  }
  if ( v99 )
  {
    PplFreeToLookasideList((__int64)gRemoteEndpointLookasideList, v99);
  }
  if ( v41 != 1 )
  {
    WfpReportInetAction(v41, "WfpProcessInTransportStackIndication", 8729LL);
  }
  return v41;
}
