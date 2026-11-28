/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x140058520
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8FF0 (TcpTimeWaitTcbReceive.c)
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 * Callees:
 *     AleEdgeIFsIsProfileCrossing @ 0x1400570C0 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleInspectTcpDatagram @ 0x140059678 (AleInspectTcpDatagram.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x140059990 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140059B10 (TlShimSetStreamPacketLayerMetadata.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x140059C40 (TlShimMarshalStreamPacketLayerFields.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x140117C84 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134914 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IndicateDropAuditNoDiscard @ 0x14015D004 (IndicateDropAuditNoDiscard.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        __int64 a10)
{
  unsigned int v12; // esi
  char v13; // bl
  __int128 *v14; // r15
  int **v15; // rax
  int *v16; // r14
  int v17; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v19; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  _BYTE *v24; // r14
  int v25; // r14d
  __int64 v26; // rcx
  unsigned int ProfileIdFromInterface; // r15d
  __int64 v28; // rcx
  int v29; // ecx
  bool v30; // cl
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  int v34; // esi
  int v35; // edx
  char v36; // cl
  int v37; // eax
  __int64 v38; // rcx
  __int16 v39; // r15
  __int64 v40; // r14
  unsigned __int16 v41; // r15
  __int64 v42; // rcx
  char v43; // r8
  char v44; // bl
  __int64 v45; // rax
  __int64 v46; // rdx
  int **v47; // rax
  int *v48; // rbx
  int v49; // ecx
  ULONG v50; // eax
  _DWORD *v51; // rcx
  _DWORD *v52; // rbx
  __int64 v54; // rcx
  __int64 v55; // rsi
  int v56; // eax
  __int64 v57; // rsi
  int v58; // r9d
  __int64 v59; // rcx
  int v60; // eax
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  char v64; // cl
  bool v65; // zf
  int v66; // r8d
  _QWORD *i; // rax
  char v68; // dl
  char IsProfileCrossing; // [rsp+60h] [rbp-A0h]
  bool v70; // [rsp+60h] [rbp-A0h]
  char v71; // [rsp+61h] [rbp-9Fh] BYREF
  _BYTE v72[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v73; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v74; // [rsp+68h] [rbp-98h]
  int v75; // [rsp+6Ch] [rbp-94h]
  __int64 v76; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v77; // [rsp+80h] [rbp-80h] BYREF
  int v78; // [rsp+88h] [rbp-78h] BYREF
  _WORD v79[2]; // [rsp+90h] [rbp-70h] BYREF
  int v80; // [rsp+94h] [rbp-6Ch]
  __int64 v81; // [rsp+98h] [rbp-68h]
  __int64 v82; // [rsp+A0h] [rbp-60h]
  __int64 v83; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v86; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v87; // [rsp+F0h] [rbp-10h]
  __int64 v88; // [rsp+100h] [rbp+0h]
  __int128 v89; // [rsp+108h] [rbp+8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v90; // [rsp+118h] [rbp+18h] BYREF

  v76 = a6;
  v12 = 1;
  v77 = (_BYTE *)a10;
  v13 = *(_BYTE *)(a7 + 17);
  v14 = 0LL;
  v83 = a1;
  v74 = a4;
  v89 = 0LL;
  v15 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v16 = *v15;
  v17 = **v15;
  if ( v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v19 = v16 + 8;
  }
  else if ( v17 )
  {
    v63 = v17 - 2;
    if ( v63 )
    {
      if ( v63 != 1 )
        goto LABEL_4;
      ++v16[26];
      v19 = v16 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v19 = v16 + 4;
    }
  }
  else
  {
    *v16 = 3;
    v19 = v16 + 14;
    *(_OWORD *)(v16 + 14) = 0LL;
    *(_OWORD *)(v16 + 18) = 0LL;
    *(_OWORD *)(v16 + 22) = 0LL;
    *(_OWORD *)(v16 + 2) = 0LL;
    *(_OWORD *)(v16 + 6) = 0LL;
    *(_OWORD *)(v16 + 10) = 0LL;
    v16[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v19 + 2) = DpcTimeCount;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0 )
    goto LABEL_46;
  if ( gWfpIPSecDispatchTable )
  {
    v20 = gWfpIPSecDispatchTable == IpSecGetRequireSecurityConnectionCount
        ? gIPSecRequireSecurityConnectionCount
        : gWfpIPSecDispatchTable();
    if ( v20 > 0 )
      goto LABEL_46;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) == 0 )
  {
    if ( a3 == 2 )
      goto LABEL_11;
LABEL_91:
    if ( (unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_12;
LABEL_46:
    v24 = v77;
    v12 = WfpTlShimInspectRecvTcpDatagram(a2, a3, v74, a5, v76, a7, a8, a9, (__int64)v77, (__int64)&v89);
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
    if ( v12 != 1 )
    {
      v13 |= 8u;
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
      goto LABEL_56;
    }
    v14 = &v89;
    if ( !(_BYTE)v89 )
      goto LABEL_20;
    goto LABEL_48;
  }
  if ( a3 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_46;
    goto LABEL_91;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    goto LABEL_46;
LABEL_11:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_46;
LABEL_12:
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_46;
  if ( a2 && !a8 )
  {
    v21 = *(_DWORD *)(a2 + 48);
    if ( a3 == 2 )
      v22 = (v21 & 0x100000) != 0 ? 48LL : 44LL;
    else
      v22 = (v21 & 0x100000) != 0 ? 50LL : 46LL;
    if ( !(unsigned __int8)KfdIsLayerEmpty(v22) )
    {
      v24 = v77;
LABEL_20:
      if ( v24 && *v24 )
      {
        v12 = 1;
        goto LABEL_48;
      }
      if ( a7 == v76
        && a2
        && v14
        && !*((_BYTE *)v14 + 1)
        && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup((PKSPIN_LOCK)a2) )
      {
        *v24 = 1;
        v12 = 1;
        goto LABEL_48;
      }
      LOBYTE(v73) = 0;
      v25 = 0;
      if ( v14 )
      {
        v25 = *((_DWORD *)v14 + 1);
        v35 = *((_DWORD *)v14 + 3);
        v36 = *((_BYTE *)v14 + 2);
        ProfileIdFromInterface = *((_DWORD *)v14 + 2);
        if ( v25 )
        {
LABEL_105:
          v62 = 0;
          goto LABEL_106;
        }
LABEL_97:
        v62 = 1;
        if ( v36 == 1 )
        {
LABEL_98:
          v12 = v62;
          goto LABEL_48;
        }
LABEL_106:
        v62 = AleInspectTcpDatagram(a2, a3, v74, a5, a7, 0LL, a9, v35, v25, v36, ProfileIdFromInterface, v62);
        goto LABEL_98;
      }
      v26 = *(_QWORD *)(a7 + 56);
      if ( *(_DWORD *)(*(_QWORD *)(v26 + 48) + 12LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v26, v23, *(_QWORD *)(a7 + 32), 0LL, *(_QWORD *)(a7 + 8));
      else
        ProfileIdFromInterface = *(_DWORD *)(v26 + 56);
      v28 = *(unsigned __int16 *)(a2 + 416);
      v78 = 0;
      KfdGetLayerCacheEpoch(v28, &v78);
      v29 = *(_DWORD *)(a2 + 408);
      v75 = v78;
      v30 = v29 != v78;
      v31 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
      v32 = *(_DWORD *)(a2 + 52);
      v82 = v31;
      if ( (v32 & 0x80000) != 0 )
      {
        v33 = 512;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFF7FFFF);
      }
      else
      {
        v33 = 0;
      }
      v34 = v33 | 1;
      if ( !v30 )
        v34 = v33;
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)a2, ProfileIdFromInterface, v31);
      if ( (*(_DWORD *)(a2 + 52) & 0x8000) != 0
        && ProfileIdFromInterface
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a2, ProfileIdFromInterface) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFF7FFF);
      }
      if ( IsProfileCrossing )
        v34 |= 8u;
      if ( (*(_DWORD *)(a2 + 48) & 0x100000) == 0 && (*(_DWORD *)(a2 + 52) & 0x800) != 0 )
      {
        v34 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFFF7FF);
      }
      if ( !gCachePerInterfaceProfileCrossing || !IsProfileCrossing )
      {
        v65 = (*(_BYTE *)(a2 + 328) & 1) == 0;
        memset(&LockHandle, 0, sizeof(LockHandle));
        v70 = 0;
        if ( v65 )
          goto LABEL_124;
        v35 = v75;
        if ( *(_DWORD *)(a2 + 336) == v75 && *(_QWORD *)(a2 + 304) == v82 )
        {
          v36 = *(_BYTE *)(a2 + 320);
          if ( v36 )
          {
            v37 = *(_DWORD *)(a2 + 336);
            v73 = *(unsigned __int8 *)(a2 + 320);
            if ( v37 == v75 )
              goto LABEL_101;
          }
        }
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle);
        if ( *(_DWORD *)(a2 + 336) == v75 )
        {
          if ( *(_QWORD *)(a2 + 304) == v82 )
          {
            v64 = *(_BYTE *)(a2 + 320);
            v65 = v64 == 0;
            v66 = (unsigned __int8)v73;
            if ( v64 )
              v66 = *(unsigned __int8 *)(a2 + 320);
LABEL_149:
            v70 = !v65;
            v73 = v66;
          }
          else
          {
            for ( i = *(_QWORD **)(a2 + 312); i; i = (_QWORD *)*i )
            {
              if ( *(i - 1) == v82 )
              {
                v68 = *(_BYTE *)(a2 + 320);
                v65 = v68 == 0;
                v66 = (unsigned __int8)v73;
                if ( v68 )
                  v66 = *(unsigned __int8 *)(a2 + 320);
                goto LABEL_149;
              }
            }
          }
        }
        AleReleaseEndpointLock(a2, &LockHandle);
        if ( !v70 )
LABEL_124:
          v34 |= 2u;
      }
      v36 = v73;
      v35 = v75;
LABEL_101:
      if ( (*(_DWORD *)(a2 + 52) & 0x800000) != 0 )
      {
        v34 |= 0x4000u;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFF7FFFFF);
      }
      if ( v34 )
      {
        v25 = v34;
        goto LABEL_105;
      }
      v35 = 0;
      goto LABEL_97;
    }
  }
LABEL_48:
  if ( a3 == 2 )
    v38 = 70LL;
  else
    v38 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v38) )
  {
    v12 = 0;
    HIBYTE(v39) = 0;
    v71 = 0;
    v72[0] = 0;
    v40 = a2;
    v77 = 0LL;
    if ( !a2 )
      v40 = 0LL;
    v79[1] = 0;
    v76 = 0LL;
    v86 = 0LL;
    LOBYTE(v39) = a3 != 2;
    v41 = v39 + 70;
    LODWORD(v88) = 0;
    v87 = 0LL;
    if ( v40 && ((*(_DWORD *)(v40 + 48) & 0x40000000) != 0 || (*(_DWORD *)(v40 + 48) & 0x800) != 0) )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
      goto LABEL_56;
    }
    if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v77, &v76, v72, &v71) )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
      goto LABEL_56;
    }
    v55 = (__int64)v77;
    v56 = TlShimMarshalStreamPacketLayerFields(a3, v74, a5, a7, 0LL, *(_BYTE *)(a7 + 16) & 1, (__int64)v77);
    v81 = v55;
    v57 = v76;
    v79[0] = v41;
    v80 = v56;
    TlShimSetStreamPacketLayerMetadata(a3, v40, a7, a9, 0LL, v76);
    if ( (unsigned int)KfdClassify(v41, v79, v57, *(_QWORD *)(a7 + 8), 0LL, &v86) )
    {
      v86 = 0LL;
      LODWORD(v86) = 4097;
      v87 = 0LL;
      v88 = 0LL;
    }
    else if ( (_DWORD)v86 != 4097 )
    {
      v12 = 1;
LABEL_76:
      WfpShimReturnStorageForClassifyValues(&v77, &v76, v72, &v71);
      goto LABEL_77;
    }
    if ( (BYTE12(v87) & 1) != 0 )
    {
      v12 = 2;
    }
    else
    {
      v12 = 0;
      IndicateDropAuditNoDiscard(v41, (unsigned int)v79, v76, v58, (__int64)&v86);
    }
    goto LABEL_76;
  }
LABEL_77:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v12 == 1 )
  {
    v59 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 48LL);
    if ( *(_DWORD *)(v59 + 12) == 131 )
    {
      if ( a2 )
      {
        v60 = *(_DWORD *)(v59 + 16);
        if ( v60 == 14 || v60 == 1 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x1000u);
      }
    }
  }
LABEL_56:
  v42 = *(_QWORD *)(a7 + 8);
  v43 = v13;
  v44 = v13 | 1;
  if ( (*(_DWORD *)(v42 + 136) & 0x2000000) == 0 )
    v44 = v43;
  v45 = WfpNblInfoGet(v42);
  if ( v45 && (*(_DWORD *)(v45 + 4) & 1) != 0 )
    v44 |= 4u;
  *(_BYTE *)(a7 + 17) = v44;
  if ( v12 == 2 )
  {
    v54 = *(_QWORD *)(a7 + 8);
    LOBYTE(v46) = 1;
    *(_QWORD *)(a7 + 80) = 0LL;
    NetioDereferenceNetBufferList(v54, v46);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v12 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v47 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v48 = *v47;
  v49 = **v47;
  if ( v49 == 1 )
  {
    memset(&v90, 0, sizeof(v90));
    KeQueryDpcWatchdogInformation(&v90);
    v50 = v90.DpcTimeCount;
    v51 = v48 + 14;
    v52 = v48 + 12;
  }
  else
  {
    v61 = v49 - 2;
    if ( v61 )
    {
      if ( v61 != 1 )
        goto LABEL_67;
      --v48[26];
      v50 = MEMORY[0xFFFFF78000000008];
      if ( !v48[26] )
        *v48 = 0;
      v51 = v48 + 20;
      v52 = v48 + 18;
    }
    else
    {
      v51 = v48 + 10;
      v52 = v48 + 8;
      v50 = MEMORY[0xFFFFF78000000008];
    }
  }
  *v51 += v50 - *v52;
LABEL_67:
  if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
  {
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = v83;
    McTemplateK0ppqqq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &WatchdogInformation,
      v83,
      a2,
      4,
      v12,
      0);
  }
  return v12;
}
