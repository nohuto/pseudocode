/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x140016690
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x14005F870 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x140069E2C (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpGetProfileIdFromPacketInbound @ 0x1400150C0 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D420 (WfpAleMatchStatefulEndpoint.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  __int64 v16; // r14
  __int64 v17; // r14
  __int64 v18; // rdi
  int v19; // edx
  _DWORD *v20; // rax
  signed __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // r14
  __int64 v24; // rbx
  int v25; // edx
  _DWORD *v26; // rcx
  signed __int64 v27; // rbx
  int **v28; // rbx
  int v29; // ecx
  unsigned int v30; // edi
  unsigned int **v31; // rax
  unsigned int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // r8
  int v36; // eax
  unsigned int ProfileIdFromPacketInbound; // r15d
  int v38; // r12d
  unsigned int v39; // eax
  int v40; // edx
  int v41; // r13d
  _QWORD *v42; // rbx
  int ThreadObjectCompartmentId; // r14d
  _QWORD **v44; // rcx
  _QWORD *i; // rdx
  _QWORD *v46; // r14
  _QWORD *j; // rax
  signed __int64 v49; // rax
  bool v50; // cc
  signed __int64 v51; // rax
  _DWORD **v52; // rax
  int v53; // ecx
  signed __int64 v54; // rax
  signed __int64 v55; // rax
  _QWORD *v56; // rbx
  int v57; // r14d
  _QWORD **v58; // rcx
  _QWORD *k; // rdx
  _QWORD *v60; // r14
  _QWORD *m; // rax
  KIRQL v63; // [rsp+70h] [rbp-90h]
  KIRQL v64; // [rsp+70h] [rbp-90h]
  KIRQL v65; // [rsp+70h] [rbp-90h]
  KIRQL v66; // [rsp+70h] [rbp-90h]
  _BYTE v67[2]; // [rsp+72h] [rbp-8Eh] BYREF
  int v68; // [rsp+74h] [rbp-8Ch]
  int v69; // [rsp+78h] [rbp-88h]
  __int64 v70; // [rsp+80h] [rbp-80h] BYREF
  __int64 v71; // [rsp+88h] [rbp-78h]
  unsigned int *v72; // [rsp+90h] [rbp-70h]
  int **v73; // [rsp+98h] [rbp-68h]
  _WORD v74[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v75; // [rsp+A4h] [rbp-5Ch]
  _QWORD *v76; // [rsp+A8h] [rbp-58h]
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  signed __int64 v78; // [rsp+B8h] [rbp-48h]
  __int128 v79; // [rsp+C0h] [rbp-40h]
  __int128 v80; // [rsp+D0h] [rbp-30h]
  __int64 v81; // [rsp+E0h] [rbp-20h]
  signed __int64 v82; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v89[86]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v90[2]; // [rsp+430h] [rbp+330h] BYREF
  __int64 v91; // [rsp+438h] [rbp+338h]
  __int64 v92; // [rsp+440h] [rbp+340h]
  __int64 v93; // [rsp+448h] [rbp+348h]
  int v94; // [rsp+450h] [rbp+350h]
  _QWORD v95[44]; // [rsp+460h] [rbp+360h] BYREF

  v16 = a4;
  v71 = a4;
  LOWORD(v68) = a3;
  v69 = a1;
  v72 = a5;
  v73 = (int **)a7;
  v74[1] = 0;
  v90[1] = 0;
  v93 = 0LL;
  v94 = 0;
  v81 = 0LL;
  v82 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  if ( a9 == 3 && a10 == 13 )
  {
    v70 = 0LL;
    v77 = 0LL;
    if ( a16 )
    {
      if ( a1 != 6 || (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
      {
        v67[0] = 0;
        WfpAleMatchStatefulEndpoint(
          a16,
          2,
          a1,
          a4,
          a2,
          (__int64)a5,
          a3,
          a14,
          (__int64)&v77,
          0,
          0,
          0,
          (__int64)v67,
          (__int64)&v70);
        if ( v70 )
        {
          if ( (*(_DWORD *)(v70 + 48) & 0x100000) != 0 && (*(_DWORD *)(v70 + 48) & 0x200000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v70 + 48), 0x400000u);
          if ( (*(_DWORD *)(v70 + 48) & 0x100000) != 0 )
            _InterlockedOr((volatile signed __int32 *)(v70 + 52), 0x80u);
          WfpAleDereferenceEndpoint(v70, 4LL);
        }
      }
      else
      {
        if ( (*(_DWORD *)(a16 + 48) & 0x100000) != 0 && (*(_DWORD *)(a16 + 48) & 0x200000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a16 + 48), 0x400000u);
        if ( (*(_DWORD *)(a16 + 48) & 0x100000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a16 + 52), 0x80u);
      }
    }
  }
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  if ( a16 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v17 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
    v18 = v17 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v17 + endpointHandleTable + 64), &LockHandle);
    v19 = 0;
    if ( *(int *)(v18 + 72) >= 0 )
    {
      v20 = (_DWORD *)(v18 + 128);
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *(_DWORD *)(v18 + 72) );
    }
    v21 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(a16 + 536),
            *(_QWORD *)(v17 + endpointHandleTable + 424),
            0LL);
    if ( !v21 )
    {
      v21 = *(_QWORD *)(v17 + endpointHandleTable + 424);
      *(_QWORD *)(v17 + endpointHandleTable + 424) = v21 + *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a16 + 528) = v21;
      WfpHashtableInsert(v17 + endpointHandleTable + 384, a16 + 512);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v17 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint(a16, 15LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v78 = v21;
    v22 = *(_QWORD *)(a16 + 544);
    if ( v22 )
    {
      memset(&v84, 0, sizeof(v84));
      v23 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
      v24 = v23 + endpointHandleTable;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v23 + endpointHandleTable + 64), &v84);
      v25 = 0;
      if ( *(int *)(v24 + 72) >= 0 )
      {
        v26 = (_DWORD *)(v24 + 128);
        do
        {
          while ( *v26 )
            ;
          ++v25;
          v26 += 16;
        }
        while ( v25 <= *(_DWORD *)(v24 + 72) );
      }
      v27 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v22 + 536),
              *(_QWORD *)(v23 + endpointHandleTable + 424),
              0LL);
      if ( !v27 )
      {
        v27 = *(_QWORD *)(v23 + endpointHandleTable + 424);
        *(_QWORD *)(v23 + endpointHandleTable + 424) = v27 + *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(v22 + 528) = v27;
        WfpHashtableInsert(v23 + endpointHandleTable + 384, v22 + 512);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v23 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint(v22, 15LL);
      }
      KeReleaseInStackQueuedSpinLock(&v84);
    }
    else
    {
      v27 = 0LL;
    }
    v16 = v71;
    v82 = v27;
  }
  else
  {
    v78 = 0LL;
  }
  v90[0] = 4097;
  v91 = 0LL;
  v92 = 0LL;
  memset(v89, 0, 0x2A8uLL);
  LODWORD(v89[0]) |= 0xC04u;
  v28 = *(int ***)(v16 + 8);
  v89[79] = &v89[78];
  v89[78] = &v89[78];
  v89[5] = __PAIR64__(a13, a12);
  v29 = **v28;
  v74[0] = 28;
  LODWORD(v89[10]) = v29;
  v76 = v95;
  v75 = 22;
  memset(v95, 0, sizeof(v95));
  v30 = 1;
  LOBYTE(v95[1]) = v69;
  LOWORD(v95[11]) = __ROR2__(a2, 8);
  LOWORD(v95[13]) = __ROR2__(v68, 8);
  LOBYTE(v95[9]) = *(_BYTE *)(v16 + 24);
  v95[15] = v28 + 2;
  v31 = *(unsigned int ***)(v16 + 16);
  LODWORD(v95[0]) = 1;
  LODWORD(v95[10]) = 2;
  LODWORD(v95[12]) = 2;
  LODWORD(v95[8]) = 1;
  LODWORD(v95[14]) = 4;
  LODWORD(v95[3]) = _byteswap_ulong(**v31);
  LODWORD(v95[2]) = 3;
  LODWORD(v95[4]) = 3;
  LODWORD(v95[6]) = 3;
  v32 = *a6;
  LODWORD(v95[16]) = 2;
  LOWORD(v95[17]) = a9;
  LODWORD(v95[18]) = 2;
  LODWORD(v95[7]) = _byteswap_ulong(*v72);
  LOWORD(v95[19]) = a10;
  LODWORD(v95[5]) = _byteswap_ulong(v32);
  LODWORD(v95[21]) = *((_DWORD *)v28 + 2);
  LODWORD(v95[23]) = a8;
  LODWORD(v95[20]) = 3;
  LODWORD(v95[22]) = 3;
  v33 = v28[6][3];
  LODWORD(v95[24]) = 3;
  LODWORD(v95[25]) = v33;
  v34 = v28[6][4];
  LODWORD(v95[26]) = 3;
  LODWORD(v95[27]) = v34;
  v35 = *(_QWORD *)(a7 + 48);
  v95[29] = a7 + 16;
  LODWORD(v95[31]) = *(_DWORD *)(a7 + 8);
  LODWORD(v95[28]) = 4;
  LODWORD(v95[30]) = 3;
  LODWORD(v95[33]) = *(_DWORD *)(v35 + 12);
  LODWORD(v95[32]) = 3;
  LODWORD(v95[35]) = *(_DWORD *)(v35 + 16);
  v95[41] = a7 + 80;
  v36 = (a14 != 0) | 0x10;
  LODWORD(v95[34]) = 3;
  LODWORD(v95[40]) = 4;
  if ( !a15 )
    v36 = a14 != 0;
  LODWORD(v95[36]) = 3;
  ProfileIdFromPacketInbound = 0;
  LODWORD(v95[37]) = v36;
  if ( *(_DWORD *)(v35 + 12) == 131 )
  {
    if ( a11 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((int **)a7, a14 != 0, a11);
    goto LABEL_53;
  }
  if ( a11 )
  {
    v38 = *(_DWORD *)(a11 + 272);
    v39 = 0;
    v40 = 0;
    LODWORD(v72) = 0;
    v41 = 0;
    v69 = 0;
    if ( !v38 )
      goto LABEL_51;
    v42 = 0LL;
    ThreadObjectCompartmentId = **v73;
    v68 = ThreadObjectCompartmentId;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v68 = ThreadObjectCompartmentId;
    }
    v63 = KfRaiseIrql(2u);
    memset(&v85, 0, sizeof(v85));
    _InterlockedIncrement(&dword_14021F750);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_14021F750);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v85);
      _InterlockedIncrement(&dword_14021F750);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
    }
    v44 = (_QWORD **)(qword_14021F740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14021F73C - 1)));
    for ( i = *v44; ; i = (_QWORD *)*i )
    {
      if ( i == v44 )
      {
        _InterlockedDecrement(&dword_14021F750);
        KeLowerIrql(v63);
        goto LABEL_71;
      }
      v46 = i - 6;
      if ( *((_DWORD *)i - 12) == v68 )
        break;
    }
    if ( _InterlockedIncrement64(v46 + 4) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(&dword_14021F750);
    KeLowerIrql(v63);
    if ( v46 )
    {
      v64 = KfRaiseIrql(2u);
      memset(&v86, 0, sizeof(v86));
      _InterlockedIncrement((volatile signed __int32 *)v46 + 40);
      if ( !KeTestSpinLock(v46 + 19) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v46 + 40);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v46 + 19, &v86);
        _InterlockedIncrement((volatile signed __int32 *)v46 + 40);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
      }
      for ( j = (_QWORD *)v46[21]; ; j = (_QWORD *)*j )
      {
        if ( j == v46 + 21 )
        {
          v42 = 0LL;
          goto LABEL_66;
        }
        v42 = j - 22;
        if ( *((_DWORD *)j - 42) == v38 )
          break;
      }
      if ( _InterlockedIncrement64(v42 + 19) <= 1 )
        __fastfail(0xEu);
LABEL_66:
      _InterlockedDecrement((volatile signed __int32 *)v46 + 40);
      KeLowerIrql(v64);
      v54 = _InterlockedExchangeAdd64(v46 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v50 = v54 <= 1;
      v55 = v54 - 1;
      if ( v50 )
      {
        if ( v55 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)v46[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v46);
      }
    }
    if ( v42 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v42 + 14);
      v69 = 1;
      IppDereferenceInterface(v42);
    }
LABEL_71:
    v56 = 0LL;
    v57 = **v73;
    v68 = v57;
    if ( !v57 )
    {
      v57 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v68 = v57;
    }
    v65 = KfRaiseIrql(2u);
    memset(&v87, 0, sizeof(v87));
    _InterlockedIncrement(&dword_140226150);
    if ( !KeTestSpinLock(&qword_140226148) )
    {
      _InterlockedDecrement(&dword_140226150);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140226148, &v87);
      _InterlockedIncrement(&dword_140226150);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
    }
    v58 = (_QWORD **)(qword_140226140 + 16LL * (v57 & (unsigned int)(dword_14022613C - 1)));
    for ( k = *v58; ; k = (_QWORD *)*k )
    {
      if ( k == v58 )
      {
        _InterlockedDecrement(&dword_140226150);
        KeLowerIrql(v65);
        goto LABEL_48;
      }
      v60 = k - 6;
      if ( *((_DWORD *)k - 12) == v68 )
        break;
    }
    if ( _InterlockedIncrement64(v60 + 4) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(&dword_140226150);
    KeLowerIrql(v65);
    if ( v60 )
    {
      v66 = KfRaiseIrql(2u);
      memset(&v88, 0, sizeof(v88));
      _InterlockedIncrement((volatile signed __int32 *)v60 + 40);
      if ( !KeTestSpinLock(v60 + 19) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v60 + 40);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v60 + 19, &v88);
        _InterlockedIncrement((volatile signed __int32 *)v60 + 40);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
      }
      for ( m = (_QWORD *)v60[21]; ; m = (_QWORD *)*m )
      {
        if ( m == v60 + 21 )
        {
          v56 = 0LL;
          goto LABEL_43;
        }
        v56 = m - 22;
        if ( *((_DWORD *)m - 42) == v38 )
          break;
      }
      if ( _InterlockedIncrement64(v56 + 19) <= 1 )
        __fastfail(0xEu);
LABEL_43:
      _InterlockedDecrement((volatile signed __int32 *)v60 + 40);
      KeLowerIrql(v66);
      v49 = _InterlockedExchangeAdd64(v60 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v50 = v49 <= 1;
      v51 = v49 - 1;
      if ( v50 )
      {
        if ( v51 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)v60[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v60);
      }
    }
    if ( v56 )
    {
      LODWORD(v72) = *((_DWORD *)v56 + 14);
      v41 = 1;
      IppDereferenceInterface(v56);
    }
LABEL_48:
    v40 = v69;
    v39 = (unsigned int)v72;
    if ( v69 )
    {
      if ( v41 )
        goto LABEL_50;
      v16 = v71;
    }
    else
    {
      if ( !v41 )
      {
LABEL_50:
        v16 = v71;
        if ( ProfileIdFromPacketInbound < (unsigned int)v72 )
        {
LABEL_52:
          if ( !v40 && !v41 )
            ProfileIdFromPacketInbound = *((_DWORD *)v73 + 14);
          goto LABEL_53;
        }
LABEL_51:
        ProfileIdFromPacketInbound = v39;
        goto LABEL_52;
      }
      v16 = v71;
      ProfileIdFromPacketInbound = (unsigned int)v72;
    }
  }
  else
  {
    ProfileIdFromPacketInbound = *(_DWORD *)(a7 + 56);
  }
LABEL_53:
  v52 = *(_DWORD ***)(v16 + 8);
  LODWORD(v95[38]) = 3;
  LODWORD(v95[39]) = ProfileIdFromPacketInbound;
  LODWORD(v95[43]) = **v52;
  v53 = LODWORD(v89[0]) | 0x8000;
  v89[14] = v78;
  LODWORD(v95[42]) = 3;
  LODWORD(v89[0]) |= 0x8000u;
  if ( v82 )
  {
    v53 |= 0x4000000u;
    v89[24] = v82;
    LODWORD(v89[0]) = v53;
  }
  if ( (_DWORD)v79 )
  {
    v53 |= 0x20000u;
    LODWORD(v89[15]) = v79;
    LODWORD(v89[0]) = v53;
  }
  if ( *((_QWORD *)&v79 + 1) )
  {
    v53 |= 0x10000u;
    v89[16] = *((_QWORD *)&v79 + 1);
    LODWORD(v89[0]) = v53;
    LODWORD(v89[17]) = v80;
  }
  if ( *((_QWORD *)&v80 + 1) )
  {
    v89[18] = *((_QWORD *)&v80 + 1);
    LODWORD(v89[0]) = v53 | 0x800000;
    LODWORD(v89[19]) = v81;
  }
  KfdClassify(28LL, v74, v89, a11, 0LL, v90);
  if ( v90[0] == 4097 )
  {
    v30 = 0;
    if ( (v93 & 0x100000000LL) == 0 )
      WfpShimIndicateDiscardGeneral(28, (unsigned int)v74, (unsigned int)v89, a11, 0, (__int64)v90);
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v30;
}
