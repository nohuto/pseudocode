/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1400571E0
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     EQoSReferenceQoSFlow @ 0x14004F36C (EQoSReferenceQoSFlow.c)
 *     QimReplaceQoSFlowHandleNBL @ 0x14004F3D0 (QimReplaceQoSFlowHandleNBL.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F430 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x14004F6E4 (EQoSDereferenceQoSFlow.c)
 *     IpSecTlPacketsOutProcessing @ 0x1400553B0 (IpSecTlPacketsOutProcessing.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140056F58 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x140057040 (AleEdgeIFsIsProfileCrossing.c)
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     WfpReportInetAction @ 0x140069510 (WfpReportInetAction.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1400A7024 (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7070 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400A7098 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A7110 (EQoSPolicyFindExactMatch.c)
 *     WfpAcquireSpinLock @ 0x1400C046C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400C04FC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400C05B0 (MarshalOutTransportLayerAuditV2.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     AleAcceptRedirectProxyNblTag @ 0x1400CCF54 (AleAcceptRedirectProxyNblTag.c)
 *     WfpGetEpochContext @ 0x1400F5E20 (WfpGetEpochContext.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x140105B00 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     QimUDPFindExactMatch @ 0x1401263C0 (QimUDPFindExactMatch.c)
 *     WfpTagAppIdToNblForRio @ 0x1401301C0 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1401322D4 (WfpTlShimInspectStreamPacket.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134784 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6)
{
  __int64 v7; // r14
  char v10; // r13
  unsigned int v11; // esi
  __int16 v12; // dx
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
  __int64 v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  int ProfileIdFromInterface; // eax
  __int64 v30; // rcx
  bool v31; // cl
  __int64 v32; // rdx
  int v33; // eax
  int v34; // esi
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
  ULONG v47; // eax
  _DWORD *v48; // rcx
  _DWORD *v49; // rbx
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rsi
  _QWORD *v57; // r14
  int v58; // r10d
  __int16 v59; // ax
  unsigned int v60; // esi
  int v61; // ecx
  __int64 v62; // rdx
  int v63; // r14d
  unsigned __int16 v64; // ax
  __int64 v65; // rdx
  int v66; // ecx
  int v67; // ecx
  unsigned int v68; // esi
  __int64 *v69; // rcx
  int v70; // eax
  __int64 v71; // rax
  int v72; // eax
  __int64 v73; // r10
  __int64 v74; // r11
  __int64 v75; // rcx
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // r14
  _DWORD **v79; // rax
  int v80; // eax
  __int64 v81; // rax
  __int64 v82; // rax
  int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rax
  unsigned int *v88; // r12
  __int64 v89; // r8
  __int64 v90; // rax
  signed __int64 inserted; // rax
  __int64 v92; // r8
  __int64 v93; // rax
  int v94; // [rsp+20h] [rbp-120h]
  int v95; // [rsp+30h] [rbp-110h]
  int v96; // [rsp+38h] [rbp-108h]
  unsigned __int16 v97[2]; // [rsp+C0h] [rbp-80h] BYREF
  unsigned int v98; // [rsp+C4h] [rbp-7Ch]
  KIRQL v99[2]; // [rsp+C8h] [rbp-78h] BYREF
  unsigned __int16 v100; // [rsp+CAh] [rbp-76h]
  __int64 v101; // [rsp+D0h] [rbp-70h]
  unsigned int *v102; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v103; // [rsp+E0h] [rbp-60h]
  __int64 v104; // [rsp+E8h] [rbp-58h]
  unsigned __int16 v105; // [rsp+F0h] [rbp-50h]
  __int64 v106; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v107; // [rsp+100h] [rbp-40h]
  __int64 v108; // [rsp+108h] [rbp-38h] BYREF
  __int64 v109; // [rsp+110h] [rbp-30h]
  unsigned __int16 v110; // [rsp+120h] [rbp-20h] BYREF
  int v111; // [rsp+122h] [rbp-1Eh]
  __int16 v112; // [rsp+126h] [rbp-1Ah]
  __int64 v113; // [rsp+128h] [rbp-18h]
  __int64 v114; // [rsp+130h] [rbp-10h]
  __int64 v115; // [rsp+138h] [rbp-8h]
  __int64 v116; // [rsp+140h] [rbp+0h]
  __int16 v117; // [rsp+148h] [rbp+8h]
  unsigned __int16 v118; // [rsp+14Ah] [rbp+Ah]
  unsigned __int16 v119; // [rsp+14Ch] [rbp+Ch]
  __int16 v120; // [rsp+14Eh] [rbp+Eh]
  unsigned int v121; // [rsp+150h] [rbp+10h]
  __int64 v122; // [rsp+154h] [rbp+14h]
  __int64 v123; // [rsp+15Ch] [rbp+1Ch]
  __int64 v124; // [rsp+164h] [rbp+24h]
  int v125; // [rsp+16Ch] [rbp+2Ch]
  __int128 v126; // [rsp+170h] [rbp+30h] BYREF
  __int128 v127; // [rsp+180h] [rbp+40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+50h] BYREF
  __int16 v129; // [rsp+1B0h] [rbp+70h] BYREF
  int v130; // [rsp+1B2h] [rbp+72h]
  __int16 v131; // [rsp+1B6h] [rbp+76h]
  __int64 v132; // [rsp+1B8h] [rbp+78h]
  int v133; // [rsp+1C0h] [rbp+80h]
  __int16 v134; // [rsp+1C4h] [rbp+84h]
  unsigned __int16 v135; // [rsp+1C6h] [rbp+86h]
  __int16 v136; // [rsp+1C8h] [rbp+88h]
  __int16 v137; // [rsp+1CAh] [rbp+8Ah]
  int v138; // [rsp+1CCh] [rbp+8Ch]
  __int64 v139; // [rsp+1D0h] [rbp+90h]
  __int64 v140; // [rsp+1D8h] [rbp+98h]
  __int64 v141; // [rsp+1E0h] [rbp+A0h]
  __int64 v142; // [rsp+1E8h] [rbp+A8h]
  __int64 v143; // [rsp+1F0h] [rbp+B0h]
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+200h] [rbp+C0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+218h] [rbp+D8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v146; // [rsp+230h] [rbp+F0h] BYREF
  __int128 v147; // [rsp+248h] [rbp+108h] BYREF
  __int128 v148; // [rsp+258h] [rbp+118h]
  int v149; // [rsp+268h] [rbp+128h]

  v7 = *(_QWORD *)(a2 + 48);
  v103 = a3;
  v10 = 0;
  v11 = 0;
  v12 = *a5;
  v13 = 2LL;
  v14 = *(_QWORD *)a2;
  v97[0] = a5[1];
  v104 = *(_QWORD *)(a2 + 8);
  LODWORD(v108) = 23;
  v100 = v12;
  v106 = v14;
  if ( !a4 )
    goto LABEL_6;
  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    if ( a1 != 41 )
      goto LABEL_6;
    v13 = 23LL;
  }
  v98 = v13;
  if ( a3 != 6 )
  {
    if ( a3 != 17 )
      goto LABEL_6;
    v51 = a4 + 632;
    v99[0] = 0;
    v52 = *(_DWORD *)(a4 + 648);
    v101 = 0LL;
    if ( (v52 & 0x80u) == 0 )
      goto LABEL_6;
    if ( *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
    {
      QimUpdateUDPEndpointOnPolicyChange(a4, v13, v14, v13, v94, v12);
      v51 = a4 + 632;
    }
    if ( !*(_QWORD *)(v51 + 24) && (*(_DWORD *)(v51 + 16) & 0x10) != 0 )
    {
      v53 = *(_QWORD *)(v7 + 168);
      *(_QWORD *)(v7 + 168) = 0LL;
      if ( v53 )
        EQoSDereferenceQoSFlow(v53);
      goto LABEL_6;
    }
    RtlAcquireReadLock((volatile signed __int32 *)v51, v99);
    v69 = *(__int64 **)(a4 + 656);
    v70 = *(_DWORD *)(a4 + 648);
    if ( v69 )
    {
      if ( (v70 & 0x10) != 0 )
      {
        v71 = *v69;
        goto LABEL_166;
      }
    }
    else
    {
      if ( (v70 & 0x10) != 0 )
        goto LABEL_167;
      v70 = *(_DWORD *)(a4 + 648);
    }
    if ( (v70 & 8) == 0 )
    {
      if ( (v70 & 0x20) != 0 )
      {
        if ( v69 )
        {
          v82 = *v69;
          v107 = v82;
          if ( v82 )
          {
            v83 = EQoSReferenceQoSFlow(v82);
            v84 = v107;
            if ( v83 < 0 )
              v84 = 0LL;
            v107 = v84;
          }
        }
        else
        {
          v107 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        v81 = QimUDPFindExactMatch(a4, v98, v106, v104, v94, v100, v97[0]);
        v101 = v81;
        if ( v107 )
        {
          if ( v81 )
            EQoSDereferenceQoSFlow(v107);
          else
            v101 = v107;
        }
        goto LABEL_169;
      }
      goto LABEL_168;
    }
    v71 = v69[2];
LABEL_166:
    v101 = v71;
    if ( (int)EQoSReferenceQoSFlow(v71) < 0 )
LABEL_167:
      v101 = 0LL;
LABEL_168:
    _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
LABEL_169:
    KeLowerIrql(v99[0]);
    QimReplaceQoSFlowHandleNBL(v7, v101);
    goto LABEL_6;
  }
  v130 = 0;
  v15 = *(_DWORD *)(a4 + 648);
  v131 = 0;
  v16 = 0LL;
  v137 = 0;
  v102 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v126 = 0LL;
  v127 = 0LL;
  if ( (v15 & 0x80u) != 0 && *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &LockHandle);
    while ( *(_DWORD *)(a4 + 640) )
      ;
    if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( (*(_DWORD *)(a4 + 48) & 0x200) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v73 = *(_QWORD *)(a4 + 480) + 8LL;
      v74 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a4 + 488) + 224LL) + 8LL);
      if ( (*(_DWORD *)(a4 + 648) & 0x40000000) != 0 )
        v16 = a4 + 664;
      if ( v106 )
      {
        v75 = *(_QWORD *)(v106 + 8);
        v132 = *(_QWORD *)(v75 + 16);
        v76 = *(_DWORD *)(v75 + 56);
      }
      else
      {
        v76 = 0;
        v132 = 0LL;
      }
      v133 = v76;
      v129 = 127;
      v135 = v100;
      v134 = v98;
      v136 = v97[0];
      v143 = v16;
      v139 = v106;
      v140 = v104;
      v138 = 6;
      v141 = v73;
      v142 = v74;
      EQoSPolicyFindExactMatch(&v129, &v126);
      v77 = *(_QWORD *)(a4 + 656);
      if ( v77 )
      {
        v78 = *(_QWORD *)(v77 + 16);
        v102 = *(unsigned int **)(v77 + 8);
      }
      else
      {
        v78 = 0LL;
      }
      if ( *((_QWORD *)&v126 + 1) )
      {
        if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 632, *((_QWORD *)&v126 + 1), v127) )
        {
          *(_DWORD *)(a4 + 652) = DWORD2(v127);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          EQoSDereferenceQoSProfile(*((_QWORD *)&v126 + 1));
          EQoSDereferenceQoSFlow(v127);
          goto LABEL_6;
        }
      }
      else if ( v77 )
      {
        QimClearEQoSProfileFromQimContext(a4 + 632);
      }
      *(_DWORD *)(a4 + 652) = DWORD2(v127);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v102 )
      {
        EQoSDereferenceQoSProfile(v102);
        if ( v78 )
          EQoSDereferenceQoSFlow(v78);
      }
    }
  }
LABEL_6:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_11;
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
        goto LABEL_10;
      ++v18[26];
      v21 = v18 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v21 = v18 + 16;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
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
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v21 + 2) = DpcTimeCount;
LABEL_10:
  v10 = 1;
LABEL_11:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_91;
  v22 = 2;
  LODWORD(v102) = 0;
  v23 = 0LL;
  if ( a1 )
    LOWORD(v22) = 23;
  v98 = v22;
  if ( a4 )
  {
    v24 = *(_DWORD *)(a4 + 48);
    if ( a1 )
      v25 = (v24 & 0x100000) != 0 ? 50LL : 46LL;
    else
      v25 = (v24 & 0x100000) != 0 ? 48LL : 44LL;
    if ( !(unsigned __int8)KfdIsLayerEmpty(v25) )
    {
      v100 = a5[1];
      v105 = *a5;
      v27 = *(_DWORD *)(a4 + 48);
      LODWORD(v107) = 0;
      LODWORD(v101) = 0;
      LOBYTE(v97[0]) = 0;
      if ( (v27 & 0x40000000) != 0 || (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
        goto LABEL_159;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 12LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v98, 6LL, a2) == 259 )
      {
        v11 = 3;
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v28 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 12LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, v26, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
      else
        ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
      v30 = *(unsigned __int16 *)(a4 + 416);
      LODWORD(v104) = ProfileIdFromInterface;
      LODWORD(v102) = ProfileIdFromInterface;
      LODWORD(v106) = 0;
      KfdGetLayerCacheEpoch(v30, &v106);
      v31 = *(_DWORD *)(a4 + 408) != (_DWORD)v106;
      v32 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      v33 = *(_DWORD *)(a4 + 52);
      v109 = v32;
      if ( (v33 & 0x80000) != 0 )
      {
        LODWORD(v23) = 512;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
      }
      v34 = v23 | 1;
      if ( !v31 )
        v34 = v23;
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)a4, v104, v32);
      if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0
        && (_DWORD)v104
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4, (unsigned int)v104) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
      }
      if ( IsProfileCrossing )
        v34 |= 8u;
      if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && (*(_DWORD *)(a4 + 52) & 0x800) != 0 )
      {
        v34 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFF7FF);
      }
      if ( (!gCachePerInterfaceProfileCrossing || !IsProfileCrossing)
        && !AleEdgeIFsLookupCachedAction(a4, v109, 0, v106, v97) )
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
        LODWORD(v101) = v106;
        v36 = 0;
        LODWORD(v107) = v34;
      }
      else
      {
        v36 = 1;
        if ( LOBYTE(v97[0]) == 1 )
          goto LABEL_43;
      }
      v37 = AleInspectTcpDatagram(a4, (unsigned __int16)v98, v105, v100, 0LL, a2, a6, v101, v107, v97[0], v104, v36);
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
        goto LABEL_77;
      v23 = (__int64)&v102;
    }
  }
  if ( a1 )
    v38 = 71LL;
  else
    v38 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v38)
    || (v11 = 0, v80 = WfpTlShimInspectStreamPacket(a4, (unsigned __int16)v98, *a5, a5[1], 0LL, a2, a6), v80 == 1) )
  {
    if ( a1 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
        goto LABEL_110;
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
          goto LABEL_57;
        v62 = *(_QWORD *)(a2 + 48);
        v63 = 0;
        v101 = v62;
        if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x200000) != 0 )
          goto LABEL_57;
        if ( (*(_DWORD *)(a4 + 52) & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 448) + 496LL));
          v89 = 16LL;
          if ( a1 )
            LOWORD(v89) = 18;
          v90 = FwppNetBufferListAssociateContext(
                  1LL,
                  v62,
                  v89,
                  *(_QWORD *)(a4 + 448),
                  5LL,
                  0LL,
                  0LL,
                  0LL,
                  &TlShimNblEventNotifyFn,
                  0);
          if ( v90 )
          {
            v63 = v90;
            if ( (_DWORD)v90 )
            {
LABEL_233:
              v85 = 16LL;
              if ( a1 )
                LOWORD(v85) = 18;
              v86 = AleAcceptRedirectProxyNblTag(a4, v85, v101);
              if ( v86 )
                v63 = v86;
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
                    v72 = *(_DWORD *)(v40 + 16);
                    if ( v72 == 14 || v72 == 1 )
                      _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x1000u);
                  }
                }
                v11 = 1;
                v149 = 0;
                v111 = 0;
                v41 = a4;
                v112 = 0;
                v147 = 0LL;
                if ( !a4 )
                  v41 = 0LL;
                v148 = 0LL;
                if ( (unsigned int)KfdIsLayerEmpty(79LL) )
                {
                  v11 = 0;
                }
                else
                {
                  v114 = v41;
                  v111 = 0;
                  v112 = 0;
                  v115 = 0LL;
                  v120 = 0;
                  v122 = 0LL;
                  v123 = 0LL;
                  v124 = 0LL;
                  v125 = 0;
                  v113 = *(_QWORD *)(a2 + 48);
                  v110 = 79;
                  v118 = *a5;
                  v119 = a5[1];
                  v116 = a2;
                  v121 = v103;
                  if ( a1 )
                    v117 = 23;
                  else
                    v117 = 2;
                  if ( v41 )
                  {
                    if ( (*(_DWORD *)(v41 + 40) == 6 && (*(_DWORD *)(v41 + 48) & 0x10) == 0
                       || (v41 = *(_QWORD *)(v41 + 496)) != 0)
                      && *(_DWORD *)(v41 + 680) == 1 )
                    {
                      HIDWORD(v123) = 2;
                    }
                  }
                  v42 = KfdClassify2(&v110, &v147);
                  if ( !v42 )
                  {
                    if ( (_DWORD)v147 == 4097 )
                      v11 = (2 * (BYTE12(v148) & 1)) | 1;
                    else
                      v11 = 0;
                  }
                  memset(&v144, 0, sizeof(v144));
                  if ( v42 < 0 || (_DWORD)v147 == 4097 )
                  {
                    WfpAcquireSpinLock(&gWfpAudit, &v144);
                    memset(&dword_140230BA8, 0, 0x378uLL);
                    dword_140230BA8 = 1;
                    qword_140230CC0 = v148 & 0xFFFFFFFFFFFFLL;
                    qword_140230CB0 = v110;
                    word_140230D00 = 16;
                    dword_140230CC8 = 5152;
                    byte_140230E68 = 1;
                    if ( v110 == 78 )
                    {
                      MarshalInTransportLayerAuditV2(&v110, &dword_140230BA8);
                    }
                    else if ( v110 == 79 )
                    {
                      MarshalOutTransportLayerAuditV2(&v110, &dword_140230BA8);
                    }
                    KfdAuditEvent(&dword_140230BA8);
                    KfdDiagnoseEvent(&dword_140230BA8);
                    if ( gWfpPerProContext )
                    {
                      v79 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                      if ( **v79 == 4 )
                        **v79 = 0;
                    }
                    KeReleaseInStackQueuedSpinLock(&v144);
                  }
                }
              }
              v43 = *(_QWORD *)(a2 + 48);
              if ( !a4 )
                goto LABEL_77;
LABEL_76:
              if ( (*(_DWORD *)(a4 + 52) & 0x200000) != 0 && (*(_DWORD *)(a4 + 52) & 0x400000) == 0 )
              {
                v64 = 18;
                if ( !a1 )
                  v64 = 16;
                WfpTagAppIdToNblForRio(v64, a4, v43);
                _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
                _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
              }
              goto LABEL_77;
            }
          }
          v62 = v101;
        }
        if ( (*(_DWORD *)(a4 + 48) & 0x2000000) != 0
          && ((*(_DWORD *)(a4 + 52) & 0x2000) == 0 || *(_DWORD *)(a4 + 40) == 17) )
        {
          inserted = *(_QWORD *)(a4 + 536);
          if ( !inserted )
          {
            inserted = WfpAleQueryOrInsertEndpointHandle(a4);
            v62 = v101;
          }
          v92 = 16LL;
          if ( a1 )
            LOWORD(v92) = 18;
          v93 = FwppNetBufferListAssociateContext(
                  1LL,
                  v62,
                  v92,
                  inserted,
                  4LL,
                  0LL,
                  0LL,
                  0LL,
                  &TlShimNblEventNotifyFn,
                  0);
          if ( v93 )
            v63 = v93;
        }
        goto LABEL_233;
      }
      goto LABEL_110;
    }
    if ( a1 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_52;
    }
    else if ( (unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_52;
    }
LABEL_110:
    if ( a4 )
    {
      v11 = WfpTlShimInspectSendTcpDatagram((PKSPIN_LOCK)a4, a2, a6, v23);
      goto LABEL_57;
    }
LABEL_91:
    v54 = *(_QWORD *)(a2 + 8);
    v55 = *(unsigned int *)(a2 + 40);
    v56 = *(_QWORD *)a2;
    v57 = *(_QWORD **)(a2 + 32);
    v102 = (unsigned int *)v54;
    v98 = v55;
    if ( a4 && *(_DWORD *)(v57[6] + 12LL) == 131 )
    {
      v65 = 2LL;
      if ( a1 )
        LOWORD(v65) = 23;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v65, v103, a2) == 259 )
        goto LABEL_150;
      v54 = (__int64)v102;
      v55 = v98;
    }
    v58 = v103;
    if ( v103 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
    {
      if ( a1 && a1 != 4 )
      {
        if ( a1 != 41 )
          goto LABEL_98;
        LOWORD(v104) = 23;
        if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(v54, v55) )
        {
          v54 = (__int64)v102;
          LODWORD(v55) = v98;
          v58 = v103;
          goto LABEL_102;
        }
LABEL_239:
        v87 = *(_QWORD *)(a2 + 48);
        v109 = *(_QWORD *)(a2 + 24);
        v100 = a5[1];
        v97[0] = *a5;
        v101 = v87;
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v98 = 0;
            WfpReportInetAction(0LL, "ProcessAleForTcpFastPath", 9745LL);
            v88 = v102;
          }
          else
          {
            v108 = 0LL;
            WfpGetEpochContext(a4, (unsigned __int16)v104, 6, 0, (__int64)&v108);
            v88 = v102;
            LOWORD(v96) = v100;
            LOWORD(v95) = v97[0];
            v98 = TlShimOptionalReauthorizeConnection(
                    a4,
                    (unsigned __int16)v104,
                    a4,
                    0LL,
                    v108,
                    6,
                    v95,
                    v96,
                    0LL,
                    v56,
                    v102,
                    v109,
                    v101,
                    v57,
                    v98,
                    0,
                    0,
                    a6,
                    0LL,
                    *(_QWORD *)(a4 + 448));
          }
          v87 = v101;
        }
        else
        {
          v88 = v102;
          v98 = 1;
        }
        v60 = IpSecTlPacketsOutProcessing(a1, v56, v88, 6, v97[0], v100, v87, v98, a4);
        if ( v101 )
          *(_DWORD *)(v101 + 136) &= ~0x800000u;
        if ( a4 )
        {
          if ( v60 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed(v57, a4);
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
      LODWORD(v104) = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(v54, v55) )
        goto LABEL_239;
      v54 = (__int64)v102;
      LODWORD(v55) = v98;
      v58 = v103;
    }
    if ( a1 == 4 || !a1 )
    {
      v59 = 2;
      goto LABEL_101;
    }
    if ( a1 == 41 )
      goto LABEL_102;
LABEL_98:
    v59 = 0;
LABEL_101:
    LOWORD(v108) = v59;
LABEL_102:
    v60 = WfpProcessOutTransportStackIndication(
            v58,
            v108,
            *a5,
            a5[1],
            a2,
            v56,
            v54,
            *(_BYTE *)(a2 + 16),
            v57,
            v55,
            *(_BYTE *)(a2 + 44),
            *(_QWORD *)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            a5,
            a6,
            a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_103;
  }
  if ( v80 )
  {
    if ( v80 != 2 )
    {
      if ( v80 == 3 )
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
      memset(&v146, 0, sizeof(v146));
      KeQueryDpcWatchdogInformation(&v146);
      v47 = v146.DpcTimeCount;
      v48 = v45 + 26;
      v49 = v45 + 24;
    }
    else
    {
      v61 = v46 - 2;
      if ( v61 )
      {
        if ( v61 != 1 )
          return v11;
        --v45[26];
        v47 = MEMORY[0xFFFFF78000000008];
        if ( !v45[26] )
          *v45 = 0;
        v48 = v45 + 8;
        v49 = v45 + 6;
      }
      else
      {
        v48 = v45 + 22;
        v49 = v45 + 20;
        v47 = MEMORY[0xFFFFF78000000008];
      }
    }
    *v48 += v47 - *v49;
  }
  return v11;
}
