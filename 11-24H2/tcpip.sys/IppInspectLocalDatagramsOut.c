/*
 * XREFs of IppInspectLocalDatagramsOut
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcceptRedirectProxyNblTag
 *     AleEdgeIFsIsProfileCrossing
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleInspectTcpDatagram
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     EQoSReferenceQoSFlow
 *     InitializeEndpointContextFromParentContext
 *     IpSecTlPacketsOutProcessing
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     QimAttachEQoSProfileToQimContext
 *     QimClearEQoSProfileFromQimContext
 *     QimReplaceQoSFlowHandleNBL
 *     QimUDPFindExactMatch
 *     QimUpdateUDPEndpointOnPolicyChange
 *     RtlAcquireReadLock
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     WfpAcquireSpinLock
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpGetEpochContext
 *     WfpGetProfileIdFromInterface
 *     WfpProcessOutTransportStackIndication
 *     WfpReportInetAction
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, int a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v7; // r14
  char v10; // r13
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r14
  int **v17; // rax
  int *v18; // r14
  int v19; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v21; // rax
  unsigned int v22; // ecx
  unsigned int *v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  __int16 v26; // dx
  int v27; // eax
  __int64 v28; // rcx
  int ProfileIdFromInterface; // eax
  __int64 v30; // rcx
  bool v31; // cl
  __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // esi
  char IsProfileCrossing; // r14
  int v36; // eax
  int v37; // ecx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r14
  int v42; // eax
  __int64 v43; // r8
  int **v44; // rax
  int *v45; // rbx
  int v46; // ecx
  ULONG LowPart; // eax
  _DWORD *v48; // rcx
  _DWORD *v49; // rbx
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // rcx
  unsigned int *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rsi
  _QWORD *v57; // r14
  int v58; // r10d
  __int16 v59; // ax
  int v60; // esi
  int v61; // ecx
  __int64 v62; // rdx
  int v63; // r14d
  unsigned __int16 v64; // ax
  __int16 v65; // dx
  int v66; // ecx
  int v67; // ecx
  int v68; // esi
  __int64 v69; // rdx
  __int64 *v70; // rcx
  int v71; // eax
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // r10
  __int64 v75; // r11
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // r14
  __int64 v80; // rdx
  __int64 v81; // rdx
  _DWORD **v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rdx
  int v85; // eax
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rax
  int v89; // eax
  __int64 v90; // rcx
  unsigned __int16 v91; // dx
  __int64 v92; // rax
  __int64 v93; // rax
  unsigned int *v94; // r12
  __int64 v95; // r8
  __int64 v96; // rax
  signed __int64 inserted; // rax
  __int64 v98; // r8
  __int64 v99; // rax
  int v100; // [rsp+20h] [rbp-120h]
  __int64 v101; // [rsp+48h] [rbp-F8h]
  __int16 v102[2]; // [rsp+C0h] [rbp-80h] BYREF
  unsigned int v103; // [rsp+C4h] [rbp-7Ch]
  KIRQL v104[2]; // [rsp+C8h] [rbp-78h] BYREF
  __int16 v105; // [rsp+CAh] [rbp-76h]
  __int64 v106; // [rsp+D0h] [rbp-70h]
  unsigned int *v107; // [rsp+D8h] [rbp-68h] BYREF
  int v108; // [rsp+E0h] [rbp-60h]
  __int64 v109; // [rsp+E8h] [rbp-58h]
  __int16 v110; // [rsp+F0h] [rbp-50h]
  __int64 v111; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v112; // [rsp+100h] [rbp-40h]
  __int64 v113; // [rsp+108h] [rbp-38h] BYREF
  __int64 v114; // [rsp+110h] [rbp-30h]
  unsigned __int16 v115; // [rsp+120h] [rbp-20h] BYREF
  int v116; // [rsp+122h] [rbp-1Eh]
  __int16 v117; // [rsp+126h] [rbp-1Ah]
  __int64 v118; // [rsp+128h] [rbp-18h]
  __int64 v119; // [rsp+130h] [rbp-10h]
  __int64 v120; // [rsp+138h] [rbp-8h]
  __int64 v121; // [rsp+140h] [rbp+0h]
  __int16 v122; // [rsp+148h] [rbp+8h]
  __int16 v123; // [rsp+14Ah] [rbp+Ah]
  __int16 v124; // [rsp+14Ch] [rbp+Ch]
  __int16 v125; // [rsp+14Eh] [rbp+Eh]
  int v126; // [rsp+150h] [rbp+10h]
  __int64 v127; // [rsp+154h] [rbp+14h]
  __int64 v128; // [rsp+15Ch] [rbp+1Ch]
  __int64 v129; // [rsp+164h] [rbp+24h]
  int v130; // [rsp+16Ch] [rbp+2Ch]
  __int128 v131; // [rsp+170h] [rbp+30h] BYREF
  __int128 v132; // [rsp+180h] [rbp+40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+50h] BYREF
  __int16 v134; // [rsp+1B0h] [rbp+70h] BYREF
  int v135; // [rsp+1B2h] [rbp+72h]
  __int16 v136; // [rsp+1B6h] [rbp+76h]
  __int64 v137; // [rsp+1B8h] [rbp+78h]
  int v138; // [rsp+1C0h] [rbp+80h]
  __int16 v139; // [rsp+1C4h] [rbp+84h]
  __int16 v140; // [rsp+1C6h] [rbp+86h]
  __int16 v141; // [rsp+1C8h] [rbp+88h]
  __int16 v142; // [rsp+1CAh] [rbp+8Ah]
  int v143; // [rsp+1CCh] [rbp+8Ch]
  __int64 v144; // [rsp+1D0h] [rbp+90h]
  __int64 v145; // [rsp+1D8h] [rbp+98h]
  __int64 v146; // [rsp+1E0h] [rbp+A0h]
  __int64 v147; // [rsp+1E8h] [rbp+A8h]
  __int64 v148; // [rsp+1F0h] [rbp+B0h]
  _KLOCK_QUEUE_HANDLE v149; // [rsp+200h] [rbp+C0h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+218h] [rbp+D8h] BYREF
  _KDPC_WATCHDOG_INFORMATION v151; // [rsp+230h] [rbp+F0h] BYREF
  __int128 v152; // [rsp+248h] [rbp+108h] BYREF
  __int128 v153; // [rsp+258h] [rbp+118h]
  int v154; // [rsp+268h] [rbp+128h]

  v7 = *(_QWORD *)(a2 + 48);
  v108 = a3;
  v10 = 0;
  v11 = 0;
  v12 = (unsigned __int16)*a5;
  v13 = 2LL;
  v14 = *(_QWORD *)a2;
  v102[0] = a5[1];
  v109 = *(_QWORD *)(a2 + 8);
  LODWORD(v113) = 23;
  v105 = v12;
  v111 = v14;
  if ( !a4 )
  {
    goto LABEL_6;
  }
  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    if ( a1 != 41 )
    {
      goto LABEL_6;
    }
    v13 = 23LL;
  }
  v103 = v13;
  if ( a3 != 6 )
  {
    if ( a3 != 17 )
    {
      goto LABEL_6;
    }
    v51 = a4 + 632;
    v104[0] = 0;
    v52 = *(_DWORD *)(a4 + 648);
    v106 = 0LL;
    if ( (v52 & 0x80u) == 0 )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
    {
      QimUpdateUDPEndpointOnPolicyChange(a4, v13, v14, v13, v100, v12);
      v51 = a4 + 632;
    }
    if ( !*(_QWORD *)(v51 + 24) && (*(_DWORD *)(v51 + 16) & 0x10) != 0 )
    {
      v53 = *(_QWORD *)(v7 + 168);
      *(_QWORD *)(v7 + 168) = 0LL;
      if ( v53 )
      {
        EQoSDereferenceQoSFlow(v53, v12);
      }
      goto LABEL_6;
    }
    RtlAcquireReadLock((volatile signed __int32 *)v51, v104);
    v70 = *(__int64 **)(a4 + 656);
    v71 = *(_DWORD *)(a4 + 648);
    if ( v70 )
    {
      if ( (v71 & 0x10) != 0 )
      {
        v72 = *v70;
        goto LABEL_166;
      }
    }
    else
    {
      if ( (v71 & 0x10) != 0 )
      {
        goto LABEL_167;
      }
      v71 = *(_DWORD *)(a4 + 648);
    }
    if ( (v71 & 8) == 0 )
    {
      if ( (v71 & 0x20) != 0 )
      {
        if ( v70 )
        {
          v88 = *v70;
          v112 = v88;
          if ( v88 )
          {
            v89 = EQoSReferenceQoSFlow(v88, v69);
            v90 = v112;
            if ( v89 < 0 )
            {
              v90 = 0LL;
            }
            v112 = v90;
          }
        }
        else
        {
          v112 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        v86 = QimUDPFindExactMatch(a4, v103, v111, v109, v100, v105, v102[0]);
        v106 = v86;
        if ( v112 )
        {
          if ( v86 )
          {
            EQoSDereferenceQoSFlow(v112, v87);
          }
          else
          {
            v106 = v112;
          }
        }
        goto LABEL_169;
      }
      goto LABEL_168;
    }
    v72 = v70[2];
LABEL_166:
    v106 = v72;
    if ( (int)EQoSReferenceQoSFlow(v72, v69) < 0 )
    {
LABEL_167:
      v106 = 0LL;
    }
LABEL_168:
    _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
LABEL_169:
    KeLowerIrql(v104[0]);
    QimReplaceQoSFlowHandleNBL(v7, v106);
    goto LABEL_6;
  }
  v135 = 0;
  v15 = *(_DWORD *)(a4 + 648);
  v136 = 0;
  v16 = 0LL;
  v142 = 0;
  v107 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v131 = 0LL;
  v132 = 0LL;
  if ( (v15 & 0x80u) != 0 && *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &LockHandle);
    while ( *(_DWORD *)(a4 + 640) )
    {
      ;
    }
    if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( (*(_DWORD *)(a4 + 48) & 0x200) == 0 )
      {
        InitializeEndpointContextFromParentContext(a4);
      }
      v74 = *(_QWORD *)(a4 + 480) + 8LL;
      v75 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a4 + 488) + 224LL) + 8LL);
      if ( (*(_DWORD *)(a4 + 648) & 0x40000000) != 0 )
      {
        v16 = a4 + 664;
      }
      if ( v111 )
      {
        v76 = *(_QWORD *)(v111 + 8);
        v137 = *(_QWORD *)(v76 + 16);
        v77 = *(_DWORD *)(v76 + 56);
      }
      else
      {
        v77 = 0;
        v137 = 0LL;
      }
      v138 = v77;
      v134 = 127;
      v140 = v105;
      v139 = v103;
      v141 = v102[0];
      v148 = v16;
      v144 = v111;
      v145 = v109;
      v143 = 6;
      v146 = v74;
      v147 = v75;
      EQoSPolicyFindExactMatch((__int64)&v134, (__int64)&v131);
      v78 = *(_QWORD *)(a4 + 656);
      if ( v78 )
      {
        v79 = *(_QWORD *)(v78 + 16);
        v107 = *(unsigned int **)(v78 + 8);
      }
      else
      {
        v79 = 0LL;
      }
      if ( *((_QWORD *)&v131 + 1) )
      {
        if ( !QimAttachEQoSProfileToQimContext(a4 + 632, *((__int64 *)&v131 + 1), v132) )
        {
          *(_DWORD *)(a4 + 652) = DWORD2(v132);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          EQoSDereferenceQoSProfile(*((__int64 *)&v131 + 1), v80);
          EQoSDereferenceQoSFlow(v132, v81);
          goto LABEL_6;
        }
      }
      else if ( v78 )
      {
        QimClearEQoSProfileFromQimContext(a4 + 632);
      }
      *(_DWORD *)(a4 + 652) = DWORD2(v132);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v107 )
      {
        EQoSDereferenceQoSProfile((__int64)v107, v83);
        if ( v79 )
        {
          EQoSDereferenceQoSFlow(v79, v84);
        }
      }
    }
  }
LABEL_6:
  if ( KeGetCurrentIrql() != 2 )
  {
    goto LABEL_11;
  }
  v17 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v18 = *v17;
  v19 = **v17;
  if ( v19 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v21 = v18 + 20;
  }
  else if ( v19 )
  {
    v66 = v19 - 2;
    if ( v66 )
    {
      if ( v66 != 1 )
      {
        goto LABEL_10;
      }
      ++v18[26];
      v21 = v18 + 2;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      v21 = v18 + 16;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else
  {
    *v18 = 3;
    v21 = v18 + 2;
    *(_OWORD *)(v18 + 14) = 0LL;
    *(_OWORD *)(v18 + 18) = 0LL;
    *(_OWORD *)(v18 + 22) = 0LL;
    *(_OWORD *)(v18 + 2) = 0LL;
    *(_OWORD *)(v18 + 6) = 0LL;
    *(_OWORD *)(v18 + 10) = 0LL;
    v18[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v21 + 2) = DpcTimeCount;
LABEL_10:
  v10 = 1;
LABEL_11:
  if ( !*(_BYTE *)(a2 + 84) )
  {
    goto LABEL_91;
  }
  v22 = 2;
  LODWORD(v107) = 0;
  v23 = 0LL;
  if ( a1 )
  {
    LOWORD(v22) = 23;
  }
  v103 = v22;
  if ( a4 )
  {
    v24 = *(_DWORD *)(a4 + 48);
    if ( a1 )
    {
      v25 = (v24 & 0x100000) != 0 ? 50LL : 46LL;
    }
    else
    {
      v25 = (v24 & 0x100000) != 0 ? 48LL : 44LL;
    }
    if ( !(unsigned __int8)KfdIsLayerEmpty(v25) )
    {
      v105 = a5[1];
      v110 = *a5;
      v27 = *(_DWORD *)(a4 + 48);
      LODWORD(v112) = 0;
      LODWORD(v106) = 0;
      LOBYTE(v102[0]) = 0;
      if ( (v27 & 0x40000000) != 0 || (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
      {
        goto LABEL_159;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 12LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v103, 6, a2) == 259 )
      {
        v11 = 3;
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
      {
        InitializeEndpointContextFromParentContext(a4);
      }
      v28 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 12LL) == 131 )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)v28, v26, *(_QWORD *)a2, *(char **)(a2 + 24), 0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
      }
      v30 = *(unsigned __int16 *)(a4 + 416);
      LODWORD(v109) = ProfileIdFromInterface;
      LODWORD(v107) = ProfileIdFromInterface;
      LODWORD(v111) = 0;
      KfdGetLayerCacheEpoch(v30, (__int64)&v111);
      v31 = *(_DWORD *)(a4 + 408) != (_DWORD)v111;
      v32 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      v33 = *(_DWORD *)(a4 + 52);
      v114 = v32;
      if ( (v33 & 0x80000) != 0 )
      {
        LODWORD(v23) = 512;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
      }
      v34 = (unsigned int)v23 | 1;
      if ( !v31 )
      {
        v34 = (unsigned int)v23;
      }
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)a4, v109, v32);
      if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0 && (_DWORD)v109 && AleEdgeIFsUpdateOriginalProfileId(a4, v109) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
      }
      if ( IsProfileCrossing )
      {
        v34 |= 8u;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && (*(_DWORD *)(a4 + 52) & 0x800) != 0 )
      {
        v34 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFF7FF);
      }
      if ( (!gCachePerInterfaceProfileCrossing || !IsProfileCrossing)
        && !AleEdgeIFsLookupCachedAction(a4, v114, 0, v111, v102) )
      {
        v34 |= 4u;
      }
      if ( (*(_DWORD *)(a4 + 52) & 0x800000) != 0 )
      {
        v34 |= 0x4000u;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFF7FFFFF);
      }
      if ( v34 )
      {
        LODWORD(v106) = v111;
        v36 = 0;
        LODWORD(v112) = v34;
      }
      else
      {
        v36 = 1;
        if ( LOBYTE(v102[0]) == 1 )
        {
          goto LABEL_43;
        }
      }
      v37 = AleInspectTcpDatagram(a4, v103, v110, v105, 0LL, a2, a6, v106, v112, v102[0], v109, v36);
      if ( v37 != 1 )
      {
        if ( v37 )
        {
          v67 = v37 - 2;
          if ( !v67 )
          {
            v11 = 3;
            goto LABEL_44;
          }
          if ( v67 == 1 )
          {
            v11 = 2;
            goto LABEL_44;
          }
        }
        v11 = 1;
        goto LABEL_44;
      }
LABEL_43:
      v11 = 0;
LABEL_44:
      if ( v11 )
      {
        goto LABEL_77;
      }
      v23 = (unsigned int *)&v107;
    }
  }
  if ( a1 )
  {
    v38 = 71LL;
  }
  else
  {
    v38 = 70LL;
  }
  if ( (unsigned __int8)KfdIsLayerEmpty(v38)
    || (v11 = 0, v85 = WfpTlShimInspectStreamPacket(a4, v103, *a5, a5[1], 0LL, a2, a6), v85 == 1) )
  {
    if ( a1 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      {
        goto LABEL_110;
      }
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
    {
      goto LABEL_110;
    }
    if ( !*(_BYTE *)(a2 + 44) )
    {
LABEL_52:
      if ( !gWfpIPSecDispatchTable
        || (gWfpIPSecDispatchTable != IpSecGetRequireSecurityConnectionCount
          ? (v39 = gWfpIPSecDispatchTable())
          : (v39 = gIPSecRequireSecurityConnectionCount),
            v39 <= 0) )
      {
        if ( !*(_BYTE *)(a2 + 44) )
        {
          goto LABEL_57;
        }
        v62 = *(_QWORD *)(a2 + 48);
        v63 = 0;
        v106 = v62;
        if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x200000) != 0 )
        {
          goto LABEL_57;
        }
        if ( (*(_DWORD *)(a4 + 52) & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 448) + 496LL));
          LODWORD(v101) = 0;
          v95 = 16LL;
          if ( a1 )
          {
            LOWORD(v95) = 18;
          }
          v96 = FwppNetBufferListAssociateContext(
                  1LL,
                  v62,
                  v95,
                  *(_QWORD *)(a4 + 448),
                  5LL,
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&TlShimNblEventNotifyFn,
                  v101);
          if ( v96 )
          {
            v63 = v96;
            if ( (_DWORD)v96 )
            {
LABEL_233:
              v91 = 16;
              if ( a1 )
              {
                v91 = 18;
              }
              v92 = AleAcceptRedirectProxyNblTag(a4, v91, v106);
              if ( v92 )
              {
                v63 = v92;
              }
              if ( v63 )
              {
                v11 = 1;
                *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                v43 = *(_QWORD *)(a2 + 48);
                goto LABEL_76;
              }
LABEL_57:
              *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
              if ( !v11 )
              {
                v40 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL);
                if ( *(_DWORD *)(v40 + 12) == 131 )
                {
                  if ( a4 )
                  {
                    v73 = *(_DWORD *)(v40 + 16);
                    if ( v73 == 14 || v73 == 1 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x1000u);
                    }
                  }
                }
                v11 = 1;
                v154 = 0;
                v116 = 0;
                v41 = a4;
                v117 = 0;
                v152 = 0LL;
                if ( !a4 )
                {
                  v41 = 0LL;
                }
                v153 = 0LL;
                if ( (unsigned int)KfdIsLayerEmpty(79LL) )
                {
                  v11 = 0;
                }
                else
                {
                  v119 = v41;
                  v116 = 0;
                  v117 = 0;
                  v120 = 0LL;
                  v125 = 0;
                  v127 = 0LL;
                  v128 = 0LL;
                  v129 = 0LL;
                  v130 = 0;
                  v118 = *(_QWORD *)(a2 + 48);
                  v115 = 79;
                  v123 = *a5;
                  v124 = a5[1];
                  v121 = a2;
                  v126 = v108;
                  if ( a1 )
                  {
                    v122 = 23;
                  }
                  else
                  {
                    v122 = 2;
                  }
                  if ( v41 )
                  {
                    if ( (*(_DWORD *)(v41 + 40) == 6 && (*(_DWORD *)(v41 + 48) & 0x10) == 0
                       || (v41 = *(_QWORD *)(v41 + 496)) != 0)
                      && *(_DWORD *)(v41 + 680) == 1 )
                    {
                      HIDWORD(v128) = 2;
                    }
                  }
                  v42 = KfdClassify2((__int64)&v115, (__int64)&v152);
                  if ( !v42 )
                  {
                    if ( (_DWORD)v152 == 4097 )
                    {
                      v11 = (2 * (BYTE12(v153) & 1)) | 1;
                    }
                    else
                    {
                      v11 = 0;
                    }
                  }
                  memset(&v149, 0, sizeof(v149));
                  if ( v42 < 0 || (_DWORD)v152 == 4097 )
                  {
                    WfpAcquireSpinLock(&gWfpAudit, &v149);
                    memset(&dword_140230BA8, 0, 0x378uLL);
                    dword_140230BA8 = 1;
                    qword_140230CC0 = v153 & 0xFFFFFFFFFFFFLL;
                    qword_140230CB0 = v115;
                    word_140230D00 = 16;
                    dword_140230CC8 = 5152;
                    byte_140230E68 = 1;
                    if ( v115 == 78 )
                    {
                      MarshalInTransportLayerAuditV2((__int64)&v115, (__int64)&dword_140230BA8);
                    }
                    else if ( v115 == 79 )
                    {
                      MarshalOutTransportLayerAuditV2((__int64)&v115, (__int64)&dword_140230BA8);
                    }
                    KfdAuditEvent((__int64)&dword_140230BA8);
                    KfdDiagnoseEvent((__int64)&dword_140230BA8);
                    if ( gWfpPerProContext )
                    {
                      v82 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                      if ( **v82 == 4 )
                      {
                        **v82 = 0;
                      }
                    }
                    KeReleaseInStackQueuedSpinLock(&v149);
                  }
                }
              }
              v43 = *(_QWORD *)(a2 + 48);
              if ( !a4 )
              {
                goto LABEL_77;
              }
LABEL_76:
              if ( (*(_DWORD *)(a4 + 52) & 0x200000) != 0 && (*(_DWORD *)(a4 + 52) & 0x400000) == 0 )
              {
                v64 = 18;
                if ( !a1 )
                {
                  v64 = 16;
                }
                WfpTagAppIdToNblForRio(v64, a4, v43);
                _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
                _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
              }
              goto LABEL_77;
            }
          }
          v62 = v106;
        }
        if ( (*(_DWORD *)(a4 + 48) & 0x2000000) != 0
          && ((*(_DWORD *)(a4 + 52) & 0x2000) == 0 || *(_DWORD *)(a4 + 40) == 17) )
        {
          inserted = *(_QWORD *)(a4 + 536);
          if ( !inserted )
          {
            inserted = WfpAleQueryOrInsertEndpointHandle(a4);
            v62 = v106;
          }
          LODWORD(v101) = 0;
          v98 = 16LL;
          if ( a1 )
          {
            LOWORD(v98) = 18;
          }
          v99 = FwppNetBufferListAssociateContext(
                  1LL,
                  v62,
                  v98,
                  inserted,
                  4LL,
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&TlShimNblEventNotifyFn,
                  v101);
          if ( v99 )
          {
            v63 = v99;
          }
        }
        goto LABEL_233;
      }
      goto LABEL_110;
    }
    if ( a1 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      {
        goto LABEL_52;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_52;
    }
LABEL_110:
    if ( a4 )
    {
      v11 = WfpTlShimInspectSendTcpDatagram((volatile signed __int32 *)a4, v103, *a5, a5[1], (__int64 *)a2, a6, v23);
      goto LABEL_57;
    }
LABEL_91:
    v54 = *(unsigned int **)(a2 + 8);
    v55 = *(unsigned int *)(a2 + 40);
    v56 = *(_QWORD *)a2;
    v57 = *(_QWORD **)(a2 + 32);
    v107 = v54;
    v103 = v55;
    if ( a4 && *(_DWORD *)(v57[6] + 12LL) == 131 )
    {
      v65 = 2;
      if ( a1 )
      {
        v65 = 23;
      }
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v65, v108, a2) == 259 )
      {
        goto LABEL_150;
      }
      v54 = v107;
      v55 = v103;
    }
    v58 = v108;
    if ( v108 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
    {
      if ( a1 && a1 != 4 )
      {
        if ( a1 != 41 )
        {
          goto LABEL_98;
        }
        LOWORD(v109) = 23;
        if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(v54, v55) )
        {
          v54 = v107;
          LODWORD(v55) = v103;
          v58 = v108;
          goto LABEL_102;
        }
LABEL_239:
        v93 = *(_QWORD *)(a2 + 48);
        v114 = *(_QWORD *)(a2 + 24);
        v105 = a5[1];
        v102[0] = *a5;
        v106 = v93;
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v103 = 0;
            WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9745LL);
            v94 = v107;
          }
          else
          {
            v113 = 0LL;
            WfpGetEpochContext(a4, v109, 6, 0LL, &v113);
            v94 = v107;
            v103 = TlShimOptionalReauthorizeConnection(
                     a4,
                     v109,
                     a4,
                     0,
                     v113,
                     6,
                     v102[0],
                     v105,
                     0LL,
                     v56,
                     v107,
                     v114,
                     v106,
                     (__int64)v57,
                     v103,
                     0,
                     0,
                     a6,
                     0LL,
                     *(_QWORD *)(a4 + 448));
          }
          v93 = v106;
        }
        else
        {
          v94 = v107;
          v103 = 1;
        }
        v60 = IpSecTlPacketsOutProcessing(a1, v56, v94, 6u, v102[0], v105, v93, v103, a4);
        if ( v106 )
        {
          *(_DWORD *)(v106 + 136) &= ~0x800000u;
        }
        if ( a4 )
        {
          if ( v60 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed((__int64)v57, a4);
LABEL_103:
            if ( v60 != 1 )
            {
              if ( v60 )
              {
                v68 = v60 - 2;
                if ( !v68 )
                {
                  v11 = 3;
                  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                  goto LABEL_77;
                }
                if ( v68 == 1 )
                {
                  v11 = 2;
                  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                  goto LABEL_77;
                }
                v11 = 1;
              }
              else
              {
                v11 = 1;
              }
LABEL_105:
              *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
              goto LABEL_77;
            }
LABEL_104:
            v11 = 0;
            goto LABEL_105;
          }
        }
        else if ( v60 == 1 )
        {
          goto LABEL_104;
        }
        WfpReportInetAction(v60, "ProcessAleForTcpFastPath", 9833LL);
        goto LABEL_103;
      }
      LODWORD(v109) = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(v54, v55) )
      {
        goto LABEL_239;
      }
      v54 = v107;
      LODWORD(v55) = v103;
      v58 = v108;
    }
    if ( a1 == 4 || !a1 )
    {
      v59 = 2;
      goto LABEL_101;
    }
    if ( a1 == 41 )
    {
      goto LABEL_102;
    }
LABEL_98:
    v59 = 0;
LABEL_101:
    LOWORD(v113) = v59;
LABEL_102:
    v60 = WfpProcessOutTransportStackIndication(
            v58,
            v113,
            *a5,
            a5[1],
            a2,
            v56,
            (UCHAR *)v54,
            *(_BYTE *)(a2 + 16),
            v57,
            v55,
            *(_BYTE *)(a2 + 44),
            *(_QWORD *)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            a5,
            a6,
            a4,
            *(SCOPE_ID **)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_103;
  }
  if ( v85 )
  {
    if ( v85 != 2 )
    {
      if ( v85 == 3 )
      {
        v11 = 2;
        goto LABEL_77;
      }
LABEL_159:
      v11 = 1;
      goto LABEL_77;
    }
LABEL_150:
    v11 = 3;
    goto LABEL_77;
  }
  v11 = 1;
LABEL_77:
  if ( v10 )
  {
    v44 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v45 = *v44;
    v46 = **v44;
    if ( v46 == 1 )
    {
      memset(&v151, 0, sizeof(v151));
      KeQueryDpcWatchdogInformation(&v151);
      LowPart = v151.DpcTimeCount;
      v48 = v45 + 26;
      v49 = v45 + 24;
    }
    else
    {
      v61 = v46 - 2;
      if ( v61 )
      {
        if ( v61 != 1 )
        {
          return v11;
        }
        --v45[26];
        LowPart = SharedUserData.InterruptTime.LowPart;
        if ( !v45[26] )
        {
          *v45 = 0;
        }
        v48 = v45 + 8;
        v49 = v45 + 6;
      }
      else
      {
        v48 = v45 + 22;
        v49 = v45 + 20;
        LowPart = SharedUserData.InterruptTime.LowPart;
      }
    }
    *v48 += LowPart - *v49;
  }
  return v11;
}
