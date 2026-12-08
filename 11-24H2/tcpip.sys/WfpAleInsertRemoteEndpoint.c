/*
 * XREFs of WfpAleInsertRemoteEndpoint
 * Callers:
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsInit
 *     AleReleaseEndpointLock
 *     INETADDR_SETSOCKADDR
 *     IPSecSetRequireSecurityOnEndpoint
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     PplFreeToLookasideList
 *     SOCKADDR_SIZE
 *     WfpAleCopySecureSocketInfoFromParent
 *     WfpAleDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpAleGetAndWriteLockPartition
 *     WfpAleIncrementWaitRefEx
 *     WfpAleInitializeEpochContext
 *     WfpAleInitializeWaitRef
 *     WfpAlepFindRemoteEndpoint
 *     WfpAlepHashRemoteEndpoint
 *     WfpAlepInsertEntryIntoLruList
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleReferenceEndpoint
 *     WfpAleReferenceEndpointNoLock
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpHashtableInsert
 *     WfpLruCleanupDpc
 *     WfpRefreshRemoteEndpointLruEntry
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *SpinLock,
        __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        char a19,
        char a20,
        __int64 a21,
        PKSPIN_LOCK *a22,
        _BYTE *a23)
{
  __int16 v25; // si
  int v26; // ebx
  __int64 v27; // rdi
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  char v34; // cl
  int v35; // eax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  unsigned int v42; // eax
  __int64 v43; // rsi
  char v44; // r15
  __int64 v45; // rax
  PKSPIN_LOCK v46; // rbx
  __int64 v47; // rdx
  PKSPIN_LOCK v48; // rcx
  _OWORD *v49; // rax
  __int128 v50; // xmm1
  __int64 v51; // rcx
  PKSPIN_LOCK v52; // r12
  __int16 v53; // dx
  BOOL v54; // ecx
  PKSPIN_LOCK v55; // rbx
  unsigned int v56; // r14d
  int **v57; // r12
  char *v58; // r9
  NET_BUFFER_LIST *v59; // rax
  int v60; // esi
  int ProfileIdFromInterface; // eax
  int v62; // eax
  char v63; // r12
  char v64; // al
  UCHAR v66; // al
  char v67; // dl
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r11
  KSPIN_LOCK *v71; // rax
  KSPIN_LOCK v72; // rsi
  KSPIN_LOCK **v73; // rcx
  PKSPIN_LOCK v74; // r11
  KSPIN_LOCK v75; // rax
  char v76; // si
  char v77; // di
  char v78; // bl
  LONG v79; // eax
  char StateEvent; // si
  char v81; // di
  char v82; // bl
  LONG v83; // eax
  char v84; // si
  char v85; // di
  char v86; // bl
  LONG v87; // eax
  __int64 v88; // r11
  KSPIN_LOCK v89; // rdx
  PKSPIN_LOCK *v90; // rcx
  PKSPIN_LOCK v91; // rdx
  KSPIN_LOCK v92; // r8
  KSPIN_LOCK *v93; // rcx
  PKSPIN_LOCK v94; // rbx
  void *v95; // rdx
  PVOID v96; // rcx
  unsigned int v97; // [rsp+44h] [rbp-BCh]
  char v98; // [rsp+48h] [rbp-B8h]
  char v99; // [rsp+49h] [rbp-B7h]
  PKSPIN_LOCK SpinLocka; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v101; // [rsp+58h] [rbp-A8h]
  _LOCK_STATE_EX v102; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD *v103; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v104; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v105; // [rsp+70h] [rbp-90h] BYREF
  __int64 v106; // [rsp+78h] [rbp-88h]
  int **v107; // [rsp+80h] [rbp-80h]
  __int64 v108; // [rsp+88h] [rbp-78h]
  _BYTE *v109; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK *v110; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v112[79]; // [rsp+B8h] [rbp-48h] BYREF
  sockaddr v113[8]; // [rsp+330h] [rbp+230h] BYREF
  sockaddr a[8]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v106 = a5;
  v108 = a14;
  v109 = a23;
  v110 = a22;
  *a22 = 0LL;
  *(_WORD *)&v102.OldIrql = 0;
  v102.Flags = 0;
  v107 = a4;
  v101 = a2;
  v99 = 0;
  v98 = 0;
  v103 = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( WfpSystemHasMemoryAvailable && (unk_1402339CA & 2) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v81 = KeReadStateEvent(LowMemoryEvent);
      v82 = KeReadStateEvent(HighNonPagedPoolEvent);
      v83 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &LOW_MEMORY,
        &MICROSOFT_TCPIP_PROVIDER,
        v83,
        v82,
        v81,
        StateEvent);
    }
    WfpSystemHasMemoryAvailable = 0;
  }
  else
  {
    if ( !WfpSystemHasMemoryAvailable && (unk_1402339CA & 4) != 0 )
    {
      v76 = KeReadStateEvent(LowNonPagedPoolEvent);
      v77 = KeReadStateEvent(LowMemoryEvent);
      v78 = KeReadStateEvent(HighNonPagedPoolEvent);
      v79 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &HIGH_MEMORY,
        &MICROSOFT_TCPIP_PROVIDER,
        v79,
        v78,
        v77,
        v76);
    }
    WfpSystemHasMemoryAvailable = 1;
  }
  if ( !WfpSystemHasMemoryAvailable )
  {
    WfpLruCleanupDpc(0, 0);
    if ( (unk_1402339CA & 4) != 0 )
    {
      v84 = KeReadStateEvent(LowNonPagedPoolEvent);
      v85 = KeReadStateEvent(LowMemoryEvent);
      v86 = KeReadStateEvent(HighNonPagedPoolEvent);
      v87 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &DPC_LOW_MEMORY,
        &MICROSOFT_TCPIP_PROVIDER,
        v87,
        v86,
        v85,
        v84);
    }
  }
  memset(v112, 0, sizeof(v112));
  v25 = v101;
  v26 = 16;
  if ( v101 == 2 )
  {
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V4AddressLookasideList, &v103);
    if ( v27 )
    {
      goto LABEL_100;
    }
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V4AddressLookasideList, &v104);
    if ( v27 )
    {
      goto LABEL_100;
    }
    v28 = v106;
    *v103 = ***(_DWORD ***)(v106 + 16);
    v29 = v28;
    *v104 = *a7;
    LODWORD(v112[61]) = 4;
  }
  else
  {
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v103);
    if ( v27 )
    {
      goto LABEL_134;
    }
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v104);
    if ( v27 )
    {
      goto LABEL_134;
    }
    v29 = v106;
    *(_OWORD *)v103 = *(_OWORD *)**(_QWORD **)(v106 + 16);
    *(_OWORD *)v104 = *(_OWORD *)a7;
    LODWORD(v112[61]) = 16;
  }
  v30 = LODWORD(v112[6]) | 2;
  BYTE2(v112[77]) = 0;
  LODWORD(v112[6]) |= 2u;
  if ( a13 )
  {
    LODWORD(v112[6]) = v30 | 0x100000;
  }
  if ( a9 )
  {
    _InterlockedOr((volatile signed __int32 *)&v112[6], 0x1000000u);
  }
  if ( (SpinLock[6] & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&v112[6], 0x10u);
  }
  v112[60] = v103;
  if ( v25 == 2 )
  {
    v26 = 4;
  }
  v112[4] = v104;
  BYTE4(v112[61]) = a19;
  BYTE5(v112[61]) = a20;
  v31 = *(_QWORD *)(v29 + 8);
  v112[62] = SpinLock;
  WORD2(v112[7]) = v25;
  LODWORD(v112[5]) = a3;
  LOBYTE(v112[77]) = a13;
  v32 = *(_QWORD *)(v31 + 16);
  LODWORD(v112[61]) = v26;
  v112[59] = v32;
  if ( a16 )
  {
    v35 = *(_DWORD *)(a16 + 48);
    v36 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v112[21] = *(_OWORD *)(a16 + 168);
    v37 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v112[23] = v36;
    v38 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v112[25] = v37;
    v39 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v112[27] = v38;
    v40 = *(_OWORD *)(a16 + 248);
    *(_OWORD *)&v112[29] = v39;
    v41 = *(_OWORD *)(a16 + 264);
    *(_OWORD *)&v112[31] = v40;
    v112[35] = *(_QWORD *)(a16 + 280);
    *(_OWORD *)&v112[33] = v41;
    if ( (v35 & 0x8000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x8000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x10000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x2000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x2000000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x4000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x4000000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x8000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x8000000u);
    }
  }
  v33 = v112[37];
  if ( a18 )
  {
    v33 = a18;
  }
  LODWORD(v112[37]) = v33;
  if ( a3 == 1 && v25 == 2 || a3 == 58 && v25 == 23 )
  {
    v34 = *(_BYTE *)(a10 + 4);
    LODWORD(v112[8]) = *(_DWORD *)a10;
    BYTE1(v112[71]) = *(_BYTE *)(a10 + 5);
    LOBYTE(v112[71]) = v34;
    BYTE2(v112[71]) = v34;
  }
  else
  {
    HIWORD(v112[7]) = a6;
    LOWORD(v112[8]) = a8;
  }
  WfpAlepHashRemoteEndpoint((__int64)v112, &v105);
  v42 = WfpAleGetAndWriteLockPartition(v105, &v102);
  v43 = v42;
  v97 = v42;
  if ( CurrentLifeTimeThresholdIndex < 3
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) > nFlows[CurrentLifeTimeThresholdIndex] )
  {
    ++CurrentLifeTimeThresholdIndex;
  }
  SpinLocka = (PKSPIN_LOCK)WfpAlepFindRemoteEndpoint((__int64)v112, &v105, v42);
  if ( !SpinLocka )
  {
LABEL_37:
    *(_QWORD *)(a16 + 248) = 0LL;
    *(_QWORD *)(a16 + 256) = 0LL;
    v44 = 1;
    v45 = WfpAllocateFromPerProcessorLookasideList((__int64)RemoteEndpointLookasideList, &SpinLocka);
    v46 = SpinLocka;
    v27 = v45;
    if ( v45 )
    {
      goto LABEL_77;
    }
    memset(SpinLocka, 0, 0x278uLL);
    v47 = 4LL;
    v48 = v46;
    v49 = v112;
    do
    {
      *(_OWORD *)v48 = *v49;
      *((_OWORD *)v48 + 1) = v49[1];
      *((_OWORD *)v48 + 2) = v49[2];
      *((_OWORD *)v48 + 3) = v49[3];
      *((_OWORD *)v48 + 4) = v49[4];
      *((_OWORD *)v48 + 5) = v49[5];
      *((_OWORD *)v48 + 6) = v49[6];
      v48 += 16;
      v50 = v49[7];
      v49 += 8;
      *((_OWORD *)v48 - 1) = v50;
      --v47;
    }
    while ( v47 );
    *(_OWORD *)v48 = *v49;
    *((_OWORD *)v48 + 1) = v49[1];
    *((_OWORD *)v48 + 2) = v49[2];
    *((_OWORD *)v48 + 3) = v49[3];
    *((_OWORD *)v48 + 4) = v49[4];
    *((_OWORD *)v48 + 5) = v49[5];
    *((_OWORD *)v48 + 6) = v49[6];
    v48[14] = *((_QWORD *)v49 + 14);
    v46[74] = v105;
    v27 = WfpHashtableInsert(
            (_RTL_DYNAMIC_HASH_TABLE *)((v43 << 7) + pRemoteEndpointTable + 72),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v46 + 24);
    if ( v27 )
    {
LABEL_77:
      v64 = 0;
      v63 = 0;
      goto LABEL_84;
    }
    if ( !WfpAleReferenceEndpoint((__int64)SpinLock, 2) )
    {
      v27 = WfpReportSysErrorAsNtStatus(v51, "WfpAleInsertRemoteEndpoint", -1073741823);
      v56 = v43;
      goto LABEL_65;
    }
    if ( (unk_1402339CA & 1) != 0 )
    {
      memset(a, 0, sizeof(a));
      memset(v113, 0, sizeof(v113));
      INETADDR_SETSOCKADDR(*((_WORD *)v46 + 30), a, (const void *)v46[60], scopeid_unspecified, *((_WORD *)v46 + 31));
      INETADDR_SETSOCKADDR(*((_WORD *)v46 + 30), v113, (const void *)v46[4], scopeid_unspecified, *((_WORD *)v46 + 32));
      if ( (unk_1402339CA & 1) != 0 )
      {
        v66 = SOCKADDR_SIZE(*((_WORD *)v46 + 30));
        McTemplateK0qbr0br0xx_EtwWriteTransfer(
          v68,
          &REMOTEENDPOINT_INSERT_V1,
          v69,
          v66,
          (__int64)a,
          (__int64)v113,
          v43,
          v67);
      }
    }
    v52 = SpinLocka;
    WfpAleInitializeEpochContext(
      v101,
      *((_DWORD *)SpinLock + 10),
      (*((_DWORD *)SpinLock + 12) >> 4) & 1,
      a11,
      a12,
      (__int64)(SpinLocka + 45));
    _InterlockedOr((volatile signed __int32 *)v52 + 12, 0x1000u);
    v46 = SpinLocka;
    WfpAleInitializeWaitRef((__int64)(SpinLocka + 16), 0, 1, (__int64)SpinLocka, (__int64)WfpAleFreeRemoteEndpoint);
    if ( *(_QWORD *)(a16 + 96) )
    {
      KfdAleRemoveFlowContextTable();
      v27 = KfdAleInitializeFlowTable((__int64)(v46 + 9), *(_QWORD *)(a16 + 96));
      if ( !v27 )
      {
        v46[14] = *(_QWORD *)(a16 + 112);
        *(_QWORD *)(a16 + 112) = 0LL;
        *(_QWORD *)(a16 + 96) = 0LL;
LABEL_46:
        WfpAleReferenceEndpointNoLock((__int64)v46, 1);
        KeInitializeSpinLock(v46);
        *((_DWORD *)v46 + 2) = 0;
        v27 = 0LL;
        v46[2] = 0LL;
        v46[3] = 0LL;
        if ( (SpinLock[25] & 4) != 0 )
        {
          IPSecSetRequireSecurityOnEndpoint((__int64)v46);
        }
        *((_DWORD *)v46 + 50) |= SpinLock[25] & 0x7000884;
        WfpAleCopySecureSocketInfoFromParent(SpinLock, (__int64)v46);
        HIBYTE(v53) = BYTE1(a21);
        if ( a21 )
        {
          v27 = WfpAleProcessPostClassifySocketOptions((__int64)v46, a21);
          if ( v27 )
          {
            goto LABEL_67;
          }
        }
        LOBYTE(v53) = a13;
        v54 = 0;
        if ( a13 )
        {
          if ( a19 == 1 )
          {
            v46 = SpinLocka;
            if ( (v52[6] & 0x4000) != 0 )
            {
              v54 = 1;
            }
          }
        }
        if ( (v46[6] & 0x8000) != 0 || v54 )
        {
          v55 = SpinLocka;
          v56 = v43;
          *((_DWORD *)SpinLocka + 155) = a17;
        }
        else
        {
          AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleInsertRemoteEndpoint");
          v56 = v43;
          WfpAlepInsertEntryIntoLruList(v43, (__int64)SpinLocka, a17);
          v71 = (KSPIN_LOCK *)(v70 + 600);
          v72 = SpinLock[69] + 16 * v43;
          v98 = 1;
          v73 = *(KSPIN_LOCK ***)(v72 + 8);
          if ( *v73 != (KSPIN_LOCK *)v72 )
          {
            goto LABEL_76;
          }
          *v71 = v72;
          *(_QWORD *)(v70 + 608) = v73;
          *v73 = v71;
          *(_QWORD *)(v72 + 8) = v71;
          _InterlockedOr((volatile signed __int32 *)(v70 + 48), 0x20000u);
          AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
          LOBYTE(v53) = a13;
          v55 = SpinLocka;
        }
        v57 = v107;
        if ( v107 )
        {
          if ( (_BYTE)v53 )
          {
            v58 = (char *)v108;
            v59 = 0LL;
            v60 = 0;
          }
          else
          {
            v59 = (NET_BUFFER_LIST *)a15;
            v60 = 1;
            v58 = 0LL;
          }
          ProfileIdFromInterface = WfpGetProfileIdFromInterface(v107, v53, v106, v58, v59);
          AleEdgeIFsInit((__int64)(v55 + 38), (__int64)(v55 + 45), (__int64)v57[2], v60, ProfileIdFromInterface);
        }
        WfpAleReferenceEndpointNoLock((__int64)v55, 4);
        v62 = *((_DWORD *)v55 + 12);
        v46 = SpinLocka;
        if ( (v62 & 0x8000) != 0 )
        {
          WfpAleReferenceEndpointNoLock((__int64)SpinLocka, 12);
        }
        if ( v109 )
        {
          *v109 = 1;
        }
        goto LABEL_64;
      }
    }
    else
    {
      v27 = KfdAleInitializeFlowTable((__int64)(v46 + 9), 0LL);
      if ( !v27 )
      {
        goto LABEL_46;
      }
    }
    v64 = 1;
    v63 = 1;
    goto LABEL_84;
  }
  v74 = SpinLocka;
  if ( (v112[6] & 0x8000) != 0 )
  {
    if ( gAleDebugEnabled )
    {
      v75 = SpinLocka[19];
      if ( v75 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v75 + 16));
        _InterlockedIncrement((volatile signed __int32 *)(SpinLocka[19] + 48));
        v74 = SpinLocka;
      }
    }
    if ( !WfpAleIncrementWaitRefEx((__int64)(v74 + 16), 2) )
    {
      goto LABEL_37;
    }
  }
  else if ( !WfpAleReferenceEndpoint((__int64)SpinLocka, 4) )
  {
    goto LABEL_37;
  }
  v44 = 0;
  v46 = SpinLocka;
  if ( (*(_DWORD *)(v88 + 48) & 0x8000) == 0 )
  {
    WfpRefreshRemoteEndpointLruEntry((__int64)(SpinLocka + 63), 0, a17);
  }
  if ( !SpinLocka[31] && v112[31] )
  {
    SpinLocka[31] = v112[31];
    *(_QWORD *)(a16 + 248) = 0LL;
  }
  v56 = v43;
LABEL_64:
  v99 = v44;
  *v110 = v46;
LABEL_65:
  v63 = 0;
  v64 = v44;
  if ( !v27 )
  {
    goto LABEL_66;
  }
  LODWORD(v43) = v97;
LABEL_84:
  if ( !v46 || !v44 )
  {
    v56 = v97;
    goto LABEL_66;
  }
  if ( v64 )
  {
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(pRemoteEndpointTable + 72 + ((unsigned __int64)(unsigned int)v43 << 7)),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v46 + 24,
      0LL);
  }
  if ( v98 )
  {
    v89 = v46[64];
    v90 = (PKSPIN_LOCK *)v46[65];
    if ( *(PKSPIN_LOCK *)(v89 + 8) != v46 + 64 || *v90 != v46 + 64 )
    {
      goto LABEL_76;
    }
    *v90 = (PKSPIN_LOCK)v89;
    *(_QWORD *)(v89 + 8) = v90;
    WfpAleDereferenceEndpoint((__int64)v46, 3);
  }
  if ( (v46[6] & 0x20000) != 0 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleInsertRemoteEndpoint");
    v91 = SpinLocka;
    v92 = SpinLocka[75];
    v93 = (KSPIN_LOCK *)SpinLocka[76];
    if ( *(PKSPIN_LOCK *)(v92 + 8) == SpinLocka + 75 && (PKSPIN_LOCK)*v93 == SpinLocka + 75 )
    {
      *v93 = v92;
      *(_QWORD *)(v92 + 8) = v93;
      _InterlockedAnd((volatile signed __int32 *)v91 + 12, 0xFFFDFFFF);
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      goto LABEL_128;
    }
LABEL_76:
    __fastfail(3u);
  }
LABEL_128:
  if ( v99 )
  {
    v94 = SpinLocka;
    WfpAleDisableWaitRef((unsigned __int64)(SpinLocka + 16));
    WfpAleDereferenceEndpoint((__int64)v94, 1);
  }
  if ( v63 )
  {
    WfpAleDereferenceEndpoint((__int64)SpinLock, 2);
  }
  v56 = v97;
LABEL_66:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + ((unsigned __int64)v56 << 7)), &v102);
  if ( v44 )
  {
    goto LABEL_67;
  }
  if ( v101 == 2 )
  {
LABEL_100:
    if ( v103 )
    {
      PplFreeToLookasideList((__int64)V4AddressLookasideList, v103);
    }
    v95 = v104;
    if ( v104 )
    {
      v96 = V4AddressLookasideList;
      goto LABEL_140;
    }
    goto LABEL_67;
  }
LABEL_134:
  if ( v103 )
  {
    PplFreeToLookasideList((__int64)V6AddressLookasideList, v103);
  }
  v95 = v104;
  if ( v104 )
  {
    v96 = V6AddressLookasideList;
LABEL_140:
    PplFreeToLookasideList((__int64)v96, v95);
  }
LABEL_67:
  if ( v27 )
  {
    WfpReportError(v27, "WfpAleInsertRemoteEndpoint");
  }
  return v27;
}
