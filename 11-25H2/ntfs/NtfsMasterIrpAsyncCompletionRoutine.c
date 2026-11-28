/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x14000A690 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x14000C25C (NtfsAddToWorkqueInternal.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     AreRangeLocksOverlapping @ 0x140014560 (AreRangeLocksOverlapping.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     NtfsCleanupAlignedMdlContext @ 0x14001D59C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1400279E0 (NtfsCopyAlignedMdlDataForRead.c)
 *     FsLibPrivateSearchArrayForRange @ 0x14002D6A0 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x14002DABC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1400320F4 (FsLibPrivateInsertRangeLockExclusive.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003D5FC (NtfsIoFailurePostFileObjectError.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140046ADC (McTemplateK0pqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, unsigned __int64 a2, char *a3)
{
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  char v8; // r15
  char *v9; // rbx
  __int64 StartContext; // rdi
  NTSTATUS v11; // ecx
  unsigned int v12; // r9d
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // r15
  void *v17; // rcx
  __int64 v18; // rax
  void *v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // rax
  __int64 v23; // r10
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // r11
  __int64 v26; // r13
  void *v27; // r12
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // r15d
  struct _MDL *v31; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v33; // rdx
  bool v34; // zf
  int v35; // ecx
  _QWORD *v36; // rdi
  __int64 v37; // r15
  unsigned __int64 v38; // r12
  signed int v39; // r15d
  bool v40; // sf
  unsigned int v41; // r8d
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // eax
  KSPIN_LOCK **v46; // rax
  _QWORD *v47; // rdx
  __int64 v48; // rcx
  KSPIN_LOCK *v49; // r13
  _QWORD *v50; // r9
  _QWORD *v51; // rdx
  _QWORD *v52; // r10
  unsigned __int64 v53; // rcx
  __int64 v54; // rax
  char v55; // r8
  __int64 v56; // rax
  char *v57; // r11
  __int64 v58; // rax
  KSPIN_LOCK v59; // rdi
  KSPIN_LOCK *v60; // rsi
  __int64 *v61; // rbx
  KSPIN_LOCK *v62; // r13
  __int64 *v63; // r12
  __int64 v64; // rax
  PIRP TopLevelIrp; // rax
  _IRP *v66; // rcx
  unsigned int *v67; // r9
  char v68; // cl
  unsigned int v69; // eax
  _BOOL8 v70; // r8
  unsigned __int8 v71; // r9
  __int64 v72; // rcx
  char v73; // al
  KSPIN_LOCK **v74; // rax
  __int64 v75; // rcx
  __int64 v76; // r12
  KSPIN_LOCK *v77; // rdi
  __int64 v78; // r15
  _QWORD *v79; // rdx
  _QWORD *v80; // r9
  unsigned __int64 i; // rcx
  __int64 v82; // rax
  char v83; // r8
  __int64 v84; // rax
  __int64 v85; // rax
  KSPIN_LOCK *v86; // rax
  KSPIN_LOCK v87; // rdi
  KSPIN_LOCK *v88; // r15
  KSPIN_LOCK *v89; // rsi
  __int64 v90; // rbx
  __int64 *v91; // r13
  __int64 v92; // rax
  KSPIN_LOCK *v93; // rcx
  __int64 v94; // rbx
  __int64 v95; // rcx
  NTSTATUS v96; // eax
  int v97; // edx
  int v98; // ecx
  int v99; // r9d
  unsigned int v100; // ebx
  unsigned __int8 v101; // r9
  KSPIN_LOCK v102; // rcx
  __int64 v104; // rax
  int v105; // ecx
  int v106; // eax
  signed int v107; // r13d
  __int64 v108; // r8
  int inserted; // eax
  __int64 v110; // r8
  int v111; // eax
  _QWORD *v112; // rcx
  char v113; // [rsp+40h] [rbp-C0h]
  __int64 v114; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v115; // [rsp+50h] [rbp-B0h]
  char *v116; // [rsp+58h] [rbp-A8h]
  int v117; // [rsp+60h] [rbp-A0h]
  HANDLE ThreadHandle; // [rsp+68h] [rbp-98h] BYREF
  int v119; // [rsp+70h] [rbp-90h]
  int v120; // [rsp+74h] [rbp-8Ch]
  __int64 v121; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v122; // [rsp+80h] [rbp-80h]
  __int64 v123; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v124; // [rsp+90h] [rbp-70h]
  __int64 v125; // [rsp+98h] [rbp-68h]
  PERESOURCE Resource; // [rsp+A0h] [rbp-60h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+A8h] [rbp-58h]
  _QWORD *v128; // [rsp+B0h] [rbp-50h] BYREF
  char *v129; // [rsp+B8h] [rbp-48h]
  __int64 v130; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v131; // [rsp+C8h] [rbp-38h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+118h] [rbp+18h] BYREF
  _MDL TargetMdl[4]; // [rsp+130h] [rbp+30h] BYREF

  v3 = a1 + 384;
  v4 = *(_QWORD *)(a2 + 184);
  v6 = *((_QWORD *)a3 + 4);
  v7 = 0LL;
  Resource = (PERESOURCE)*((_QWORD *)a3 + 5);
  v8 = 0;
  v9 = a3;
  ResourceThreadId = *((_QWORD *)a3 + 6);
  StartContext = 0LL;
  ThreadHandle = a3;
  v121 = v3;
  v114 = 0LL;
  v113 = 1;
  LOBYTE(v117) = 0;
  if ( v6 )
  {
    v8 = 1;
    if ( *(_BYTE *)v4 == 3 )
    {
      v106 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v106 <= 0x40000009 || v106 >= 1073741836 )
      {
        v107 = NtfsCopyAlignedMdlDataForRead();
        if ( v107 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v107 < 0xFFFFFFED
            && v107 != -1073741802
            && v107 != -1073741807
            && (unsigned int)(v107 + 2147483643) > 1
            && v107 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v107, 0xC3C72u);
          }
          StartContext = v114;
          *(_DWORD *)(a2 + 48) = v107;
        }
        v3 = v121;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)v9 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)v9 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(v9 + 32);
    v7 = 0LL;
  }
  v11 = *(_DWORD *)(a2 + 48);
  if ( v11 < 1073741836 && (unsigned int)v11 > 0x40000009 )
  {
    if ( (*(_DWORD *)v9 & 0x42) != 0 || v11 != -2147483626 && FsRtlIsTotalDeviceFailure(v11) )
    {
      if ( (*(_DWORD *)v9 & 2) != 0 && *(_DWORD *)(a2 + 48) == -1073741670 && *(_BYTE *)v4 == 3 )
        ++NtfsFailedHandedOffPagingReads;
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 24) )
        NtfsIoFailurePostFileObjectError(v3, a2, *((_QWORD *)v9 + 11), 0, 0LL, *(_DWORD *)(a2 + 48));
      NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, &v114);
      StartContext = v114;
      if ( v114 )
      {
        *(_QWORD *)(v114 + 200) = v9;
        *(_QWORD *)(StartContext + 504) = *((_QWORD *)v9 + 11);
        v105 = *(_DWORD *)v9 >> 5;
        LOBYTE(v105) = (*(_DWORD *)v9 & 0x20) != 0;
        *(_DWORD *)(StartContext + 12) = *(_DWORD *)(StartContext + 12) & 0x7FFFFFEF | 0x10;
        v117 = v105;
        v113 = 0;
      }
    }
  }
  else
  {
    if ( v8
      || (memset(TargetMdl, 0, 0xB8uLL), v29 = *(_QWORD *)(a2 + 184), *(_BYTE *)v29 != 3)
      || (v7 = *((unsigned int *)v9 + 14),
          v30 = -*(_DWORD *)(*(_QWORD *)(v29 + 40) + 748LL) & (*(_DWORD *)(*(_QWORD *)(v29 + 40) + 748LL) + v7 - 1),
          v30 <= (unsigned int)v7) )
    {
LABEL_5:
      *(_QWORD *)(a2 + 56) = *((unsigned int *)v9 + 14);
      v12 = *(_DWORD *)v9;
      if ( (*(_DWORD *)v9 & 2) == 0 )
      {
        v13 = *(_QWORD *)(v4 + 48);
        if ( v13 )
        {
          if ( *(_BYTE *)v4 == 3 )
          {
            if ( (v12 & 0x800) != 0 )
            {
              v14 = *((_QWORD *)v9 + 9);
              if ( v14 )
              {
                if ( (*(_WORD *)(v14 + 4) & 1) == 0 )
                  _InterlockedOr16((volatile signed __int16 *)(v14 + 4), 1u);
              }
            }
            StartContext = v114;
            *(_DWORD *)(v13 + 80) |= 0x80000u;
          }
          else
          {
            v23 = *((_QWORD *)v9 + 9);
            if ( v23 )
            {
              v24 = (v12 >> 11) & 1;
              v7 = v24;
              LOWORD(v7) = v24 | 2;
              if ( (v12 & 0x200) == 0 )
                LOWORD(v7) = (v12 >> 11) & 1;
              v25 = v7 | 4;
              if ( (v12 & 0x400) == 0 )
                v25 = v7;
              if ( (*(_WORD *)(v23 + 4) & v25) != v25 )
                _InterlockedOr16((volatile signed __int16 *)(v23 + 4), v25);
              StartContext = v114;
            }
            *(_DWORD *)(v13 + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_13;
    }
    v31 = *(struct _MDL **)(a2 + 8);
    *(_DWORD *)&TargetMdl[0].Size = 176;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    TargetMdl[0].StartVa = 0LL;
    IoBuildPartialMdl(v31, TargetMdl, (char *)v31->StartVa + (unsigned int)(v7 + v31->ByteOffset), v30 - v7);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v30 - *((_DWORD *)v9 + 14));
      if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
      goto LABEL_5;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC037Eu);
    StartContext = v114;
    *(_DWORD *)(a2 + 48) = -1073741670;
  }
LABEL_13:
  if ( (*(_DWORD *)v9 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(v9 + 8), 1, 0);
    return 3221225494LL;
  }
  v15 = *((_QWORD *)v9 + 8);
  v123 = v15;
  if ( v15 )
  {
    if ( StartContext )
      v16 = *(_QWORD *)(StartContext + 96);
    else
      v16 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 384LL;
    if ( *(_QWORD *)(v15 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v15 + 40);
      v26 = *(_QWORD *)(a2 + 8);
      v27 = *(void **)(v15 + 32);
      if ( v26 )
      {
        if ( v26 != qword_140099C40 && v26 != qword_140099C58 && v26 != qword_140099C70 && v26 != qword_140099C88 )
        {
          v104 = *(_QWORD *)(v16 + 5512);
          if ( v26 != *(_QWORD *)(v104 + 136) || v104 == -128 )
          {
            if ( (*(_BYTE *)(v26 + 10) & 1) != 0 )
              MmUnmapLockedPages(*(PVOID *)(v26 + 24), *(PMDL *)(a2 + 8));
            IoFreeMdl((PMDL)v26);
          }
        }
      }
      if ( !v27 )
      {
LABEL_19:
        v18 = *(_QWORD *)(v15 + 48);
        if ( v18 )
        {
          *(_QWORD *)(a2 + 8) = v18;
          *(_QWORD *)(a2 + 112) = *(_QWORD *)(v15 + 56);
        }
        v19 = *(void **)(v15 + 96);
        if ( v19 )
        {
          if ( v19 != (void *)qword_140099C38 && v19 != (void *)qword_140099C50 && v19 != (void *)qword_140099C80 )
          {
            v20 = *(_QWORD *)(v16 + 5512);
            if ( v19 != *(void **)(v20 + 128) )
            {
              ExFreePoolWithTag(v19, 0);
              goto LABEL_66;
            }
            _InterlockedExchange64((volatile __int64 *)(v20 + 8), 0LL);
            goto LABEL_65;
          }
          if ( !--dword_140099BF8 )
          {
            _InterlockedExchange64(&qword_140099B80, 0LL);
LABEL_65:
            StartContext = v114;
          }
        }
LABEL_66:
        v34 = *(_DWORD *)(v15 + 88) == 8;
        *(_QWORD *)(v15 + 48) = 0LL;
        *(_QWORD *)(v15 + 56) = 0LL;
        *(_QWORD *)(v15 + 32) = 0LL;
        *(_QWORD *)(v15 + 96) = 0LL;
        *(_DWORD *)(v15 + 40) = 0;
        if ( !v34 )
          ExFreePoolWithTag(*(PVOID *)(v15 + 80), 0);
        v35 = *(_DWORD *)(v15 + 112);
        if ( (v35 & 3) == 0 )
          goto LABEL_88;
        if ( (*(_DWORD *)(v15 + 112) & 3) == 3 )
        {
          v36 = *(_QWORD **)(v15 + 120);
          v37 = *(_QWORD *)(v15 + 136);
          v38 = *(_QWORD *)(v15 + 128);
          if ( *v36 )
          {
            if ( v38 + v37 - 1 < v38 && v37 )
            {
              v39 = -1073741407;
            }
            else if ( (unsigned int)FsLibUnlockRangeShared(
                                      *(_QWORD *)(v15 + 120),
                                      *(_QWORD *)(v15 + 128),
                                      *(_QWORD *)(v15 + 136)) )
            {
              v39 = FsLibUnlockRangeExclusive(v36, v38, v37);
            }
            else
            {
              v39 = 0;
            }
          }
          else
          {
            v39 = -1073741698;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_84;
          v40 = v39 < 0;
          if ( !v39 )
            goto LABEL_85;
          if ( v39 == 294
            || (unsigned int)(v39 - 298) <= 1
            || (unsigned int)v39 >= 0xFFFFFFED
            || v39 == -1073741608
            || v39 == -1073741802
            || v39 == -1073741807
            || (unsigned int)(v39 + 2147483643) <= 1
            || v39 == 259 )
          {
            goto LABEL_84;
          }
          v41 = 1903386;
          goto LABEL_83;
        }
        if ( (v35 & 1) != 0 )
        {
          v46 = *(KSPIN_LOCK ***)(v15 + 120);
          v47 = *(_QWORD **)(v15 + 128);
          v48 = *(_QWORD *)(v15 + 136);
          v129 = 0LL;
          v49 = *v46;
          memset(&LockHandle, 0, sizeof(LockHandle));
          v115 = v47;
          v122 = v49;
          if ( !v49[1] )
          {
            v39 = -1073741698;
            goto LABEL_120;
          }
          v128 = v47;
          v116 = (char *)v47 + v48 - 1;
          v129 = v116;
          KeAcquireInStackQueuedSpinLock(v49, &LockHandle);
          v51 = (_QWORD *)v49[1];
          v52 = 0LL;
          v119 = 0;
          while ( 1 )
          {
            if ( !v51 )
            {
              v39 = -1073741698;
              if ( v49[3] )
                FsLibPrivateCheckWaitingRangeLocks(v49, v49, &v128, v50);
              goto LABEL_119;
            }
            v53 = v51[1];
            v50 = v115;
            while ( 1 )
            {
              v34 = !_BitScanForward64((unsigned __int64 *)&v54, v53);
              v119 = v54;
              if ( v34 )
                break;
              v55 = v54;
              v56 = 2 * v54;
              if ( (_QWORD *)v51[v56 + 2] == v115 )
              {
                v57 = v116;
                if ( (char *)v51[v56 + 3] == v116 )
                {
                  v58 = v51[1] & ~(1LL << v55);
                  v51[1] = v58;
                  if ( !v58 && v52 )
                  {
                    *v52 = *v51;
                    *v51 = 0LL;
                    ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v51);
                    v50 = v115;
                    v57 = v116;
                  }
                  v59 = v49[3];
                  v39 = 0;
                  if ( v59 )
                  {
                    v60 = v122;
                    v61 = (__int64 *)(v49 + 3);
                    v62 = v49 + 3;
                    while ( 1 )
                    {
                      v63 = *(__int64 **)(v59 + 40);
                      v64 = *v63;
                      if ( *v63 > (__int64)v50 )
                        goto LABEL_115;
                      if ( (__int64)v50 > v63[1] )
                        break;
LABEL_147:
                      v71 = *(_BYTE *)(v59 + 36);
                      if ( (v71 & 2) != 0
                        || (v72 = *v61, *v61 == v59)
                        || ((*(_BYTE *)(v72 + 36) | v71) & 1) == 0
                        || !(unsigned __int8)AreRangeLocksOverlapping(*(_QWORD *)(v72 + 40), *(_QWORD *)(v59 + 40)) )
                      {
                        if ( (v71 & 1) != 0 )
                          v73 = FsLibPrivateCheckForExclusiveRangeLockAccess(v60, v63);
                        else
                          v73 = FsLibPrivateSearchArrayForRange(v60[2], v63);
                        if ( v73 )
                        {
                          v108 = *(_QWORD *)(v59 + 48);
                          if ( (*(_BYTE *)(v59 + 36) & 1) != 0 )
                            inserted = FsLibPrivateInsertRangeLockExclusive(v60, v63, v108);
                          else
                            inserted = FsLibPrivateInsertRangeLockShared(v60, v63, v108);
                          *(_DWORD *)(v59 + 32) = inserted;
                          *v62 = *(_QWORD *)v59;
                          if ( v59 == v60[4] )
                            v60[4] = (KSPIN_LOCK)v62;
                          KeSetEvent((PRKEVENT)(v59 + 8), 0, 0);
                          v50 = v115;
                          v57 = v116;
                          goto LABEL_117;
                        }
                        v57 = v116;
                      }
                      v50 = v115;
LABEL_116:
                      v62 = (KSPIN_LOCK *)v59;
LABEL_117:
                      v59 = *v62;
                      if ( !*v62 )
                      {
                        v9 = (char *)ThreadHandle;
                        v15 = v123;
                        goto LABEL_119;
                      }
                    }
                    if ( v64 < (__int64)v50 )
                      goto LABEL_116;
LABEL_115:
                    if ( v64 > (__int64)v57 )
                      goto LABEL_116;
                    goto LABEL_147;
                  }
LABEL_119:
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_120:
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_84;
                  v40 = v39 < 0;
                  if ( v39 )
                  {
                    v41 = 1903394;
LABEL_83:
                    NtfsStatusTraceAndDebugInternal(0LL, v39, v41);
LABEL_84:
                    v40 = v39 < 0;
                    goto LABEL_85;
                  }
                  goto LABEL_85;
                }
              }
              v53 &= ~(1LL << v55);
            }
            v52 = v51;
            v51 = (_QWORD *)*v51;
          }
        }
        if ( (v35 & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B2Eu);
          goto LABEL_87;
        }
        v74 = *(KSPIN_LOCK ***)(v15 + 120);
        v75 = *(_QWORD *)(v15 + 136);
        v76 = *(_QWORD *)(v15 + 128);
        memset(&v134, 0, sizeof(v134));
        v77 = *v74;
        v131 = 0LL;
        v124 = v77;
        if ( v77[2] )
        {
          v130 = v76;
          v78 = v76 + v75 - 1;
          v125 = v78;
          v131 = v78;
          KeAcquireInStackQueuedSpinLock(v77, &v134);
          v79 = (_QWORD *)v77[2];
          v80 = 0LL;
          v120 = 0;
          while ( 1 )
          {
            if ( !v79 )
            {
              v39 = -1073741698;
              if ( v77[3] )
                FsLibPrivateCheckWaitingRangeLocks(v77, v77, &v130, v80);
              goto LABEL_171;
            }
            for ( i = v79[1]; ; i &= ~(1LL << v83) )
            {
              v34 = !_BitScanForward64((unsigned __int64 *)&v82, i);
              v120 = v82;
              if ( v34 )
                break;
              v83 = v82;
              v84 = 2 * v82;
              if ( v79[v84 + 2] == v76 && v79[v84 + 3] == v78 )
              {
                v85 = v79[1] & ~(1LL << v83);
                v79[1] = v85;
                if ( !v85 && v80 )
                {
                  *v80 = *v79;
                  *v79 = 0LL;
                  ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v79);
                }
                v86 = v77 + 3;
                LODWORD(v116) = 0;
                v87 = v77[3];
                v39 = 0;
                if ( v87 )
                {
                  v88 = v124;
                  v89 = v86;
                  v90 = v125;
                  v115 = v86;
                  while ( 1 )
                  {
                    v91 = *(__int64 **)(v87 + 40);
                    v92 = *v91;
                    if ( *v91 > v76 )
                      goto LABEL_167;
                    if ( v76 > v91[1] )
                      break;
LABEL_183:
                    v101 = *(_BYTE *)(v87 + 36);
                    if ( (v101 & 2) != 0
                      || (v102 = *v89, *v89 == v87)
                      || ((*(_BYTE *)(v102 + 36) | v101) & 1) == 0
                      || !(unsigned __int8)AreRangeLocksOverlapping(*(_QWORD *)(v102 + 40), *(_QWORD *)(v87 + 40)) )
                    {
                      if ( (v101 & 1) != 0
                         ? FsLibPrivateCheckForExclusiveRangeLockAccess(v88, v91)
                         : (unsigned __int8)FsLibPrivateSearchArrayForRange(v88[2], v91) )
                      {
                        v110 = *(_QWORD *)(v87 + 48);
                        if ( (*(_BYTE *)(v87 + 36) & 1) != 0 )
                          v111 = FsLibPrivateInsertRangeLockExclusive(v88, v91, v110);
                        else
                          v111 = FsLibPrivateInsertRangeLockShared(v88, v91, v110);
                        *(_DWORD *)(v87 + 32) = v111;
                        v112 = v115;
                        *v115 = *(_QWORD *)v87;
                        if ( v87 == v88[4] )
                          v88[4] = (KSPIN_LOCK)v112;
                        KeSetEvent((PRKEVENT)(v87 + 8), 0, 0);
                        v93 = v115;
                        goto LABEL_169;
                      }
                    }
LABEL_168:
                    v93 = (KSPIN_LOCK *)v87;
                    v115 = (_QWORD *)v87;
LABEL_169:
                    v87 = *v93;
                    if ( !*v93 )
                    {
                      v9 = (char *)ThreadHandle;
                      v15 = v123;
                      v39 = (int)v116;
                      goto LABEL_171;
                    }
                  }
                  if ( v92 < v76 )
                    goto LABEL_168;
LABEL_167:
                  if ( v92 > v90 )
                    goto LABEL_168;
                  goto LABEL_183;
                }
LABEL_171:
                KeReleaseInStackQueuedSpinLock(&v134);
LABEL_172:
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_84;
                v40 = v39 < 0;
                if ( v39 )
                {
                  v41 = 1903402;
                  goto LABEL_83;
                }
LABEL_85:
                if ( !v40 )
                  *(_DWORD *)(v15 + 112) &= 0xFFFFFFFC;
LABEL_87:
                StartContext = v114;
LABEL_88:
                v42 = *((_QWORD *)v9 + 8);
                v43 = *(unsigned int *)(v42 - 8);
                if ( (unsigned int)v43 >= NtfsNumberProcessors )
                  v43 = (unsigned int)v43 % NtfsNumberProcessors;
                ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsCompressCtxLookasideList + 96 * v43), (PVOID)(v42 - 8));
                v3 = v121;
                *((_QWORD *)v9 + 8) = 0LL;
                goto LABEL_91;
              }
            }
            v80 = v79;
            v79 = (_QWORD *)*v79;
          }
        }
        v39 = -1073741698;
        goto LABEL_172;
      }
      if ( v27 != (void *)qword_140099C38 && v27 != (void *)qword_140099C50 && v27 != (void *)qword_140099C80 )
      {
        v28 = *(_QWORD *)(v16 + 5512);
        if ( v27 == *(void **)(v28 + 128) )
        {
          _InterlockedExchange64((volatile __int64 *)(v28 + 8), 0LL);
          StartContext = v114;
        }
        else
        {
          ExFreePoolWithTag(v27, 0);
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = *(void **)(v15 + 32);
      if ( !v17 )
        goto LABEL_19;
      if ( v17 != (void *)qword_140099C38 && v17 != (void *)qword_140099C50 && v17 != (void *)qword_140099C80 )
      {
        v33 = *(_QWORD *)(v16 + 5512);
        if ( v17 == *(void **)(v33 + 128) )
        {
          _InterlockedExchange64((volatile __int64 *)(v33 + 8), 0LL);
          StartContext = v114;
        }
        else
        {
          ExFreePoolWithTag(v17, 0);
        }
        goto LABEL_19;
      }
    }
    if ( !--dword_140099BF8 )
    {
      _InterlockedExchange64(&qword_140099B80, 0LL);
      StartContext = v114;
    }
    goto LABEL_19;
  }
LABEL_91:
  if ( Resource )
  {
    if ( (*(_DWORD *)v9 & 0x10000) != 0 )
    {
      v44 = *((_QWORD *)v9 + 9);
      *(_DWORD *)v9 &= ~0x10000u;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 384), 0xFFFFFFFF) == 1 )
        ExReleaseResourceForThreadLite((PERESOURCE)(v44 + 280), (v44 + 280) | 3);
      StartContext = v114;
    }
    else
    {
      ExReleaseResourceForThreadLite(Resource, ResourceThreadId);
    }
  }
  if ( (*(_DWORD *)v9 & 0x1000) != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v3 + 11784) + 32LL));
  if ( !v113 )
  {
    if ( *(_DWORD *)(StartContext + 24) )
      NtfsCleanupFailedTransaction(StartContext, v7);
    if ( (*(_DWORD *)(StartContext + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v34 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v34 )
      {
        v66 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v66);
      }
      *(_DWORD *)(StartContext + 12) &= ~0x100000u;
    }
    if ( *(_QWORD *)(StartContext + 392) )
    {
      LOBYTE(v7) = 1;
      TxfDereferenceTransaction(StartContext + 392, v7);
    }
    *(_DWORD *)(StartContext + 4) |= 0x400u;
    NtfsCleanupIrpContext(StartContext, 0);
    *(_QWORD *)(StartContext + 104) = a2;
    if ( *(_WORD *)a2 != 6 )
      goto LABEL_142;
    v68 = *(_BYTE *)(StartContext + 28);
    v67 = *(unsigned int **)(a2 + 184);
    if ( (unsigned __int8)(v68 - 3) <= 1u )
    {
      *(_BYTE *)(StartContext + 29) &= ~1u;
      if ( (*(_BYTE *)(StartContext + 29) & 2) != 0 )
        goto LABEL_141;
      v70 = v68 == 3;
    }
    else
    {
      switch ( v68 )
      {
        case 12:
          if ( *(_BYTE *)(StartContext + 29) != 1 )
            goto LABEL_141;
          v70 = 1LL;
          break;
        case 13:
          if ( *(_BYTE *)(StartContext + 29) )
            goto LABEL_141;
          v69 = v67[6];
          if ( v69 != 590011 && v69 != 589939 )
            goto LABEL_141;
          v70 = 1LL;
          break;
        case 20:
          v67 = (unsigned int *)v67[4];
          if ( !(_DWORD)v67 )
            goto LABEL_141;
          v70 = 1LL;
          goto LABEL_140;
        default:
          goto LABEL_141;
      }
    }
    v67 = (unsigned int *)v67[2];
LABEL_140:
    NtfsLockUserBuffer(StartContext, a2, v70, v67);
LABEL_141:
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
LABEL_142:
    *(_DWORD *)(StartContext + 16) &= ~1u;
    if ( (*(_DWORD *)(StartContext + 4) & 0x4000000) != 0 )
    {
      v94 = StartContext + 120;
      ThreadHandle = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      if ( (int)IoGetActivityIdIrp(a2, StartContext + 120) < 0 )
        v94 = 0LL;
      *(_QWORD *)(StartContext + 112) = v94;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v95, &WORKITEM_QUEUE, v94);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v96 = PsCreateSystemThread(
              &ThreadHandle,
              0x1FFFFFu,
              &ObjectAttributes,
              0LL,
              0LL,
              (PKSTART_ROUTINE)NtfsFspDispatch,
              (PVOID)StartContext);
      v100 = v96;
      if ( v96 < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
          McTemplateK0pqd_EtwWriteTransfer(v98, v97, *(_QWORD *)(StartContext + 112), v99, 0, v96);
        if ( NtfsStatusDebugFlags
          && v100 < 0xFFFFFFED
          && v100 != -1073741802
          && v100 != -1073741807
          && v100 + 2147483643 > 1
          && v100 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(StartContext, v100, 0x250465u);
        }
        NtfsExtendedCompleteRequestInternal(StartContext, a2, v100, a2 != 0, (v100 & 0x80000000) == 0);
      }
      else
      {
        ZwClose(ThreadHandle);
      }
    }
    else
    {
      if ( (_BYTE)v117 )
        v67 = 0LL;
      else
        LOBYTE(v67) = 1;
      NtfsAddToWorkqueInternal(StartContext, a2, 0LL, v67);
    }
    return 3221225494LL;
  }
  v45 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v45 <= 0x40000009 || v45 >= 1073741836) && *(_BYTE *)(v3 + 10496) )
    NtfsIoPerfCollectReadWriteData(v3, (_IRP *)a2, (__int64)v9);
  v22 = *((unsigned int *)v9 - 2);
  if ( (unsigned int)v22 >= NtfsNumberProcessors )
    v22 = (unsigned int)v22 % NtfsNumberProcessors;
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v22), v9 - 8);
  return 0LL;
}
