/*
 * XREFs of NtfsCommonRead @ 0x1400056B0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsCommonReadCallout @ 0x1400391B0 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 *     NtfsFillIrpBuffer @ 0x1400147AC (NtfsFillIrpBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x14001D59C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsReleasePagingRefCount @ 0x140027740 (NtfsReleasePagingRefCount.c)
 *     NtfsReleasePaging @ 0x140027D90 (NtfsReleasePaging.c)
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     NtfsDetermineTransactionType @ 0x140036270 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x14003B684 (NtfsHeatLogIo.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x140042C8C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x140170740 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAllocateDiskFullContext @ 0x140171D64 (NtfsAllocateDiskFullContext.c)
 *     TxfDeleteTxfVscb @ 0x140190618 (TxfDeleteTxfVscb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9874 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1401CF710 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetScbFileSizes @ 0x140214540 (NtfsGetScbFileSizes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x140214630 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x14023D8A0 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsVolumeDasdIo @ 0x14024F3FC (NtfsVolumeDasdIo.c)
 *     TxfReadVersion @ 0x14026F6C0 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(_QWORD *a1, __int64 a2, LARGE_INTEGER *a3)
{
  __int64 v4; // rdi
  int v5; // r13d
  __int64 v6; // r11
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // eax
  int v12; // r8d
  int v13; // edx
  char v14; // r14
  int v15; // esi
  __int64 v16; // r12
  char v17; // r15
  unsigned __int8 v18; // si
  int v19; // r11d
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rax
  int v24; // edx
  int v25; // r14d
  int v26; // eax
  LARGE_INTEGER **v27; // rsi
  LARGE_INTEGER *v28; // rcx
  unsigned int LockArray_high; // eax
  LONGLONG v30; // rdi
  LARGE_INTEGER *v31; // rax
  __int64 v32; // r9
  __int64 v33; // r10
  char v34; // al
  __int64 v35; // r15
  __int64 v36; // rsi
  __int64 v37; // r9
  PIRP TopLevelIrp; // rax
  __int64 v39; // rdx
  BOOLEAN v40; // r14
  __int64 v41; // rax
  __int64 v42; // rax
  char *v43; // r9
  unsigned __int8 v44; // al
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rax
  char v48; // al
  __int16 v49; // cx
  __int64 v50; // rax
  int v51; // ecx
  char v52; // di
  __int64 v53; // r9
  unsigned int v54; // ecx
  unsigned int v55; // eax
  int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  FILE_LOCK *v60; // rcx
  int v61; // ecx
  unsigned int v62; // edx
  int v63; // edi
  unsigned int v64; // edi
  int v65; // ecx
  bool v66; // zf
  NTSTATUS v67; // eax
  unsigned int v68; // r8d
  PIRP v69; // rax
  __int64 v70; // rsi
  int v71; // edx
  int v72; // edx
  BOOLEAN v73; // al
  __int64 v74; // rax
  _QWORD *v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v79; // dl
  __int64 v80; // rcx
  __int64 v81; // rcx
  struct _ERESOURCE *v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rax
  struct _ERESOURCE *v85; // rcx
  signed __int64 v86; // rdi
  int v87; // eax
  __int64 v88; // rcx
  struct _ERESOURCE *v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  NTSTATUS v92; // ebx
  NTSTATUS v93; // eax
  __int64 v94; // rcx
  __int64 v95; // rcx
  unsigned int v96; // edi
  __int64 v97; // r8
  struct _ERESOURCE *v98; // rcx
  int v99; // eax
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r8
  __int64 v103; // rcx
  unsigned __int32 v104; // ebx
  bool v105; // sf
  _QWORD *v107; // rdx
  int v108; // eax
  __int64 v109; // r8
  __int64 v110; // rcx
  int v111; // edx
  __int64 v112; // rdx
  unsigned int v113; // r8d
  __int64 v114; // r14
  __int64 v115; // rax
  NTSTATUS v116; // edi
  __int64 v117; // r9
  volatile signed __int32 *v118; // rdi
  __int64 v119; // rsi
  __int64 v120; // rsi
  char v121; // al
  volatile signed __int32 *v122; // r14
  NTSTATUS v123; // esi
  __int64 v124; // r9
  unsigned __int8 v125; // al
  __int64 v126; // r8
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // r8
  unsigned int v130; // ecx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-128h]
  int v132; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int8 v133; // [rsp+44h] [rbp-104h]
  char v134; // [rsp+45h] [rbp-103h]
  int v135; // [rsp+48h] [rbp-100h]
  NTSTATUS Exception; // [rsp+4Ch] [rbp-FCh]
  int v137[2]; // [rsp+50h] [rbp-F8h]
  unsigned int v138; // [rsp+58h] [rbp-F0h]
  int v139[2]; // [rsp+60h] [rbp-E8h] BYREF
  BOOLEAN v140; // [rsp+68h] [rbp-E0h]
  unsigned int v141; // [rsp+6Ch] [rbp-DCh]
  unsigned int v142; // [rsp+70h] [rbp-D8h]
  unsigned int v143; // [rsp+74h] [rbp-D4h]
  int v144; // [rsp+78h] [rbp-D0h]
  PVOID Entry; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v146; // [rsp+88h] [rbp-C0h]
  int v148; // [rsp+94h] [rbp-B4h]
  __int64 v149; // [rsp+98h] [rbp-B0h]
  __int64 v150; // [rsp+A0h] [rbp-A8h]
  _QWORD *v151; // [rsp+A8h] [rbp-A0h]
  __int64 v152; // [rsp+B0h] [rbp-98h]
  __int64 v153; // [rsp+B8h] [rbp-90h]
  __int64 v154; // [rsp+C0h] [rbp-88h]
  __int64 v155; // [rsp+C8h] [rbp-80h]
  _QWORD *v156; // [rsp+D0h] [rbp-78h]
  LARGE_INTEGER *v157; // [rsp+D8h] [rbp-70h]
  __int64 v158; // [rsp+E0h] [rbp-68h]
  LARGE_INTEGER *v159; // [rsp+E8h] [rbp-60h]
  __int128 v160; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v161; // [rsp+100h] [rbp-48h]
  PIRP v162; // [rsp+108h] [rbp-40h]
  _QWORD *Context; // [rsp+150h] [rbp+8h]
  PIRP Irp; // [rsp+158h] [rbp+10h]
  char v166; // [rsp+168h] [rbp+20h] BYREF

  Irp = (PIRP)a2;
  Context = a1;
  v4 = (__int64)a1;
  v156 = a1;
  v5 = 0;
  v154 = 0LL;
  v155 = 0LL;
  Entry = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v132 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  v153 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v153 + 48);
  v150 = v6;
  v7 = *(_QWORD *)(v6 + 24);
  v158 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v146 = v8;
    v9 = *(_QWORD *)(v7 + 192);
    v149 = v9;
    v10 = *(_QWORD *)(v7 + 184);
    v152 = v10;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v4, -1073741202, 0, 0, 0LL);
      __debugbreak();
    }
    if ( v8 )
      v12 = *(unsigned __int8 *)(v8 + 88);
    else
      v12 = 5;
  }
  else
  {
    v9 = 0LL;
    v149 = 0LL;
    v8 = 0LL;
    v146 = 0LL;
    v10 = 0LL;
    v152 = 0LL;
    v12 = 1;
  }
  v143 = v12;
  v13 = *(_DWORD *)(v7 + 512);
  if ( (v13 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1835209LL);
    LOBYTE(v9) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225480LL, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1836057LL);
    return 3221225480LL;
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 && v12 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226094LL, 1835209LL);
    LOBYTE(v9) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226094LL, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1836070LL);
    return 3221226094LL;
  }
  v14 = *(_BYTE *)(v4 + 12) & 1;
  v15 = *(_DWORD *)(a2 + 16);
  v16 = v15 & 2;
  v141 = v15 & 2;
  v17 = v141 != 0;
  v18 = v15 & 1;
  v144 = *(_DWORD *)(v6 + 80) & 2;
  if ( v18 && (*(_DWORD *)(v7 + 200) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221227536LL, 1835209LL);
    LOBYTE(v9) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221227536LL, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1836093LL);
    return 3221227536LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 && !(_DWORD)v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 1835209LL);
    LOBYTE(v9) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225485LL, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v126 = 1836105LL;
LABEL_647:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v126);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 192) + 24LL) & 0x40000) != 0 )
  {
    LOBYTE(v8) = (*(_DWORD *)(*(_QWORD *)(v7 + 184) + 4LL) & 0x100) == 0;
    if ( ((unsigned __int8)v8 & ((v13 & 0x20) == 0)) != 0 )
    {
      v8 = 49407LL;
      if ( ((*(_WORD *)(v7 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v7 + 200) & 8) != 0)
        && *(_DWORD *)(v7 + 256) == 128
        && !*(_DWORD *)(v7 + 448) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836135LL);
        LOBYTE(v9) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v127 = 1836136LL;
LABEL_664:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v127);
        return 3221226650LL;
      }
    }
  }
  v133 = v18;
  if ( (*(_DWORD *)(v7 + 200) & 0x20000) != 0 )
  {
    if ( (_DWORD)v16 )
    {
      if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v8, &read_c1164, v7);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836178LL);
      LOBYTE(v9) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221226650LL;
      v127 = 1836179LL;
      goto LABEL_664;
    }
    v125 = v18;
    if ( v18 )
      v125 = 0;
    v18 = v125;
    v133 = v125;
  }
  NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
  v20 = *(_QWORD *)(v153 + 24);
  *(_QWORD *)v139 = v20;
  v21 = *(unsigned int *)(v153 + 8);
  v138 = *(_DWORD *)(v153 + 8);
  if ( v18 && (((unsigned int)v21 | (unsigned int)v20) & (*(_DWORD *)(v149 + 364) - 1)) != 0 )
    BYTE1(v132) = 4;
  v22 = v146;
  if ( v146 && (*(_DWORD *)(v146 + 8) & 0x80u) != 0 )
  {
    *(_DWORD *)(v4 + 16) |= 0x40u;
    *(_DWORD *)(v4 + 452) = *(_DWORD *)(v22 + 120);
    v20 = *(_QWORD *)v139;
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v20 < v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 1835209LL);
    LOBYTE(v22) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225485LL, v22, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v126 = 1836257LL;
    goto LABEL_647;
  }
  v151 = (_QWORD *)(v21 + v20);
  v142 = v21;
  if ( !(_DWORD)v21 )
  {
    *(_QWORD *)(v4 + 488) = 17LL;
    LOBYTE(v22) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 0LL, v22, 1);
    return 0LL;
  }
  if ( !v14
    && (_DWORD)v16
    && ((v111 = *(_DWORD *)(v7 + 200), (*(_BYTE *)(v7 + 512) & 8) != 0 || (v111 & 0x20000) != 0)
     || *(_DWORD *)(v7 + 452)
     || *(_QWORD *)(v7 + 504) && v111 >= 0
     || (*(_DWORD *)(*(_QWORD *)(v4 + 136) + 12LL) & 0x40) != 0)
    || (v4 = (__int64)Context, v19 = v150, (*(_DWORD *)(v7 + 200) & 0x20) == 0) )
  {
    v134 = 1;
    *(_DWORD *)(v4 + 12) |= 1u;
  }
  else
  {
    v134 = v14;
  }
  v23 = *(_QWORD *)(v7 + 528);
  if ( v23 )
  {
    if ( *(_DWORD *)(v23 + 4) == 128 )
    {
      v123 = NtfsDetermineTransactionType(v4, v19, v7, v22, v17, (__int64)&Entry, (__int64)&v132);
      Exception = v123;
      if ( v123 < 0 )
      {
        v104 = Exception;
        if ( NtfsStatusDebugFlags
          && (unsigned int)Exception < 0xFFFFFFED
          && Exception != -1073741802
          && Exception != -1073741807
          && (unsigned int)(Exception + 2147483643) > 1
          && Exception != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
        }
        LOBYTE(v124) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(Context, Irp, v104, v124, v123 >= 0);
        return v104;
      }
    }
  }
  v24 = *(_DWORD *)(v4 + 12);
  v25 = v24 & 1;
  LOBYTE(v26) = v24;
  if ( (v24 & 0x80000010) != 0 && *(_QWORD *)(*(_QWORD *)(v4 + 200) + 32LL) )
  {
    NtfsCleanupAlignedMdlContext();
    v26 = *(_DWORD *)(v4 + 12);
    v24 = v26;
  }
  v27 = (LARGE_INTEGER **)(v4 + 200);
  v28 = *(LARGE_INTEGER **)(v4 + 200);
  if ( !v28 || (v26 & 0x10) == 0 )
  {
    if ( v25 && (_DWORD)v16 && (v28 = a3) != 0LL )
    {
      *v27 = a3;
      *(_DWORD *)(v4 + 12) = v24 & 0x7FFFFFEF | 0x80000000;
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      v30 = LockArray_high;
      v31 = (LARGE_INTEGER *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList
                                                                              + 96LL * LockArray_high));
      v28 = v31;
      if ( v31 )
      {
        v31->QuadPart = v30;
        v28 = v31 + 1;
      }
      v4 = (__int64)Context;
      Context[25] = v28;
      *((_DWORD *)Context + 3) = *((_DWORD *)Context + 3) & 0x7FFFFFEF | 0x10;
      v27 = (LARGE_INTEGER **)(v156 + 25);
    }
  }
  memset(v28, 0, 0x60uLL);
  if ( (*(_DWORD *)(v4 + 12) & 0x10) != 0 )
    (*v27)->LowPart |= 1u;
  if ( (_DWORD)v16 )
    (*v27)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v27)[1], NotificationEvent, 0);
  (*v27)[11] = *(LARGE_INTEGER *)(v4 + 504);
  v157 = *v27;
  v159 = v157;
  v33 = v149;
  if ( *(_BYTE *)(v149 + 10496) )
  {
    (*v27)[10] = KeQueryPerformanceCounter(0LL);
    v135 = 0;
    if ( (_DWORD)v16 || v133 )
      v34 = 0;
    else
      v34 = 2;
    HIBYTE(v135) = v134 | v34 | (4 * (v17 | 4));
    v35 = (__int64)Context;
    *(_DWORD *)Context[25] |= v135;
    v33 = v149;
  }
  else
  {
    v35 = (__int64)Context;
  }
  *(_QWORD *)v137 = v35;
  v36 = v143;
  if ( v143 == 4 )
  {
    if ( (*(_DWORD *)(v33 + 4) & 2) == 0 && (*(_DWORD *)(v33 + 24) & 0x40000) != 0 )
    {
      v128 = 3LL << *(_BYTE *)(v33 + 492);
      v129 = v128 + (*(_QWORD *)(v33 + 408) << *(_BYTE *)(v33 + 488));
      v32 = v128 + (*(_QWORD *)(v33 + 416) << *(_BYTE *)(v33 + 488));
      v112 = *(_QWORD *)v139;
      if ( *(_QWORD *)v139
        && *(_QWORD *)v139 != v32
        && *(_QWORD *)v139 != *(_QWORD *)(v33 + 424) * *(unsigned int *)(v33 + 364)
        && *(_QWORD *)v139 != v129 )
      {
        goto LABEL_680;
      }
      v130 = *(_DWORD *)(v33 + 360);
      if ( v130 <= *(_DWORD *)(v33 + 364) )
        v130 = *(_DWORD *)(v33 + 364);
      v113 = v138;
      if ( v138 > v130 )
      {
LABEL_680:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1836425LL);
        LOBYTE(v32) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v32, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v127 = 1836426LL;
        goto LABEL_664;
      }
    }
    else
    {
      v112 = *(_QWORD *)v139;
      v113 = v138;
    }
    v114 = v146;
    if ( (*(_DWORD *)(v146 + 4) & 0x100) == 0 )
    {
      v115 = *(_QWORD *)(v7 + 32);
      if ( v115 <= v112 )
      {
        LOBYTE(v32) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(Context, Irp, 3221225489LL, v32, 0);
        return 3221225489LL;
      }
      if ( v115 < (__int64)v151 )
      {
        v113 = v115 - v112;
        v138 = v115 - v112;
      }
    }
    if ( !v134 )
    {
      *(_QWORD *)(*(_QWORD *)(v35 + 200) + 40LL) = 0LL;
      LODWORD(v35) = (_DWORD)Context;
      *(_QWORD *)(Context[25] + 48LL) = KeGetCurrentThread();
      v113 = v138;
      *(_DWORD *)(Context[25] + 56LL) = v138;
      *(_QWORD *)(Context[25] + 64LL) = 0LL;
      *(_QWORD *)(Context[25] + 72LL) = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL);
      *(_DWORD *)Context[25] |= 4u;
      if ( (*(_DWORD *)(v7 + 512) & 0x400000) != 0 )
        *(_DWORD *)Context[25] |= 0x20u;
      if ( (*(_DWORD *)(v114 + 4) & 0x10) == 0 )
        *(_DWORD *)Context[25] |= 0x200u;
      if ( (*(_DWORD *)(v114 + 4) & 0x20) == 0 )
        *(_DWORD *)Context[25] |= 0x400u;
      if ( (*(_DWORD *)(v114 + 4) & 0x40) == 0 )
        *(_DWORD *)Context[25] |= 0x800u;
      v112 = *(_QWORD *)v139;
    }
    v116 = NtfsVolumeDasdIo(v35, (_DWORD)Irp, v7, v114, v112, v113);
    v104 = v116;
    Exception = v116;
    if ( v116 >= 0 )
      NtfsUpdateFileTimestampsForAccess(v150, v152, v114);
    if ( v144 && !(_DWORD)v16 && v116 >= 0 )
      *(_QWORD *)(*(_QWORD *)(v153 + 48) + 104LL) = *((_QWORD *)Irp + 7) + *(_QWORD *)v139;
    if ( v134 )
    {
      v104 = Exception;
      if ( NtfsStatusDebugFlags
        && Exception
        && Exception != 294
        && (unsigned int)(Exception - 298) > 1
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != -1073741608
        && Exception != -1073741802
        && Exception != -1073741807
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != 259 )
      {
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
      }
      LOBYTE(v117) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Irp, v104, v117, v116 >= 0);
    }
    return v104;
  }
  v37 = v152;
  if ( (_DWORD)v16 )
  {
    v107 = (_QWORD *)(*(_QWORD *)(v33 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
    v108 = *(_DWORD *)(v152 + 4);
    v109 = v138;
    v135 = v138;
    v110 = v138;
    if ( (v108 & 0x100) != 0 )
    {
      if ( v7 == *(_QWORD *)(v33 + 64) )
      {
        ++v107[52];
        v107[53] += v110;
      }
      else
      {
        ++v107[7];
        v107[8] += v110;
      }
      v35 = (__int64)Context;
      *(_QWORD *)v137 = Context;
      if ( v7 == *(_QWORD *)(v33 + 48) )
      {
        ++v107[14];
        v107[15] += v109;
      }
      else if ( v7 == *(_QWORD *)(v33 + 32) )
      {
        ++v107[28];
        v107[29] += v109;
      }
      else if ( v7 == *(_QWORD *)(v33 + 72) )
      {
        ++v107[32];
        v107[33] += v109;
      }
      else if ( v7 == *(_QWORD *)(v33 + 208) )
      {
        ++v107[40];
        v107[41] += v109;
      }
    }
    else
    {
      v35 = (__int64)Context;
      *(_QWORD *)v137 = Context;
      if ( *(_DWORD *)(v7 + 256) == 128 )
      {
        ++v107[1];
        v107[2] += v110;
      }
      else
      {
        ++v107[48];
        v107[49] += v110;
      }
    }
  }
  else
  {
    v135 = v138;
  }
  if ( (_DWORD)v16 || !v133 )
    *(_DWORD *)(v7 + 224) = 0;
  if ( v133 && *(_DWORD *)(v37 + 8) <= 3u )
  {
    if ( v35 == *(_QWORD *)(v35 + 136) )
      goto LABEL_490;
    v40 = v132;
    goto LABEL_94;
  }
  TopLevelIrp = IoGetTopLevelIrp();
  v162 = TopLevelIrp;
  if ( *((_BYTE *)TopLevelIrp + 1) )
    goto LABEL_497;
  while ( (_DWORD)v16 )
  {
    if ( !*(_QWORD *)(v7 + 16) || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 184) + 112LL)) )
    {
      if ( *(_DWORD *)(v7 + 516) != 3 || *(_DWORD *)(v7 + 256) != 128 )
      {
        v40 = v132;
        goto LABEL_89;
      }
      v7 = (__int64)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836996LL);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836996LL);
      goto LABEL_503;
    }
    v100 = *(_QWORD *)(v7 + 184);
    if ( (*(_DWORD *)(v100 + 4) & 0x100) != 0 )
      goto LABEL_493;
    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
      goto LABEL_488;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL) + 64LL)) )
    {
      v40 = v132;
      goto LABEL_483;
    }
    LOBYTE(v102) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingShared(v35, v7, v102, 0LL) )
    {
      do
      {
        v40 = v132 | 1;
LABEL_482:
        LOBYTE(v132) = v40;
LABEL_483:
        if ( *(_DWORD *)(v7 + 516) != 3 || *(_DWORD *)(v7 + 256) != 128 )
          goto LABEL_89;
        v7 = (__int64)Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836971LL);
        NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836971LL);
LABEL_488:
        LOBYTE(v101) = 1;
      }
      while ( (unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v35, v7, v101) );
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836937LL);
LABEL_490:
      v7 = (__int64)Context;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_491:
        NtfsRaiseStatusInternal(v7, -1073741808, 0, 0, 1837042LL);
        goto LABEL_492;
      }
LABEL_503:
      NtfsStatusTraceAndDebugInternal(v7, 3221225488LL, 1837042LL);
      goto LABEL_491;
    }
LABEL_492:
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836950LL);
LABEL_493:
    if ( *(_WORD *)v7 == 1794 )
      v100 = v7;
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v100 + 104) + 64LL), 1u) )
    {
      v40 = v132 | 0x10;
      goto LABEL_482;
    }
    TopLevelIrp = (PIRP)NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836959LL);
LABEL_497:
    v39 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
    if ( (*(_DWORD *)(v39 + 4) & 0x200) == 0 )
      *(_BYTE *)TopLevelIrp = 0;
  }
  v148 = 0;
  v166 = 0;
  LOBYTE(v36) = *(_BYTE *)(v7 + 460) || (v132 & 0x200) != 0;
  LOBYTE(v4) = !v133 || (_BYTE)v36;
  v40 = v134 || v133 && !v144 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
  if ( (*(_DWORD *)(v35 + 12) & 0x100) == 0 )
  {
    if ( !(_BYTE)v4
      || (v41 = *(_QWORD *)(*(_QWORD *)(v7 + 288) + 24LL),
          v35 = (__int64)Context,
          *(_QWORD *)v137 = Context,
          v135 = v138,
          v41) )
    {
      if ( !v133 || !*(_QWORD *)(*(_QWORD *)(v7 + 288) + 16LL) || *(_DWORD *)(v7 + 544) )
      {
        v42 = *(_QWORD *)(v7 + 528);
        if ( (!v42 || (*(_DWORD *)(v42 + 24) & 0x1000) == 0)
          && ((!v133 || !(_BYTE)v36) && !Entry || *(_QWORD *)(v7 + 280)) )
        {
          if ( !v133
            || (_BYTE)v36
            || _bittest16((const signed __int16 *)(v7 + 460), 0xEu)
            || IoGetIoPriorityHint(Irp) < IoPriorityNormal )
          {
            v43 = 0LL;
          }
          else
          {
            v43 = &v166;
          }
          v44 = NtfsAcquirePagingShared(v35, v7, v40, v43);
          v45 = v44;
          v148 = v44;
          if ( v44 )
          {
            if ( (_BYTE)v4 )
            {
              v46 = *(_QWORD *)(*(_QWORD *)(v7 + 288) + 24LL);
              v35 = (__int64)Context;
              *(_QWORD *)v137 = Context;
              if ( !v46 )
              {
                v135 = v138;
                goto LABEL_364;
              }
              LODWORD(v39) = v138;
              v135 = v138;
            }
            if ( v133 )
              goto LABEL_303;
LABEL_76:
            v47 = *(_QWORD *)(v7 + 528);
            if ( v47 && (*(_DWORD *)(v47 + 24) & 0x1000) != 0 || (v133 && (_BYTE)v36 || Entry) && !*(_QWORD *)(v7 + 280) )
              goto LABEL_364;
          }
          v48 = v132;
          goto LABEL_80;
        }
      }
    }
  }
  v36 = 0LL;
  LOBYTE(v4) = 0;
  v140 = 0;
  if ( *(_WORD *)v7 == 1794 )
  {
    v36 = v7;
  }
  else if ( *(_QWORD *)(v7 + 16) )
  {
    v36 = *(_QWORD *)(v7 + 184);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v36 + 16) & 0x200) == 0
      || (*(_DWORD *)(v35 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v35 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v36 + 96) + 2160LL)) )
    {
      if ( !(_BYTE)v4 )
      {
LABEL_194:
        v73 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 112), v40);
        LODWORD(v4) = v73;
        v140 = v73;
        if ( v73 )
          continue;
      }
    }
    else
    {
      if ( (_BYTE)v4 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v36 + 112));
        LOBYTE(v4) = 0;
        v140 = 0;
      }
      if ( v40 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v36 + 96) + 1432LL), Executive, 0, 0, 0LL);
        goto LABEL_194;
      }
    }
    break;
  }
  v45 = (unsigned __int8)v4;
  v48 = v132 | 4;
  LOBYTE(v132) = v132 | 4;
  v148 = (unsigned __int8)v4;
LABEL_80:
  while ( 2 )
  {
    if ( !v45 )
    {
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836695LL);
      goto LABEL_255;
    }
    v40 = v48 & 0xFC | 1 | (2 * (v166 & 1));
    LOBYTE(v132) = v40;
    if ( *(_DWORD *)(v7 + 516) == 3 && *(_DWORD *)(v7 + 256) == 128 )
    {
      v7 = (__int64)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 1836707LL);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073740637, 0, 0, 1836707LL);
LABEL_438:
      v143 = 2;
      *(_BYTE *)(v7 + 5) = 2;
      goto LABEL_129;
    }
    v49 = *(_WORD *)(v7 + 460);
    if ( (_BYTE)v49 && (*(_DWORD *)(v35 + 16) & 0x40) != 0 )
    {
      v7 = (__int64)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836722LL);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073740677, 0, 0, 1836722LL);
LABEL_346:
      if ( *(_DWORD *)(v7 + 452) )
        goto LABEL_438;
      v90 = *(_QWORD *)(v7 + 584);
      if ( v90 )
      {
        if ( *(_BYTE *)(v90 + 16) )
          goto LABEL_438;
      }
      v91 = *(_QWORD *)(v7 + 192);
      if ( (*(_DWORD *)(v91 + 4) & 0x2000000) != 0
        || (*(_DWORD *)(v7 + 512) & 0x4000000) != 0
        || *(_QWORD *)(v7 + 528)
        || *(_QWORD *)(v91 + 40) )
      {
        goto LABEL_438;
      }
      v143 = 1;
      *(_BYTE *)(v7 + 5) = 1;
LABEL_129:
      v60 = *(FILE_LOCK **)(v7 + 584);
      if ( v60 && !FsRtlCheckLockForReadAccess(v60, Irp) )
      {
        LODWORD(v4) = -1073741740;
        if ( NtfsStatusDebugFlags )
          goto LABEL_189;
        goto LABEL_132;
      }
      goto LABEL_97;
    }
    if ( v133 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 288) + 16LL) )
      {
        if ( !*(_DWORD *)(v7 + 544) && !(_BYTE)v49 )
        {
          Exception = NtfsCacheCoherencyFlush(v35, v39, v7, v139[0], (unsigned int)v135, 0, *(_DWORD *)(v7 + 220) == 0);
          if ( Exception < 0 )
          {
            v7 = (unsigned int)Exception;
            if ( NtfsStatusDebugFlags
              && (unsigned int)Exception < 0xFFFFFFED
              && Exception != -1073741802
              && Exception != -1073741807
              && (unsigned int)(Exception + 2147483643) > 1
              && Exception != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836756LL);
            }
            NtfsRaiseStatusInternal((_DWORD)Context, v7, 0, 0, 1836756LL);
LABEL_303:
            if ( *(_QWORD *)(*(_QWORD *)(v7 + 288) + 16LL) && !*(_DWORD *)(v7 + 544) )
            {
LABEL_364:
              if ( v166 )
              {
                NtfsReleasePagingRefCount(v157, *(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL));
              }
              else
              {
                if ( *(_WORD *)v7 == 1794 )
                  v94 = v7;
                else
                  v94 = *(_QWORD *)(v7 + 184);
                ExReleaseResourceLite(*(PERESOURCE *)(v94 + 112));
              }
              v166 = 0;
              v45 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(v35, v7, v40);
              v48 = v132 | 4;
              LOBYTE(v132) = v132 | 4;
              v148 = v45;
              continue;
            }
            goto LABEL_76;
          }
        }
      }
    }
    break;
  }
  v50 = *(_QWORD *)(v7 + 528);
  if ( v50 && (*(_DWORD *)(v50 + 24) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v35, v7, v133);
  if ( v146 && (*(_DWORD *)(v146 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836799LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 1836799LL);
    goto LABEL_356;
  }
  if ( (*(_DWORD *)(v7 + 512) & 0x1000000) != 0 )
  {
    v7 = (__int64)Context;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_293;
    goto LABEL_402;
  }
  if ( v133 && (*(_BYTE *)(v7 + 460) || (v132 & 0x200) != 0) )
  {
    v133 = 0;
    *(_BYTE *)(*(_QWORD *)(v35 + 200) + 3LL) |= 2u;
    if ( !*(_QWORD *)(v7 + 280) )
    {
      FsRtlAcquireEofLock(v7 + 120, v7 + 160);
      *(_QWORD *)(v35 + 56) = v7;
      NtfsCreateInternalAttributeStream(v35, v7, 0, 0, 0LL, 0LL);
      *(_QWORD *)(v35 + 56) = 0LL;
      FsRtlReleaseEofLock(v7 + 120, v7 + 160);
    }
    if ( (v132 & 0x100) == 0 && (v132 & 0x200) == 0 )
      v150 = *(_QWORD *)(v7 + 280);
  }
LABEL_89:
  v51 = *(_DWORD *)(v7 + 512);
  if ( (v51 & 0x10000) != 0 )
    v36 = 3221226094LL;
  else
    v36 = (v51 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Exception = v36;
  if ( (v51 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1837020LL);
    Exception = -1073741533;
    goto LABEL_287;
  }
  if ( (int)v36 < 0 )
  {
LABEL_287:
    v7 = (unsigned int)Exception;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Exception < 0xFFFFFFED
      && Exception != -1073741802
      && Exception != -1073741807
      && (unsigned int)(Exception + 2147483643) > 1
      && Exception != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837028LL);
    }
    NtfsRaiseStatusInternal((_DWORD)Context, v7, 0, 0, 1837028LL);
    goto LABEL_289;
  }
  LODWORD(v36) = v143;
LABEL_94:
  if ( (*(_DWORD *)(v7 + 200) & 0x20) == 0 )
  {
    if ( (v40 & 0x10) == 0 )
    {
      if ( *(_WORD *)v7 == 1794 )
        v88 = v7;
      else
        v88 = *(_QWORD *)(v7 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v88 + 104) + 64LL), 1u);
      v40 |= 0x18u;
      LOBYTE(v132) = v40;
    }
    NtfsUpdateScbFromAttribute(v35, v7, 0LL);
    if ( (v40 & 8) != 0 )
    {
      if ( *(_WORD *)v7 == 1794 )
        v89 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
      else
        v89 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v89);
      v40 &= 0xE7u;
      LOBYTE(v132) = v40;
    }
  }
  if ( *(_DWORD *)(v7 + 256) == 128 && (unsigned __int8)*(_WORD *)(v7 + 460) >= 2u )
  {
    v7 = (__int64)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1837072LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 1837072LL);
  }
  else if ( (_DWORD)v36 != 2 )
  {
    goto LABEL_97;
  }
  if ( !(_DWORD)v16 )
  {
    if ( (v132 & 0x100) != 0 )
      goto LABEL_129;
    Exception = FsRtlCheckOplock((POPLOCK)(v7 + 88), Irp, (PVOID)v35, NtfsOplockComplete, NtfsPrePostIrp);
    if ( Exception )
    {
      Irp = 0LL;
      Context = 0LL;
      LODWORD(v4) = Exception;
      if ( !NtfsStatusDebugFlags
        || ((Exception - 294) & 0xFFFFFFFA) == 0 && Exception != 295
        || (unsigned int)Exception >= 0xFFFFFFED
        || Exception == -1073741608
        || Exception == -1073741802
        || Exception == -1073741807
        || (unsigned int)(Exception + 2147483643) <= 1
        || Exception == 259 )
      {
        *(_QWORD *)v137 = 0LL;
        v16 = 0LL;
      }
      else
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 1837101LL);
        *(_QWORD *)v137 = 0LL;
        v16 = 0LL;
      }
      goto LABEL_112;
    }
    if ( *(_BYTE *)(v7 + 5) )
      goto LABEL_129;
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL) & 0x4000005) != 1
      || *(_WORD *)v7 != 1797
      || !FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
    {
      v143 = 0;
      *(_BYTE *)(v7 + 5) = 0;
      goto LABEL_129;
    }
    goto LABEL_346;
  }
LABEL_97:
  v52 = BYTE1(v132) & 1;
  if ( ((v132 & 0x100) != 0 || (v132 & 0x200) != 0) && !v134 )
  {
    v134 = 1;
    *(_DWORD *)(v35 + 12) |= 1u;
    *(_BYTE *)(*(_QWORD *)(v35 + 200) + 3LL) |= 1u;
  }
  if ( (*(_DWORD *)(v7 + 512) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v35 + 12) |= 0x10000000u;
    NtfsLockUserBuffer(v35, Irp, 1LL, (unsigned int)v135);
  }
  if ( v52 )
  {
    FsRtlAcquireHeaderMutex(v7 + 120, v7 + 160);
    v97 = *((_QWORD *)Entry + 33);
    v35 = *(_QWORD *)(v97 + 8);
    v154 = v35;
    v16 = *(_QWORD *)(v97 + 16);
    v155 = v16;
    FsRtlReleaseHeaderMutex(v7 + 120, v7 + 160);
  }
  else
  {
    NtfsGetScbFileSizes(v7, &v160, 0LL);
    v35 = *((_QWORD *)&v160 + 1);
    v154 = *((_QWORD *)&v160 + 1);
    v16 = v161;
    v155 = v161;
  }
  v54 = v141;
  if ( v141 )
  {
    if ( *(_DWORD *)(v7 + 256) == 128 && *(_BYTE *)(v7 + 460) )
      goto LABEL_294;
    goto LABEL_163;
  }
  v4 = (__int64)v151;
  v36 = *(_QWORD *)v137;
LABEL_105:
  if ( *(__int64 *)v139 >= v35 )
  {
    *(_QWORD *)(*(_QWORD *)(v36 + 200) + 80LL) = 18LL;
    LODWORD(v4) = -1073741807;
    Exception = -1073741807;
    *(_QWORD *)v137 = Context;
    v16 = (__int64)Context;
    goto LABEL_112;
  }
  if ( v4 > v35 )
  {
    v77 = *(_QWORD *)(v7 + 528);
    if ( v77 && (*(_DWORD *)(v77 + 24) & 0x40) != 0 && v54 )
    {
      LOBYTE(PostIrpRoutine) = 0;
      NtfsFillIrpBuffer(v36, Irp, (unsigned int)(v4 - v35), (unsigned int)(v35 - v139[0]), (_DWORD)PostIrpRoutine);
    }
    v135 = v35 - v139[0];
    v138 = v35 - v139[0];
    v4 = *(_QWORD *)v139 + (unsigned int)(v35 - v139[0]);
    v151 = (_QWORD *)v4;
    v142 = v35 - v139[0];
  }
  if ( ((*(_DWORD *)(v7 + 200) & 8) != 0 || (*(_DWORD *)(v7 + 512) & 0x4000) != 0) && v133 )
  {
    if ( (v40 & 0x10) == 0 )
    {
      if ( *(_WORD *)v7 == 1794 )
        v81 = v7;
      else
        v81 = *(_QWORD *)(v7 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v81 + 104) + 64LL), 1u);
      v40 |= 0x18u;
      LOBYTE(v132) = v40;
    }
    if ( (*(_DWORD *)(v7 + 200) & 8) != 0 )
    {
      if ( (v132 & 0x100) == 0 || *(_QWORD *)(v7 + 32) >= v35 )
      {
        *(_QWORD *)(*(_QWORD *)(v36 + 200) + 80LL) = 15LL;
        v87 = v135;
        if ( (unsigned int)v135 >= (__int64)(*(_QWORD *)(v7 + 32) - *(_QWORD *)v139) )
          v87 = *(_DWORD *)(v7 + 32) - v139[0];
        LODWORD(PostIrpRoutine) = v87;
        NtfsNonCachedResidentRead(v36, (int)Irp, v7, v139[0], (size_t)PostIrpRoutine);
      }
      LODWORD(v4) = 0;
      Exception = 0;
      v16 = *(_QWORD *)v137;
      goto LABEL_113;
    }
    if ( (v40 & 8) != 0 )
    {
      if ( *(_WORD *)v7 == 1794 )
        v82 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
      else
        v82 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v82);
      v40 &= 0xE7u;
      LOBYTE(v132) = v40;
    }
  }
  if ( !v133 )
  {
    v16 = *(_QWORD *)v137;
    LODWORD(v4) = NtfsCachedRead(*(_QWORD *)v137, v150, Irp, v7, *(_QWORD *)v139, v135, &v132, Entry);
    Exception = v4;
    if ( (_DWORD)v4 == 259 )
    {
      Irp = 0LL;
      v16 = 0LL;
      Context = 0LL;
    }
    goto LABEL_112;
  }
  if ( (v132 & 0x100) == 0
    && (*(_BYTE *)(v7 + 4) & 0x20) != 0
    && *(_BYTE *)(v7 + 460)
    && !(unsigned __int8)NtfsReserveClusters(v36, 0) )
  {
    NtfsAllocateDiskFullContext(v36, (unsigned int)v135, 0x27B001C096BLL);
    v7 = (__int64)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837420LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837420LL);
LABEL_189:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 1837122LL);
LABEL_132:
    Exception = v4;
    *(_QWORD *)v137 = Context;
    v16 = (__int64)Context;
LABEL_112:
    v40 = v132;
    goto LABEL_113;
  }
  if ( *(_QWORD *)(v7 + 504) && *(int *)(v7 + 200) >= 0 && !v134 && qword_140099A40 && *(_DWORD *)(v7 + 256) == 128 )
  {
    v134 = 1;
    *(_DWORD *)(v36 + 12) |= 1u;
    *(_BYTE *)(*(_QWORD *)(v36 + 200) + 3LL) |= 1u;
  }
  if ( (v132 & 0x100) != 0 || (*(_DWORD *)(v7 + 512) & 0x40000) != 0 || !*(_BYTE *)(v7 + 460) )
    goto LABEL_140;
  while ( 1 )
  {
    if ( *(_DWORD *)(v7 + 256) == 128 )
    {
      if ( (v40 & 0x10) == 0 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v83 = v7;
        else
          v83 = *(_QWORD *)(v7 + 184);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v83 + 104) + 64LL), 1u);
        v40 |= 0x18u;
        LOBYTE(v132) = v40;
      }
      v84 = *(_QWORD *)(v7 + 464);
      if ( v4 > v84 )
      {
        if ( v84 <= *(__int64 *)v139 )
        {
          v16 = *(_QWORD *)v137;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v137 + 200LL) + 80LL) = 1LL;
          LOBYTE(PostIrpRoutine) = 0;
          v4 = (unsigned int)v135;
          NtfsFillIrpBuffer(v16, Irp, (unsigned int)v135, 0LL, (_DWORD)PostIrpRoutine);
          *((_QWORD *)Irp + 7) = v4;
          LODWORD(v4) = 0;
          Exception = 0;
          goto LABEL_113;
        }
        v135 = v84 - v139[0];
        v138 = v84 - v139[0];
        if ( !v134 )
        {
          v134 = 1;
          *(_DWORD *)(v36 + 12) |= 1u;
        }
      }
      if ( (v40 & 8) != 0 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v85 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
        else
          v85 = *(struct _ERESOURCE **)(v7 + 8);
        ExReleaseResourceLite(v85);
        v40 &= 0xE7u;
        LOBYTE(v132) = v40;
      }
    }
LABEL_140:
    if ( v4 <= v16 )
    {
      LODWORD(v35) = v141;
      goto LABEL_142;
    }
    if ( (v132 & 0x100) == 0 && *(_BYTE *)(v7 + 460) )
    {
      if ( (v40 & 0x10) == 0 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v95 = v7;
        else
          v95 = *(_QWORD *)(v7 + 184);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v95 + 104) + 64LL), 1u);
        v40 |= 0x18u;
        LOBYTE(v132) = v40;
      }
      if ( v16 < *(_QWORD *)(v7 + 464) )
        v16 = *(_QWORD *)(v7 + 464);
      v155 = v16;
    }
    if ( v4 <= v16 )
    {
      LODWORD(v35) = v141;
LABEL_426:
      if ( (v40 & 8) != 0 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v98 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
        else
          v98 = *(struct _ERESOURCE **)(v7 + 8);
        ExReleaseResourceLite(v98);
        v40 &= 0xE7u;
        LOBYTE(v132) = v40;
      }
LABEL_142:
      if ( (v132 & 0x100) == 0 )
      {
        v61 = *(_DWORD *)(*(_QWORD *)(v36 + 96) + 364LL);
        v62 = v135;
        v63 = v135 - 1;
        goto LABEL_144;
      }
LABEL_289:
      v86 = *(_QWORD *)(v7 + 40);
      if ( *(__int64 *)v139 >= v86 )
      {
        v64 = 0;
        v62 = v135;
      }
      else
      {
        v62 = v135;
        if ( *(_QWORD *)v139 + (unsigned int)v135 > v86 )
          v64 = v86 - v139[0];
        else
          v64 = v135;
      }
      v61 = *(_DWORD *)(*(_QWORD *)(v36 + 96) + 364LL);
      if ( ((v61 - 1) & v139[0]) == 0 )
      {
        v63 = v64 - 1;
LABEL_144:
        v64 = -v61 & (v61 + v63);
      }
      if ( v64 )
      {
        if ( (*(_BYTE *)(v149 + 8204) & 1) != 0
          && (*(_DWORD *)(v7 + 200) & 0x20000) == 0
          && IoGetIoPriorityHint(Irp) > IoPriorityLow )
        {
          if ( (v99 = *(_DWORD *)(v7 + 256), v99 == 128) && !*(_WORD *)(v7 + 264) || v99 == 160 )
          {
            if ( ((*(_DWORD *)(v152 + 8) - 2) & 0xFFFFFFFB) != 0 )
              NtfsHeatLogIo(Irp);
          }
        }
        if ( v134 )
        {
LABEL_148:
          v65 = v135;
        }
        else
        {
          v74 = *(_QWORD *)(v36 + 200);
          if ( !(_DWORD)v35 || (v40 & 1) != 0 )
          {
            CurrentThread = *(struct _KTHREAD **)(v7 + 16);
            *(_QWORD *)(v74 + 40) = CurrentThread;
            v79 = (v40 & 2) != 0;
            if ( (v40 & 2) == 0 )
            {
              CurrentThread = KeGetCurrentThread();
              v36 = (__int64)Context;
              *(_QWORD *)v137 = Context;
              v40 = v132;
              v135 = v138;
            }
            *(_QWORD *)(*(_QWORD *)(v36 + 200) + 48LL) = CurrentThread;
            *(_DWORD *)(*(_QWORD *)(v36 + 200) + 56LL) = v142;
            *(_QWORD *)(*(_QWORD *)(v36 + 200) + 64LL) = 0LL;
            *(_QWORD *)(*(_QWORD *)(v36 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL);
            **(_DWORD **)(v36 + 200) |= 4u;
            if ( (*(_DWORD *)(v7 + 512) & 0x400000) != 0 )
              **(_DWORD **)(v36 + 200) |= 0x20u;
            if ( v79 )
              **(_DWORD **)(v36 + 200) |= 0x10000u;
            v80 = v146;
            if ( v146 )
            {
              if ( (*(_DWORD *)(v146 + 4) & 0x10) == 0 )
                **(_DWORD **)(v36 + 200) |= 0x200u;
              if ( (*(_DWORD *)(v80 + 4) & 0x20) == 0 )
                **(_DWORD **)(v36 + 200) |= 0x400u;
              if ( (*(_DWORD *)(v80 + 4) & 0x40) == 0 )
                **(_DWORD **)(v36 + 200) |= 0x800u;
            }
            goto LABEL_148;
          }
          v75 = v156;
          if ( (v40 & 0x10) != 0 )
            *(_QWORD *)(v74 + 40) = *(_QWORD *)(v7 + 8);
          else
            *(_QWORD *)(v74 + 40) = 0LL;
          *(_QWORD *)(v75[25] + 48LL) = KeGetCurrentThread();
          *(_DWORD *)(v75[25] + 56LL) = v142;
          *(_QWORD *)(v75[25] + 64LL) = 0LL;
          *(_QWORD *)(v75[25] + 72LL) = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL);
          *(_DWORD *)v75[25] |= 4u;
          v66 = (*(_DWORD *)(v7 + 512) & 0x400000) == 0;
          *(_QWORD *)v137 = Context;
          if ( !v66 )
            *(_DWORD *)Context[25] |= 0x20u;
          v76 = v146;
          if ( v146 )
          {
            if ( (*(_DWORD *)(v146 + 4) & 0x10) == 0 )
              *(_DWORD *)Context[25] |= 0x200u;
            if ( (*(_DWORD *)(v76 + 4) & 0x20) == 0 )
              *(_DWORD *)Context[25] |= 0x400u;
            if ( (*(_DWORD *)(v76 + 4) & 0x40) == 0 )
              *(_DWORD *)Context[25] |= 0x800u;
          }
          v65 = v138;
          v135 = v138;
          v40 = v132;
        }
        if ( (v132 & 0x400) == 0 )
        {
          v66 = *(_BYTE *)(v7 + 460) == 0;
          goto LABEL_151;
        }
        v66 = *(_BYTE *)(v7 + 460) == 0;
        if ( *(_BYTE *)(v7 + 460) )
        {
LABEL_151:
          if ( !v66 )
            v64 = v65;
          v16 = *(_QWORD *)v137;
          v67 = NtfsNonCachedIo(v137[0], (int)Irp, v7, v64, 0);
        }
        else
        {
          v16 = *(_QWORD *)v137;
          if ( (*(_DWORD *)(*(_QWORD *)v137 + 16LL) & 0x40) != 0 )
          {
            LODWORD(v4) = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1837904LL);
            Exception = -1073741811;
            v16 = (__int64)Context;
            goto LABEL_112;
          }
          if ( (v132 & 0x100) == 0 || v64 > v142 )
            v64 = v65;
          v67 = NtfsNonCachedNonAlignedIo(v137[0], (int)Irp, v7, v139[0], v64);
        }
        Exception = v67;
        LODWORD(v4) = v67;
        if ( v67 == 259 )
        {
          v40 &= 0xEEu;
          LOBYTE(v132) = v40;
          *(_QWORD *)(v16 + 200) = 0LL;
          Irp = 0LL;
          goto LABEL_113;
        }
        if ( v67 >= 0 )
          *(_BYTE *)(*(_QWORD *)(v16 + 200) + 3LL) |= 1u;
        v62 = v135;
        v36 = *(_QWORD *)v137;
      }
      LODWORD(v4) = *((_DWORD *)Irp + 12);
      Exception = v4;
      if ( (int)v4 >= 0 )
      {
        v68 = v142;
        *((_QWORD *)Irp + 7) = v142;
        v16 = *(_QWORD *)v137;
        if ( v68 > v62 )
        {
          LOBYTE(PostIrpRoutine) = 0;
          NtfsFillIrpBuffer(*(_QWORD *)v137, Irp, v68 - v62, v62, (_DWORD)PostIrpRoutine);
        }
        goto LABEL_113;
      }
LABEL_356:
      *(_DWORD *)(v36 + 20) = v4;
      v92 = Exception;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != -1073741802
        && Exception != -1073741807
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1838042LL);
      }
      v93 = FsRtlNormalizeNtstatus(v92, -1073741591);
      ExRaiseStatus(v93);
    }
    if ( *(__int64 *)v139 < v16 )
    {
      v16 = (unsigned int)(v16 - v139[0]);
      if ( v135 < (unsigned int)v16 )
        v16 = (unsigned int)v135;
      v135 = v16;
      v138 = v16;
      if ( !v134 )
      {
        v134 = 1;
        *(_DWORD *)(v36 + 12) |= 1u;
      }
      v35 = v141;
      if ( (v132 & 0x100) != 0 )
        goto LABEL_426;
      if ( !v141 )
        goto LABEL_426;
      if ( (*(_BYTE *)(v7 + 4) & 0x20) == 0 )
        goto LABEL_426;
      if ( (*(_WORD *)(v7 + 460) & 0x80FF) != 0x8000 )
        goto LABEL_426;
      v96 = v142 - v16;
      if ( (unsigned __int8)NtfsReserveClusters(v36, 0) )
        goto LABEL_426;
      NtfsAllocateDiskFullContext(v36, v96, 0x27C001C0A5ELL);
      v7 = (__int64)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837663LL);
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837663LL);
LABEL_402:
      NtfsStatusTraceAndDebugInternal(v7, 3221225480LL, 1836807LL);
LABEL_293:
      NtfsRaiseStatusInternal(v7, -1073741816, 0, 0, 1836807LL);
LABEL_294:
      if ( (*(_DWORD *)(v7 + 200) & 8) == 0 && (v132 & 0x100) == 0 )
      {
        v35 = -*(_DWORD *)(v7 + 452) & (unsigned __int64)(*(_DWORD *)(v7 + 452) - 1 + v35);
        v154 = v35;
      }
LABEL_163:
      if ( (*(_DWORD *)(v7 + 512) & 1) != 0 )
      {
LABEL_255:
        *(_QWORD *)v139 += *(_QWORD *)(v149 + 1952);
        v4 = *(_QWORD *)v139 + (unsigned int)v135;
        v151 = (_QWORD *)v4;
      }
      else
      {
        v4 = (__int64)v151;
      }
      v69 = IoGetTopLevelIrp();
      v36 = *(_QWORD *)v137;
      v54 = v141;
      if ( *((_QWORD *)v69 + 3) == 2LL )
        *(_DWORD *)(*(_QWORD *)v137 + 12LL) |= 0x800u;
      goto LABEL_105;
    }
    if ( (v132 & 0x100) != 0 || !v141 || (*(_BYTE *)(v7 + 4) & 0x20) == 0 )
      break;
    v16 = *(_QWORD *)v137;
    if ( (*(_WORD *)(v7 + 460) & 0x80FF) != 0x8000 )
      goto LABEL_361;
    v4 = (unsigned int)v135;
    if ( (unsigned __int8)NtfsReserveClusters(v137[0], 0) )
      goto LABEL_361;
    NtfsAllocateDiskFullContext(v16, (unsigned int)v4, 0x27D001C0A77LL);
    v7 = (__int64)Context;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837688LL);
    NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837688LL);
  }
  v16 = *(_QWORD *)v137;
LABEL_361:
  *(_QWORD *)(*(_QWORD *)(v16 + 200) + 80LL) = 1LL;
  LOBYTE(PostIrpRoutine) = 0;
  NtfsFillIrpBuffer(v16, Irp, (unsigned int)v135, 0LL, (_DWORD)PostIrpRoutine);
  *((_QWORD *)Irp + 7) = (unsigned int)v135;
  LODWORD(v4) = 0;
  Exception = 0;
LABEL_113:
  if ( Irp )
  {
    if ( (int)v4 >= 0 && (v132 & 0x100) != 0 && (v40 & 0x40) == 0 )
    {
      TxfReadVersion(v16, (_DWORD)Irp, v150, (_DWORD)Entry, (__int64)v139, v142, v133);
      LODWORD(v4) = *((_DWORD *)Irp + 12);
      Exception = v4;
    }
    v55 = v141;
    v56 = v144;
    if ( v141 || !v144 )
    {
      v59 = v153;
    }
    else
    {
      if ( (v4 & 0xC0000000) == 0xC0000000 )
        v57 = 0LL;
      else
        v57 = *((_QWORD *)Irp + 7);
      v58 = v57 + *(_QWORD *)v139;
      v59 = v153;
      *(_QWORD *)(*(_QWORD *)(v153 + 48) + 104LL) = v58;
      v55 = v141;
      v56 = v144;
    }
    if ( (int)v4 >= 0 && v56 && !v55 )
      NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v59 + 48), *(_QWORD *)(v7 + 184), v146);
    v70 = *(_QWORD *)(v16 + 136);
    if ( v16 != v70 && *(_BYTE *)(v16 + 28) == 3 )
      v70 = v16;
    v71 = *(_DWORD *)(v70 + 20);
    if ( v71 < 0 )
    {
      NtfsRaiseStatusInternal(v16, v71, 0, 0, 0LL);
      __debugbreak();
    }
    if ( (int)v4 < 0 && *(_DWORD *)(v70 + 24) )
    {
      NtfsRaiseStatusInternal(v16, v4, 0, 0, 0LL);
      __debugbreak();
    }
    if ( *(_DWORD *)(v16 + 248) || *(_DWORD *)(v16 + 252) )
    {
      NtfsWriteUsnJournalChanges(v16);
      NtfsCommitCurrentTransaction(v16);
      v72 = *(_DWORD *)(v70 + 20);
      if ( v72 < 0 )
      {
        NtfsRaiseStatusInternal(v16, v72, 0, 0, 0LL);
        __debugbreak();
      }
    }
  }
  if ( (v132 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Entry + 2) + 44LL));
    v40 = v132;
  }
  if ( (v40 & 0x20) != 0 )
  {
    v118 = (volatile signed __int32 *)Entry;
    v119 = *((_QWORD *)Entry + 2);
    if ( v119 )
      v120 = *(_QWORD *)(v119 + 64);
    else
      v120 = 0LL;
    v121 = 0;
    do
    {
      v122 = 0LL;
      if ( v120 && !v121 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v120 + 136), 1u);
        v121 = 1;
      }
      _InterlockedDecrement(v118 + 1);
      if ( !*((_DWORD *)v118 + 1) )
      {
        v122 = (volatile signed __int32 *)*((_QWORD *)v118 + 5);
        TxfDeleteTxfVscb((PVOID)v118);
        v121 = 0;
      }
      v118 = v122;
    }
    while ( v122 );
    if ( v121 && v120 )
      ExReleaseResourceLite(*(PERESOURCE *)(v120 + 136));
    v40 = v132;
  }
  if ( (v40 & 1) != 0 )
  {
    if ( (v40 & 2) != 0 )
    {
      NtfsReleasePagingRefCount(v157, *(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL));
    }
    else
    {
      if ( *(_WORD *)v7 == 1794 )
        v103 = v7;
      else
        v103 = *(_QWORD *)(v7 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v103 + 112));
    }
  }
  if ( (v40 & 0x10) != 0 )
  {
    if ( *(_WORD *)v7 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 8));
  }
  v104 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v105 = Exception < 0;
    if ( Exception )
    {
      if ( Exception != 294
        && (unsigned int)(Exception - 298) > 1
        && (unsigned int)Exception < 0xFFFFFFED
        && Exception != -1073741608
        && Exception != -1073741802
        && Exception != -1073741807
        && (unsigned int)(Exception + 2147483643) > 1
        && Exception != 259 )
      {
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
      }
      goto LABEL_517;
    }
  }
  else
  {
LABEL_517:
    v105 = (v104 & 0x80000000) != 0;
  }
  LOBYTE(v5) = !v105;
  LOBYTE(v53) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(Context, Irp, v104, v53, v5);
  return v104;
}
