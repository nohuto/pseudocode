/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x14006C750
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleGetAndWriteLockPartition @ 0x140041CD0 (WfpAleGetAndWriteLockPartition.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleDisableWaitRef @ 0x14005A630 (WfpAleDisableWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpLruCleanupDpc @ 0x14006DAF0 (WfpLruCleanupDpc.c)
 *     WfpAlepFindRemoteEndpoint @ 0x14006E250 (WfpAlepFindRemoteEndpoint.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpAlepHashRemoteEndpoint @ 0x14006E660 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x14006E9C0 (WfpAleInitializeEpochContext.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x14006EB48 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleInitializeWaitRef @ 0x14006EC30 (WfpAleInitializeWaitRef.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC90 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleReferenceEndpointNoLock @ 0x1400727B0 (WfpAleReferenceEndpointNoLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400CB680 (WfpAleIncrementWaitRefEx.c)
 *     WfpRefreshRemoteEndpointLruEntry @ 0x1400E0E30 (WfpRefreshRemoteEndpointLruEntry.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1400F3784 (WfpAlepInsertEntryIntoLruList.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x140114580 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     AleEdgeIFsInit @ 0x140124B0C (AleEdgeIFsInit.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14018A9C4 (IPSecSetRequireSecurityOnEndpoint.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *SpinLock,
        unsigned __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        unsigned __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned int a17,
        int a18,
        char a19,
        char a20,
        __int64 a21,
        PKSPIN_LOCK *a22,
        _BYTE *a23)
{
  unsigned __int16 v25; // si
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
  int v53; // r8d
  __int16 v54; // dx
  BOOL v55; // ecx
  PKSPIN_LOCK v56; // rbx
  unsigned int v57; // r14d
  int **v58; // r12
  void *v59; // r9
  __int64 v60; // rax
  int v61; // esi
  int ProfileIdFromInterface; // eax
  int v63; // eax
  char v64; // r12
  char v65; // al
  UCHAR v67; // al
  char v68; // dl
  int v69; // ecx
  int v70; // r8d
  __int64 v71; // r11
  KSPIN_LOCK *v72; // rax
  KSPIN_LOCK v73; // rsi
  KSPIN_LOCK **v74; // rcx
  PKSPIN_LOCK v75; // r11
  KSPIN_LOCK v76; // rax
  char v77; // si
  char v78; // di
  char v79; // bl
  LONG v80; // eax
  char StateEvent; // si
  char v82; // di
  char v83; // bl
  LONG v84; // eax
  char v85; // si
  char v86; // di
  char v87; // bl
  LONG v88; // eax
  __int64 v89; // r11
  KSPIN_LOCK v90; // rdx
  PKSPIN_LOCK *v91; // rcx
  PKSPIN_LOCK v92; // rdx
  KSPIN_LOCK v93; // r8
  KSPIN_LOCK *v94; // rcx
  PKSPIN_LOCK v95; // rbx
  void *v96; // rdx
  PVOID v97; // rcx
  unsigned int v98; // [rsp+44h] [rbp-BCh]
  char v99; // [rsp+48h] [rbp-B8h]
  char v100; // [rsp+49h] [rbp-B7h]
  PKSPIN_LOCK SpinLocka; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v102; // [rsp+58h] [rbp-A8h]
  struct _LOCK_STATE_EX v103; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD *v104; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v105; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v106; // [rsp+70h] [rbp-90h] BYREF
  __int64 v107; // [rsp+78h] [rbp-88h]
  int **v108; // [rsp+80h] [rbp-80h]
  __int64 v109; // [rsp+88h] [rbp-78h]
  _BYTE *v110; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK *v111; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v113[79]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v114[128]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v115[128]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v107 = a5;
  v109 = a14;
  v110 = a23;
  v111 = a22;
  *a22 = 0LL;
  *(_WORD *)&v103.OldIrql = 0;
  v103.Flags = 0;
  v108 = a4;
  v102 = a2;
  v100 = 0;
  v99 = 0;
  v104 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( WfpSystemHasMemoryAvailable && (byte_1402338AA & 2) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v82 = KeReadStateEvent(LowMemoryEvent);
      v83 = KeReadStateEvent(HighNonPagedPoolEvent);
      v84 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&LOW_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v84,
        v83,
        v82,
        StateEvent);
    }
    WfpSystemHasMemoryAvailable = 0;
  }
  else
  {
    if ( !WfpSystemHasMemoryAvailable && (byte_1402338AA & 4) != 0 )
    {
      v77 = KeReadStateEvent(LowNonPagedPoolEvent);
      v78 = KeReadStateEvent(LowMemoryEvent);
      v79 = KeReadStateEvent(HighNonPagedPoolEvent);
      v80 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&HIGH_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v80,
        v79,
        v78,
        v77);
    }
    WfpSystemHasMemoryAvailable = 1;
  }
  if ( !WfpSystemHasMemoryAvailable )
  {
    WfpLruCleanupDpc(0LL, 0LL);
    if ( (byte_1402338AA & 4) != 0 )
    {
      v85 = KeReadStateEvent(LowNonPagedPoolEvent);
      v86 = KeReadStateEvent(LowMemoryEvent);
      v87 = KeReadStateEvent(HighNonPagedPoolEvent);
      v88 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_LOW_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v88,
        v87,
        v86,
        v85);
    }
  }
  memset(v113, 0, sizeof(v113));
  v25 = v102;
  v26 = 16;
  if ( v102 == 2 )
  {
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V4AddressLookasideList, &v104);
    if ( v27 )
      goto LABEL_100;
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V4AddressLookasideList, &v105);
    if ( v27 )
      goto LABEL_100;
    v28 = v107;
    *v104 = ***(_DWORD ***)(v107 + 16);
    v29 = v28;
    *v105 = *a7;
    LODWORD(v113[61]) = 4;
  }
  else
  {
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v104);
    if ( v27 )
      goto LABEL_134;
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v105);
    if ( v27 )
      goto LABEL_134;
    v29 = v107;
    *(_OWORD *)v104 = *(_OWORD *)**(_QWORD **)(v107 + 16);
    *(_OWORD *)v105 = *(_OWORD *)a7;
    LODWORD(v113[61]) = 16;
  }
  v30 = LODWORD(v113[6]) | 2;
  BYTE2(v113[77]) = 0;
  LODWORD(v113[6]) |= 2u;
  if ( a13 )
    LODWORD(v113[6]) = v30 | 0x100000;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)&v113[6], 0x1000000u);
  if ( (SpinLock[6] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v113[6], 0x10u);
  v113[60] = v104;
  if ( v25 == 2 )
    v26 = 4;
  v113[4] = v105;
  BYTE4(v113[61]) = a19;
  BYTE5(v113[61]) = a20;
  v31 = *(_QWORD *)(v29 + 8);
  v113[62] = SpinLock;
  WORD2(v113[7]) = v25;
  LODWORD(v113[5]) = a3;
  LOBYTE(v113[77]) = a13;
  v32 = *(_QWORD *)(v31 + 16);
  LODWORD(v113[61]) = v26;
  v113[59] = v32;
  if ( a16 )
  {
    v35 = *(_DWORD *)(a16 + 48);
    v36 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v113[21] = *(_OWORD *)(a16 + 168);
    v37 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v113[23] = v36;
    v38 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v113[25] = v37;
    v39 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v113[27] = v38;
    v40 = *(_OWORD *)(a16 + 248);
    *(_OWORD *)&v113[29] = v39;
    v41 = *(_OWORD *)(a16 + 264);
    *(_OWORD *)&v113[31] = v40;
    v113[35] = *(_QWORD *)(a16 + 280);
    *(_OWORD *)&v113[33] = v41;
    if ( (v35 & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v113[6], 0x8000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v113[6], 0x10000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v113[6], 0x2000000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v113[6], 0x4000000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v113[6], 0x8000000u);
  }
  v33 = v113[37];
  if ( a18 )
    v33 = a18;
  LODWORD(v113[37]) = v33;
  if ( a3 == 1 && v25 == 2 || a3 == 58 && v25 == 23 )
  {
    v34 = *(_BYTE *)(a10 + 4);
    LODWORD(v113[8]) = *(_DWORD *)a10;
    BYTE1(v113[71]) = *(_BYTE *)(a10 + 5);
    LOBYTE(v113[71]) = v34;
    BYTE2(v113[71]) = v34;
  }
  else
  {
    HIWORD(v113[7]) = a6;
    LOWORD(v113[8]) = a8;
  }
  WfpAlepHashRemoteEndpoint(v113, &v106);
  v42 = WfpAleGetAndWriteLockPartition(v106, &v103);
  v43 = v42;
  v98 = v42;
  if ( CurrentLifeTimeThresholdIndex < 3
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) > nFlows[CurrentLifeTimeThresholdIndex] )
  {
    ++CurrentLifeTimeThresholdIndex;
  }
  SpinLocka = (PKSPIN_LOCK)WfpAlepFindRemoteEndpoint(v113, &v106, v42);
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
      goto LABEL_77;
    memset(SpinLocka, 0, 0x278uLL);
    v47 = 4LL;
    v48 = v46;
    v49 = v113;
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
    v46[74] = v106;
    v27 = WfpHashtableInsert(
            (_RTL_DYNAMIC_HASH_TABLE *)((v43 << 7) + pRemoteEndpointTable + 72),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v46 + 24);
    if ( v27 )
    {
LABEL_77:
      v65 = 0;
      v64 = 0;
      goto LABEL_84;
    }
    if ( !WfpAleReferenceEndpoint((__int64)SpinLock, 2) )
    {
      v27 = WfpReportSysErrorAsNtStatus(v51, (int)"WfpAleInsertRemoteEndpoint", -1073741823);
      v57 = v43;
      goto LABEL_65;
    }
    if ( (byte_1402338AA & 1) != 0 )
    {
      memset(v115, 0, sizeof(v115));
      memset(v114, 0, sizeof(v114));
      INETADDR_SETSOCKADDR(
        *((_WORD *)v46 + 30),
        (__int64)v115,
        (__int128 *)v46[60],
        scopeid_unspecified.Value,
        *((_WORD *)v46 + 31));
      INETADDR_SETSOCKADDR(
        *((_WORD *)v46 + 30),
        (__int64)v114,
        (__int128 *)v46[4],
        scopeid_unspecified.Value,
        *((_WORD *)v46 + 32));
      if ( (byte_1402338AA & 1) != 0 )
      {
        v67 = SOCKADDR_SIZE(*((_WORD *)v46 + 30));
        McTemplateK0qbr0br0xx_EtwWriteTransfer(
          v69,
          (unsigned int)&REMOTEENDPOINT_INSERT_V1,
          v70,
          v67,
          (__int64)v115,
          (__int64)v114,
          v43,
          v68);
      }
    }
    v52 = SpinLocka;
    WfpAleInitializeEpochContext(
      v102,
      *((_DWORD *)SpinLock + 10),
      (*((_DWORD *)SpinLock + 12) >> 4) & 1,
      a11,
      a12,
      (__int64)(SpinLocka + 45));
    _InterlockedOr((volatile signed __int32 *)v52 + 12, 0x1000u);
    v46 = SpinLocka;
    LOBYTE(v53) = 1;
    WfpAleInitializeWaitRef((_DWORD)SpinLocka + 128, 0, v53, (_DWORD)SpinLocka, (__int64)WfpAleFreeRemoteEndpoint);
    if ( *(_QWORD *)(a16 + 96) )
    {
      KfdAleRemoveFlowContextTable();
      v27 = KfdAleInitializeFlowTable(v46 + 9, *(_QWORD *)(a16 + 96));
      if ( !v27 )
      {
        v46[14] = *(_QWORD *)(a16 + 112);
        *(_QWORD *)(a16 + 112) = 0LL;
        *(_QWORD *)(a16 + 96) = 0LL;
LABEL_46:
        WfpAleReferenceEndpointNoLock(v46, 1LL);
        KeInitializeSpinLock(v46);
        *((_DWORD *)v46 + 2) = 0;
        v27 = 0LL;
        v46[2] = 0LL;
        v46[3] = 0LL;
        if ( (SpinLock[25] & 4) != 0 )
          IPSecSetRequireSecurityOnEndpoint(v46);
        *((_DWORD *)v46 + 50) |= SpinLock[25] & 0x7000884;
        WfpAleCopySecureSocketInfoFromParent(SpinLock, v46);
        HIBYTE(v54) = BYTE1(a21);
        if ( a21 )
        {
          v27 = WfpAleProcessPostClassifySocketOptions(v46);
          if ( v27 )
            goto LABEL_67;
        }
        LOBYTE(v54) = a13;
        v55 = 0;
        if ( a13 )
        {
          if ( a19 == 1 )
          {
            v46 = SpinLocka;
            if ( (v52[6] & 0x4000) != 0 )
              v55 = 1;
          }
        }
        if ( (v46[6] & 0x8000) != 0 || v55 )
        {
          v56 = SpinLocka;
          v57 = v43;
          *((_DWORD *)SpinLocka + 155) = a17;
        }
        else
        {
          AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleInsertRemoteEndpoint");
          v57 = v43;
          WfpAlepInsertEntryIntoLruList((unsigned int)v43, SpinLocka, a17);
          v72 = (KSPIN_LOCK *)(v71 + 600);
          v73 = SpinLock[69] + 16 * v43;
          v99 = 1;
          v74 = *(KSPIN_LOCK ***)(v73 + 8);
          if ( *v74 != (KSPIN_LOCK *)v73 )
            goto LABEL_76;
          *v72 = v73;
          *(_QWORD *)(v71 + 608) = v74;
          *v74 = v72;
          *(_QWORD *)(v73 + 8) = v72;
          _InterlockedOr((volatile signed __int32 *)(v71 + 48), 0x20000u);
          AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
          LOBYTE(v54) = a13;
          v56 = SpinLocka;
        }
        v58 = v108;
        if ( v108 )
        {
          if ( (_BYTE)v54 )
          {
            v59 = (void *)v109;
            v60 = 0LL;
            v61 = 0;
          }
          else
          {
            v60 = a15;
            v61 = 1;
            v59 = 0LL;
          }
          ProfileIdFromInterface = WfpGetProfileIdFromInterface(v108, v54, v107, v59, v60);
          AleEdgeIFsInit((_DWORD)v56 + 304, (_DWORD)v56 + 360, (unsigned int)v58[2], v61, ProfileIdFromInterface);
        }
        WfpAleReferenceEndpointNoLock(v56, 4LL);
        v63 = *((_DWORD *)v56 + 12);
        v46 = SpinLocka;
        if ( (v63 & 0x8000) != 0 )
          WfpAleReferenceEndpointNoLock(SpinLocka, 12LL);
        if ( v110 )
          *v110 = 1;
        goto LABEL_64;
      }
    }
    else
    {
      v27 = KfdAleInitializeFlowTable(v46 + 9, 0LL);
      if ( !v27 )
        goto LABEL_46;
    }
    v65 = 1;
    v64 = 1;
    goto LABEL_84;
  }
  v75 = SpinLocka;
  if ( (v113[6] & 0x8000) != 0 )
  {
    if ( gAleDebugEnabled )
    {
      v76 = SpinLocka[19];
      if ( v76 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v76 + 16));
        _InterlockedIncrement((volatile signed __int32 *)(SpinLocka[19] + 48));
        v75 = SpinLocka;
      }
    }
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(v75 + 16, 2LL) )
      goto LABEL_37;
  }
  else if ( !WfpAleReferenceEndpoint((__int64)SpinLocka, 4) )
  {
    goto LABEL_37;
  }
  v44 = 0;
  v46 = SpinLocka;
  if ( (*(_DWORD *)(v89 + 48) & 0x8000) == 0 )
    WfpRefreshRemoteEndpointLruEntry(SpinLocka + 63, 0LL, a17);
  if ( !SpinLocka[31] && v113[31] )
  {
    SpinLocka[31] = v113[31];
    *(_QWORD *)(a16 + 248) = 0LL;
  }
  v57 = v43;
LABEL_64:
  v100 = v44;
  *v111 = v46;
LABEL_65:
  v64 = 0;
  v65 = v44;
  if ( !v27 )
    goto LABEL_66;
  LODWORD(v43) = v98;
LABEL_84:
  if ( !v46 || !v44 )
  {
    v57 = v98;
    goto LABEL_66;
  }
  if ( v65 )
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(pRemoteEndpointTable + 72 + ((unsigned __int64)(unsigned int)v43 << 7)),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v46 + 24,
      0LL);
  if ( v99 )
  {
    v90 = v46[64];
    v91 = (PKSPIN_LOCK *)v46[65];
    if ( *(PKSPIN_LOCK *)(v90 + 8) != v46 + 64 || *v91 != v46 + 64 )
      goto LABEL_76;
    *v91 = (PKSPIN_LOCK)v90;
    *(_QWORD *)(v90 + 8) = v91;
    WfpAleDereferenceEndpoint((__int64)v46, 3);
  }
  if ( (v46[6] & 0x20000) != 0 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleInsertRemoteEndpoint");
    v92 = SpinLocka;
    v93 = SpinLocka[75];
    v94 = (KSPIN_LOCK *)SpinLocka[76];
    if ( *(PKSPIN_LOCK *)(v93 + 8) == SpinLocka + 75 && (PKSPIN_LOCK)*v94 == SpinLocka + 75 )
    {
      *v94 = v93;
      *(_QWORD *)(v93 + 8) = v94;
      _InterlockedAnd((volatile signed __int32 *)v92 + 12, 0xFFFDFFFF);
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      goto LABEL_128;
    }
LABEL_76:
    __fastfail(3u);
  }
LABEL_128:
  if ( v100 )
  {
    v95 = SpinLocka;
    WfpAleDisableWaitRef((__int64)(SpinLocka + 16));
    WfpAleDereferenceEndpoint((__int64)v95, 1);
  }
  if ( v64 )
    WfpAleDereferenceEndpoint((__int64)SpinLock, 2);
  v57 = v98;
LABEL_66:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + ((unsigned __int64)v57 << 7)), &v103);
  if ( v44 )
    goto LABEL_67;
  if ( v102 == 2 )
  {
LABEL_100:
    if ( v104 )
      PplFreeToLookasideList((__int64)V4AddressLookasideList, v104);
    v96 = v105;
    if ( v105 )
    {
      v97 = V4AddressLookasideList;
      goto LABEL_140;
    }
    goto LABEL_67;
  }
LABEL_134:
  if ( v104 )
    PplFreeToLookasideList((__int64)V6AddressLookasideList, v104);
  v96 = v105;
  if ( v105 )
  {
    v97 = V6AddressLookasideList;
LABEL_140:
    PplFreeToLookasideList((__int64)v97, v96);
  }
LABEL_67:
  if ( v27 )
    WfpReportError(v27, (int)"WfpAleInsertRemoteEndpoint");
  return v27;
}
