/*
 * XREFs of InetInspectReceiveTcpDatagram
 * Callers:
 *     TcpInspectListenerReceive
 *     TcpSynTcbReceive
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsIsProfileCrossing
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleInspectTcpDatagram
 *     AleReleaseEndpointLock
 *     IndicateDropAuditNoDiscard
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     TlShimMarshalStreamPacketLayerFields
 *     TlShimSetStreamPacketLayerMetadata
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpGetProfileIdFromInterface
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 *     WfpTlShimInspectRecvTcpDatagram
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        void *a6,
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
  __int16 v23; // dx
  _BYTE *v24; // r14
  unsigned int v25; // r14d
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
  char v42; // r8
  char v43; // bl
  __int64 v44; // rax
  __int64 v45; // rdx
  int **v46; // rax
  int *v47; // rbx
  int v48; // ecx
  ULONG LowPart; // eax
  _DWORD *v50; // rcx
  _DWORD *v51; // rbx
  __int64 v53; // rcx
  __int64 v54; // rsi
  int v55; // eax
  __int64 v56; // rsi
  __int64 v57; // r9
  __int64 v58; // rcx
  int v59; // eax
  int v60; // ecx
  int v61; // eax
  int v62; // ecx
  char v63; // cl
  bool v64; // zf
  int v65; // r8d
  _QWORD *i; // rax
  char v67; // dl
  char IsProfileCrossing; // [rsp+60h] [rbp-A0h]
  bool v69; // [rsp+60h] [rbp-A0h]
  KIRQL v70; // [rsp+61h] [rbp-9Fh] BYREF
  _BYTE v71[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v72; // [rsp+64h] [rbp-9Ch]
  __int16 v73; // [rsp+68h] [rbp-98h]
  int v74; // [rsp+6Ch] [rbp-94h]
  void *v75; // [rsp+78h] [rbp-88h] BYREF
  __int64 v76; // [rsp+80h] [rbp-80h] BYREF
  int v77; // [rsp+88h] [rbp-78h] BYREF
  _WORD v78[2]; // [rsp+90h] [rbp-70h] BYREF
  int v79; // [rsp+94h] [rbp-6Ch]
  __int64 v80; // [rsp+98h] [rbp-68h]
  __int64 v81; // [rsp+A0h] [rbp-60h]
  __int64 v82; // [rsp+A8h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v85; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+100h] [rbp+0h]
  __int128 v88; // [rsp+108h] [rbp+8h] BYREF
  _KDPC_WATCHDOG_INFORMATION v89; // [rsp+118h] [rbp+18h] BYREF

  v75 = a6;
  v12 = 1;
  v76 = a10;
  v13 = *(_BYTE *)(a7 + 17);
  v14 = 0LL;
  v82 = a1;
  v73 = a4;
  v88 = 0LL;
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
    v62 = v17 - 2;
    if ( v62 )
    {
      if ( v62 != 1 )
      {
        goto LABEL_4;
      }
      ++v16[26];
      v19 = v16 + 14;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v19 + 2) = DpcTimeCount;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0 )
  {
    goto LABEL_46;
  }
  if ( gWfpIPSecDispatchTable )
  {
    v20 = gWfpIPSecDispatchTable == IpSecGetRequireSecurityConnectionCount
        ? gIPSecRequireSecurityConnectionCount
        : gWfpIPSecDispatchTable();
    if ( v20 > 0 )
    {
      goto LABEL_46;
    }
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) == 0 )
  {
    if ( a3 == 2 )
    {
      goto LABEL_11;
    }
LABEL_91:
    if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      goto LABEL_12;
    }
LABEL_46:
    v24 = (_BYTE *)v76;
    v12 = WfpTlShimInspectRecvTcpDatagram((KSPIN_LOCK *)a2, a3, v73, a5, (__int64)v75, a7, a8, a9, v76, (char *)&v88);
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
    if ( v12 != 1 )
    {
      v13 |= 8u;
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
      goto LABEL_56;
    }
    v14 = &v88;
    if ( !(_BYTE)v88 )
    {
      goto LABEL_20;
    }
    goto LABEL_48;
  }
  if ( a3 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_46;
    }
    goto LABEL_91;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
  {
    goto LABEL_46;
  }
LABEL_11:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
  {
    goto LABEL_46;
  }
LABEL_12:
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
  {
    goto LABEL_46;
  }
  if ( a2 && !a8 )
  {
    v21 = *(_DWORD *)(a2 + 48);
    if ( a3 == 2 )
    {
      v22 = (v21 & 0x100000) != 0 ? 48LL : 44LL;
    }
    else
    {
      v22 = (v21 & 0x100000) != 0 ? 50LL : 46LL;
    }
    if ( !(unsigned __int8)KfdIsLayerEmpty(v22) )
    {
      v24 = (_BYTE *)v76;
LABEL_20:
      if ( v24 && *v24 )
      {
        v12 = 1;
        goto LABEL_48;
      }
      if ( (void *)a7 == v75
        && a2
        && v14
        && !*((_BYTE *)v14 + 1)
        && WfpAleCanPermitTcpDatagramGroup((unsigned __int16 *)a2, v23, (__int64)v75) )
      {
        *v24 = 1;
        v12 = 1;
        goto LABEL_48;
      }
      LOBYTE(v72) = 0;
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
          v61 = 0;
          goto LABEL_106;
        }
LABEL_97:
        v61 = 1;
        if ( v36 == 1 )
        {
LABEL_98:
          v12 = v61;
          goto LABEL_48;
        }
LABEL_106:
        v61 = AleInspectTcpDatagram(a2, a3, v73, a5, a7, 0LL, a9, v35, v25, v36, ProfileIdFromInterface, v61);
        goto LABEL_98;
      }
      v26 = *(_QWORD *)(a7 + 56);
      if ( *(_DWORD *)(*(_QWORD *)(v26 + 48) + 12LL) == 131 )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   (int **)v26,
                                   v23,
                                   *(_QWORD *)(a7 + 32),
                                   0LL,
                                   *(_QWORD *)(a7 + 8));
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v26 + 56);
      }
      v28 = *(unsigned __int16 *)(a2 + 416);
      v77 = 0;
      KfdGetLayerCacheEpoch(v28, (__int64)&v77);
      v29 = *(_DWORD *)(a2 + 408);
      v74 = v77;
      v30 = v29 != v77;
      v31 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
      v32 = *(_DWORD *)(a2 + 52);
      v81 = v31;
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
      {
        v34 = v33;
      }
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)a2, ProfileIdFromInterface, v31);
      if ( (*(_DWORD *)(a2 + 52) & 0x8000) != 0
        && ProfileIdFromInterface
        && AleEdgeIFsUpdateOriginalProfileId(a2, ProfileIdFromInterface) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFF7FFF);
      }
      if ( IsProfileCrossing )
      {
        v34 |= 8u;
      }
      if ( (*(_DWORD *)(a2 + 48) & 0x100000) == 0 && (*(_DWORD *)(a2 + 52) & 0x800) != 0 )
      {
        v34 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFFF7FF);
      }
      if ( !gCachePerInterfaceProfileCrossing || !IsProfileCrossing )
      {
        v64 = (*(_BYTE *)(a2 + 328) & 1) == 0;
        memset(&LockHandle, 0, sizeof(LockHandle));
        v69 = 0;
        if ( v64 )
        {
          goto LABEL_124;
        }
        v35 = v74;
        if ( *(_DWORD *)(a2 + 336) == v74 && *(_QWORD *)(a2 + 304) == v81 )
        {
          v36 = *(_BYTE *)(a2 + 320);
          if ( v36 )
          {
            v37 = *(_DWORD *)(a2 + 336);
            v72 = *(unsigned __int8 *)(a2 + 320);
            if ( v37 == v74 )
            {
              goto LABEL_101;
            }
          }
        }
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, (__int64)"AleEdgeIFsLookupCachedAction");
        if ( *(_DWORD *)(a2 + 336) == v74 )
        {
          if ( *(_QWORD *)(a2 + 304) == v81 )
          {
            v63 = *(_BYTE *)(a2 + 320);
            v64 = v63 == 0;
            v65 = (unsigned __int8)v72;
            if ( v63 )
            {
              v65 = *(unsigned __int8 *)(a2 + 320);
            }
LABEL_149:
            v69 = !v64;
            v72 = v65;
          }
          else
          {
            for ( i = *(_QWORD **)(a2 + 312); i; i = (_QWORD *)*i )
            {
              if ( *(i - 1) == v81 )
              {
                v67 = *(_BYTE *)(a2 + 320);
                v64 = v67 == 0;
                v65 = (unsigned __int8)v72;
                if ( v67 )
                {
                  v65 = *(unsigned __int8 *)(a2 + 320);
                }
                goto LABEL_149;
              }
            }
          }
        }
        AleReleaseEndpointLock(a2, &LockHandle);
        if ( !v69 )
        {
LABEL_124:
          v34 |= 2u;
        }
      }
      v36 = v72;
      v35 = v74;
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
  {
    v38 = 70LL;
  }
  else
  {
    v38 = 71LL;
  }
  if ( !(unsigned __int8)KfdIsLayerEmpty(v38) )
  {
    v12 = 0;
    HIBYTE(v39) = 0;
    v70 = 0;
    v71[0] = 0;
    v40 = a2;
    v76 = 0LL;
    if ( !a2 )
    {
      v40 = 0LL;
    }
    v78[1] = 0;
    v75 = 0LL;
    v85 = 0LL;
    LOBYTE(v39) = a3 != 2;
    v41 = v39 + 70;
    LODWORD(v87) = 0;
    v86 = 0LL;
    if ( v40 && ((*(_DWORD *)(v40 + 48) & 0x40000000) != 0 || (*(_DWORD *)(v40 + 48) & 0x800) != 0) )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
      goto LABEL_56;
    }
    if ( !WfpShimGetStorageForClassifyValues((void **)&v76, &v75, v71, &v70) )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
      goto LABEL_56;
    }
    v54 = v76;
    v55 = TlShimMarshalStreamPacketLayerFields(a3, v73, a5, a7, 0LL, *(_BYTE *)(a7 + 16) & 1, v76);
    v80 = v54;
    v56 = (__int64)v75;
    v78[0] = v41;
    v79 = v55;
    TlShimSetStreamPacketLayerMetadata(a3, v40, a7, a9, 0LL, (__int64)v75);
    if ( (unsigned int)KfdClassify(v41, (__int64)v78, v56, *(_QWORD *)(a7 + 8), 0LL, (__int64)&v85) )
    {
      v85 = 0LL;
      LODWORD(v85) = 4097;
      v86 = 0LL;
      v87 = 0LL;
    }
    else if ( (_DWORD)v85 != 4097 )
    {
      v12 = 1;
LABEL_76:
      WfpShimReturnStorageForClassifyValues((void **)&v76, &v75, v71, &v70);
      goto LABEL_77;
    }
    if ( (BYTE12(v86) & 1) != 0 )
    {
      v12 = 2;
    }
    else
    {
      v12 = 0;
      IndicateDropAuditNoDiscard(v41, (__int64)v78, (__int64)v75, v57, (__int64)&v85);
    }
    goto LABEL_76;
  }
LABEL_77:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v12 == 1 )
  {
    v58 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 48LL);
    if ( *(_DWORD *)(v58 + 12) == 131 )
    {
      if ( a2 )
      {
        v59 = *(_DWORD *)(v58 + 16);
        if ( v59 == 14 || v59 == 1 )
        {
          _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x1000u);
        }
      }
    }
  }
LABEL_56:
  v42 = v13;
  v43 = v13 | 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x2000000) == 0 )
  {
    v43 = v42;
  }
  v44 = WfpNblInfoGet();
  if ( v44 && (*(_DWORD *)(v44 + 4) & 1) != 0 )
  {
    v43 |= 4u;
  }
  *(_BYTE *)(a7 + 17) = v43;
  if ( v12 == 2 )
  {
    v53 = *(_QWORD *)(a7 + 8);
    LOBYTE(v45) = 1;
    *(_QWORD *)(a7 + 80) = 0LL;
    NetioDereferenceNetBufferList(v53, v45);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v12 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v46 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v47 = *v46;
  v48 = **v46;
  if ( v48 == 1 )
  {
    memset(&v89, 0, sizeof(v89));
    KeQueryDpcWatchdogInformation(&v89);
    LowPart = v89.DpcTimeCount;
    v50 = v47 + 14;
    v51 = v47 + 12;
  }
  else
  {
    v60 = v48 - 2;
    if ( v60 )
    {
      if ( v60 != 1 )
      {
        goto LABEL_67;
      }
      --v47[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v47[26] )
      {
        *v47 = 0;
      }
      v50 = v47 + 20;
      v51 = v47 + 18;
    }
    else
    {
      v50 = v47 + 10;
      v51 = v47 + 8;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  *v50 += LowPart - *v51;
LABEL_67:
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = v82;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&WatchdogInformation);
  }
  return v12;
}
