/*
 * XREFs of NtfsCommonRead
 * Callers:
 *     NtfsCommonReadCallout
 *     NtfsFsdRead
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAllocateDiskFullContext
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCleanupAlignedMdlContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsDetermineTransactionType
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillIrpBuffer
 *     NtfsGetScbFileSizes
 *     NtfsHeatLogIo
 *     NtfsLockUserBuffer
 *     NtfsNonCachedIo
 *     NtfsNonCachedNonAlignedIo
 *     NtfsNonCachedResidentRead
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePaging
 *     NtfsReleasePagingRefCount
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsVolumeDasdIo
 *     NtfsWriteUsnJournalChanges
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTxfVscb
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfReadVersion
 */

__int64 __fastcall NtfsCommonRead(_LIST_ENTRY *a1, _IRP *a2, LARGE_INTEGER *a3)
{
  __int64 v4; // rdi
  int v5; // r13d
  PFILE_OBJECT FileObject; // r11
  __int64 FsContext; // rbx
  __int64 FsContext2; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // eax
  int v12; // r8d
  int v13; // edx
  char v14; // r14
  ULONG Flags; // esi
  int v16; // r12d
  char v17; // r15
  unsigned __int8 v18; // si
  __int64 v19; // r11
  LARGE_INTEGER ByteOffset; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rax
  int v24; // edx
  int v25; // r14d
  int v26; // eax
  LARGE_INTEGER **p_Blink; // rsi
  _LIST_ENTRY *v28; // rcx
  unsigned int LockArray_high; // eax
  __int64 v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // r10
  char v33; // al
  __int64 v34; // r15
  int v35; // esi
  __int64 v36; // r9
  PIRP v37; // rax
  __int64 Flink; // rdx
  char v39; // r14
  bool v40; // si
  bool v41; // di
  BOOLEAN v42; // r14
  __int64 v43; // rax
  __int64 v44; // rax
  char *v45; // r9
  unsigned __int8 v46; // al
  __int64 v47; // r8
  int v48; // ecx
  __int64 v49; // rax
  __int64 v50; // rax
  char v51; // al
  __int16 v52; // cx
  __int64 v53; // rax
  int v54; // ecx
  NTSTATUS v55; // esi
  char v56; // di
  __int64 v57; // r8
  __int64 v58; // r15
  __int64 v59; // r12
  int v60; // ecx
  __int64 v61; // rdi
  __int64 v62; // rsi
  __int64 v63; // r12
  int Status; // edi
  int v65; // eax
  int v66; // edx
  ULONG_PTR Information; // rcx
  LARGE_INTEGER v68; // rdx
  _IO_STACK_LOCATION *v69; // rcx
  FILE_LOCK *v70; // rcx
  int v71; // r15d
  int v72; // ecx
  unsigned int v73; // edx
  int v74; // edi
  unsigned int v75; // edi
  unsigned int v76; // ecx
  bool v77; // zf
  NTSTATUS v78; // eax
  PIRP TopLevelIrp; // rax
  __int64 v80; // rsi
  signed int v81; // edx
  signed int v82; // edx
  __int64 v83; // rsi
  BOOLEAN v84; // di
  __int64 v85; // rax
  _LIST_ENTRY *v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v90; // dl
  __int64 v91; // rcx
  __int64 v92; // rcx
  _ERESOURCE *v93; // rcx
  unsigned int v94; // edi
  __int64 v95; // rcx
  __int64 v96; // rax
  _ERESOURCE *v97; // rcx
  NTSTATUS v98; // ebx
  signed __int64 v99; // rdi
  NTSTATUS v100; // ebx
  int v101; // eax
  __int64 v102; // rcx
  _ERESOURCE *v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rdx
  NTSTATUS v106; // ebx
  NTSTATUS v107; // eax
  __int64 v108; // rcx
  __int64 v109; // rcx
  unsigned int v110; // r12d
  ULONG v111; // edi
  ULONG_PTR v112; // rdi
  __int64 v113; // r8
  _ERESOURCE *v114; // rcx
  int v115; // eax
  __int64 v116; // rcx
  __int64 v117; // rcx
  unsigned __int32 v118; // ebx
  bool v119; // sf
  _QWORD *v121; // rdx
  int v122; // eax
  __int64 v123; // r8
  __int64 v124; // rcx
  int v125; // edx
  _QWORD **v126; // rcx
  __int64 v127; // rdx
  int v128; // r8d
  __int64 v129; // r14
  __int64 v130; // rax
  NTSTATUS v131; // edi
  volatile signed __int32 *v132; // rdi
  __int64 v133; // rsi
  __int64 v134; // rsi
  char v135; // al
  volatile signed __int32 *v136; // r14
  NTSTATUS v137; // esi
  unsigned __int8 v138; // al
  unsigned int v139; // r8d
  unsigned int v140; // r8d
  __int64 v141; // rdx
  __int64 v142; // r8
  __int64 v143; // r9
  unsigned int v144; // ecx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-128h]
  ULONG64 BytesRead; // [rsp+28h] [rbp-120h]
  int v147; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int8 v148; // [rsp+44h] [rbp-104h]
  char v149; // [rsp+45h] [rbp-103h]
  int v150; // [rsp+48h] [rbp-100h]
  NTSTATUS Exception; // [rsp+4Ch] [rbp-FCh]
  int v152[2]; // [rsp+50h] [rbp-F8h]
  ULONG64 v153; // [rsp+58h] [rbp-F0h]
  ULONG v154[2]; // [rsp+60h] [rbp-E8h] BYREF
  BOOLEAN v155; // [rsp+68h] [rbp-E0h]
  int v156; // [rsp+6Ch] [rbp-DCh]
  ULONG Length; // [rsp+70h] [rbp-D8h]
  int v158; // [rsp+74h] [rbp-D4h]
  int v159; // [rsp+78h] [rbp-D0h]
  PVOID Entry; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v161; // [rsp+88h] [rbp-C0h]
  int v163; // [rsp+94h] [rbp-B4h]
  __int64 v164; // [rsp+98h] [rbp-B0h]
  int v165[2]; // [rsp+A0h] [rbp-A8h]
  __int64 v166; // [rsp+A8h] [rbp-A0h]
  __int64 v167; // [rsp+B0h] [rbp-98h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+B8h] [rbp-90h]
  __int64 v169; // [rsp+C0h] [rbp-88h]
  __int64 v170; // [rsp+C8h] [rbp-80h]
  _LIST_ENTRY *v171; // [rsp+D0h] [rbp-78h]
  LARGE_INTEGER *v172; // [rsp+D8h] [rbp-70h]
  __int64 v173; // [rsp+E0h] [rbp-68h]
  LARGE_INTEGER *v174; // [rsp+E8h] [rbp-60h]
  __int128 v175; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v176; // [rsp+100h] [rbp-48h]
  PIRP v177; // [rsp+108h] [rbp-40h]
  _LIST_ENTRY *Context; // [rsp+150h] [rbp+8h]
  PIRP Irp; // [rsp+158h] [rbp+10h]
  char v181; // [rsp+168h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v4 = (__int64)a1;
  v171 = a1;
  v5 = 0;
  v169 = 0LL;
  v170 = 0LL;
  Entry = 0LL;
  v175 = 0LL;
  v176 = 0LL;
  v147 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
  {
    IoClearFsTrackOffsetState(a2);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  *(_QWORD *)v165 = FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v173 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v161 = FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v164 = v9;
    v10 = *(_QWORD *)(FsContext + 184);
    v167 = v10;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(v4, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v12 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v164 = 0LL;
    FsContext2 = 0LL;
    v161 = 0LL;
    v10 = 0LL;
    v167 = 0LL;
    v12 = 1;
  }
  v158 = v12;
  v13 = *(_DWORD *)(FsContext + 512);
  if ( (v13 & 0x1000000) == 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 && v12 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000026E, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1C0426u);
      }
      return 3221226094LL;
    }
    v14 = *(_BYTE *)(v4 + 12) & 1;
    Flags = a2->Flags;
    v16 = Flags & 2;
    v156 = v16;
    v17 = v16 != 0;
    v18 = Flags & 1;
    v159 = FileObject->Flags & 2;
    if ( v18 && (*(_DWORD *)(FsContext + 200) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000810, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073739760, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1C043Du);
      }
      return 3221227536LL;
    }
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 && !v16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v139 = 1836105;
LABEL_643:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v139);
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 24LL) & 0x40000) != 0 )
    {
      LOBYTE(FsContext2) = (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x100) == 0;
      if ( ((unsigned __int8)FsContext2 & ((v13 & 0x20) == 0)) != 0 )
      {
        FsContext2 = 49407LL;
        if ( ((*(_WORD *)(FsContext + 460) & 0xC0FF) != 0 || (*(_DWORD *)(FsContext + 200) & 8) != 0)
          && *(_DWORD *)(FsContext + 256) == 128
          && !*(_DWORD *)(FsContext + 448) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000049A, 0x1C0467u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return 3221226650LL;
          }
          v140 = 1836136;
LABEL_660:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v140);
          return 3221226650LL;
        }
      }
    }
    v148 = v18;
    if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
    {
      if ( v16 )
      {
        if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(FsContext2, &read_c1164, FsContext);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000049A, 0x1C0492u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221226650LL;
        }
        v140 = 1836179;
        goto LABEL_660;
      }
      v138 = v18;
      if ( v18 )
      {
        v138 = 0;
      }
      v18 = v138;
      v148 = v138;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    *(LARGE_INTEGER *)v154 = ByteOffset;
    v21 = CurrentStackLocation->Parameters.Read.Length;
    LODWORD(v153) = CurrentStackLocation->Parameters.Read.Length;
    if ( v18 && (((unsigned int)v21 | ByteOffset.LowPart) & (*(_DWORD *)(v164 + 364) - 1)) != 0 )
    {
      BYTE1(v147) = 4;
    }
    v22 = v161;
    if ( v161 && (*(_DWORD *)(v161 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v4 + 16) |= 0x40u;
      *(_DWORD *)(v4 + 452) = *(_DWORD *)(v22 + 120);
      ByteOffset = *(LARGE_INTEGER *)v154;
    }
    if ( 0x7FFFFFFFFFFFFFFFLL - ByteOffset.QuadPart < v21 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v139 = 1836257;
      goto LABEL_643;
    }
    v166 = v21 + ByteOffset.QuadPart;
    Length = v21;
    if ( !(_DWORD)v21 )
    {
      *(_QWORD *)(v4 + 488) = 17LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( !v14
      && v16
      && ((v125 = *(_DWORD *)(FsContext + 200), (*(_BYTE *)(FsContext + 512) & 8) != 0 || (v125 & 0x20000) != 0)
       || *(_DWORD *)(FsContext + 452)
       || *(_QWORD *)(FsContext + 504) && v125 >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 136) + 12LL) & 0x40) != 0)
      || (v4 = (__int64)Context, v19 = *(_QWORD *)v165, (*(_DWORD *)(FsContext + 200) & 0x20) == 0) )
    {
      v149 = 1;
      *(_DWORD *)(v4 + 12) |= 1u;
    }
    else
    {
      v149 = v14;
    }
    v23 = *(_QWORD *)(FsContext + 528);
    if ( v23 )
    {
      if ( *(_DWORD *)(v23 + 4) == 128 )
      {
        v137 = NtfsDetermineTransactionType(v4, v19, FsContext, v22, v17, (__int64 *)&Entry, &v147);
        Exception = v137;
        if ( v137 < 0 )
        {
          v118 = Exception;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != STATUS_MORE_PROCESSING_REQUIRED
            && Exception != STATUS_END_OF_FILE
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C00C9u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v118, Irp != 0LL, v137 >= 0);
          return v118;
        }
      }
    }
    v24 = *(_DWORD *)(v4 + 12);
    v25 = v24 & 1;
    LOBYTE(v26) = v24;
    if ( (v24 & 0x80000010) != 0 )
    {
      v126 = (_QWORD **)(*(_QWORD *)(v4 + 200) + 32LL);
      if ( *v126 )
      {
        NtfsCleanupAlignedMdlContext(v126);
        v26 = *(_DWORD *)(v4 + 12);
        v24 = v26;
      }
    }
    p_Blink = (LARGE_INTEGER **)(v4 + 200);
    v28 = *(_LIST_ENTRY **)(v4 + 200);
    if ( !v28 || (v26 & 0x10) == 0 )
    {
      if ( v25 && v16 && (v28 = (_LIST_ENTRY *)a3) != 0LL )
      {
        *p_Blink = a3;
        *(_DWORD *)(v4 + 12) = v24 & 0x7FFFFFEF | 0x80000000;
      }
      else
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( LockArray_high >= NtfsNumberProcessors )
        {
          LockArray_high %= (unsigned int)NtfsNumberProcessors;
        }
        v30 = LockArray_high;
        v31 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96LL * LockArray_high));
        v28 = (_LIST_ENTRY *)v31;
        if ( v31 )
        {
          *v31 = v30;
          v28 = (_LIST_ENTRY *)(v31 + 1);
        }
        v4 = (__int64)Context;
        Context[12].Blink = v28;
        HIDWORD(Context->Blink) = HIDWORD(Context->Blink) & 0x7FFFFFEF | 0x10;
        p_Blink = (LARGE_INTEGER **)&v171[12].Blink;
      }
    }
    memset(v28, 0, 0x60uLL);
    if ( (*(_DWORD *)(v4 + 12) & 0x10) != 0 )
    {
      (*p_Blink)->LowPart |= 1u;
    }
    if ( v16 )
    {
      (*p_Blink)->LowPart |= 2u;
    }
    KeInitializeEvent((PRKEVENT)&(*p_Blink)[1], NotificationEvent, 0);
    (*p_Blink)[11] = *(LARGE_INTEGER *)(v4 + 504);
    v172 = *p_Blink;
    v174 = v172;
    v32 = v164;
    if ( *(_BYTE *)(v164 + 10496) )
    {
      (*p_Blink)[10] = KeQueryPerformanceCounter(0LL);
      v150 = 0;
      if ( v16 || v148 )
      {
        v33 = 0;
      }
      else
      {
        v33 = 2;
      }
      HIBYTE(v150) = v149 | v33 | (4 * (v17 | 4));
      v34 = (__int64)Context;
      LODWORD(Context[12].Blink->Flink) |= v150;
      v32 = v164;
    }
    else
    {
      v34 = (__int64)Context;
    }
    *(_QWORD *)v152 = v34;
    v35 = v158;
    if ( v158 == 4 )
    {
      if ( (*(_DWORD *)(v32 + 4) & 2) == 0 && (*(_DWORD *)(v32 + 24) & 0x40000) != 0 )
      {
        v141 = 3LL << *(_BYTE *)(v32 + 492);
        v142 = v141 + (*(_QWORD *)(v32 + 408) << *(_BYTE *)(v32 + 488));
        v143 = v141 + (*(_QWORD *)(v32 + 416) << *(_BYTE *)(v32 + 488));
        v127 = *(_QWORD *)v154;
        if ( *(_QWORD *)v154
          && *(_QWORD *)v154 != v143
          && *(_QWORD *)v154 != *(_QWORD *)(v32 + 424) * *(unsigned int *)(v32 + 364)
          && *(_QWORD *)v154 != v142 )
        {
          goto LABEL_676;
        }
        v144 = *(_DWORD *)(v32 + 360);
        if ( v144 <= *(_DWORD *)(v32 + 364) )
        {
          v144 = *(_DWORD *)(v32 + 364);
        }
        v128 = v153;
        if ( (unsigned int)v153 > v144 )
        {
LABEL_676:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000049A, 0x1C0589u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return 3221226650LL;
          }
          v140 = 1836426;
          goto LABEL_660;
        }
      }
      else
      {
        v127 = *(_QWORD *)v154;
        v128 = v153;
      }
      v129 = v161;
      if ( (*(_DWORD *)(v161 + 4) & 0x100) == 0 )
      {
        v130 = *(_QWORD *)(FsContext + 32);
        if ( v130 <= v127 )
        {
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741807, Irp != 0LL, 0);
          return 3221225489LL;
        }
        if ( v130 < v166 )
        {
          v128 = v130 - v127;
          LODWORD(v153) = v130 - v127;
        }
      }
      if ( !v149 )
      {
        *(_QWORD *)(*(_QWORD *)(v34 + 200) + 40LL) = 0LL;
        v34 = (__int64)Context;
        Context[12].Blink[3].Flink = (_LIST_ENTRY *)KeGetCurrentThread();
        v128 = v153;
        LODWORD(Context[12].Blink[3].Blink) = v153;
        Context[12].Blink[4].Flink = 0LL;
        Context[12].Blink[4].Blink = *(_LIST_ENTRY **)(*(_QWORD *)(FsContext + 184) + 104LL);
        LODWORD(Context[12].Blink->Flink) |= 4u;
        if ( (*(_DWORD *)(FsContext + 512) & 0x400000) != 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x20u;
        }
        if ( (*(_DWORD *)(v129 + 4) & 0x10) == 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x200u;
        }
        if ( (*(_DWORD *)(v129 + 4) & 0x20) == 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x400u;
        }
        if ( (*(_DWORD *)(v129 + 4) & 0x40) == 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x800u;
        }
        v127 = *(_QWORD *)v154;
      }
      LODWORD(BytesRead) = v128;
      v131 = NtfsVolumeDasdIo(v34, Irp, FsContext, v129, v127, BytesRead);
      v118 = v131;
      Exception = v131;
      if ( v131 >= 0 )
      {
        NtfsUpdateFileTimestampsForAccess(*(__int64 *)v165, v167, v129);
      }
      if ( v159 && !v16 && v131 >= 0 )
      {
        CurrentStackLocation->FileObject->CurrentByteOffset.QuadPart = Irp->IoStatus.Information + *(_QWORD *)v154;
      }
      if ( v149 )
      {
        v118 = Exception;
        if ( NtfsStatusDebugFlags
          && Exception
          && Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && (unsigned int)(Exception - 298) > 1
          && (unsigned int)Exception < 0xFFFFFFED
          && Exception != STATUS_CANT_WAIT
          && Exception != STATUS_MORE_PROCESSING_REQUIRED
          && Exception != STATUS_END_OF_FILE
          && (unsigned int)(Exception + 2147483643) > 1
          && Exception != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C00C9u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v118, Irp != 0LL, v131 >= 0);
      }
      return v118;
    }
    v36 = v167;
    if ( v16 )
    {
      v121 = (_QWORD *)(*(_QWORD *)(v32 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
      v122 = *(_DWORD *)(v167 + 4);
      v123 = (unsigned int)v153;
      v150 = v153;
      v124 = (unsigned int)v153;
      if ( (v122 & 0x100) != 0 )
      {
        if ( FsContext == *(_QWORD *)(v32 + 64) )
        {
          ++v121[52];
          v121[53] += v124;
        }
        else
        {
          ++v121[7];
          v121[8] += v124;
        }
        v34 = (__int64)Context;
        *(_QWORD *)v152 = Context;
        if ( FsContext == *(_QWORD *)(v32 + 48) )
        {
          ++v121[14];
          v121[15] += v123;
        }
        else if ( FsContext == *(_QWORD *)(v32 + 32) )
        {
          ++v121[28];
          v121[29] += v123;
        }
        else if ( FsContext == *(_QWORD *)(v32 + 72) )
        {
          ++v121[32];
          v121[33] += v123;
        }
        else if ( FsContext == *(_QWORD *)(v32 + 208) )
        {
          ++v121[40];
          v121[41] += v123;
        }
      }
      else
      {
        v34 = (__int64)Context;
        *(_QWORD *)v152 = Context;
        if ( *(_DWORD *)(FsContext + 256) == 128 )
        {
          ++v121[1];
          v121[2] += v124;
        }
        else
        {
          ++v121[48];
          v121[49] += v124;
        }
      }
    }
    else
    {
      v150 = v153;
    }
    if ( v16 || !v148 )
    {
      *(_DWORD *)(FsContext + 224) = 0;
    }
    if ( v148 && *(_DWORD *)(v36 + 8) <= 3u )
    {
      if ( v34 == *(_QWORD *)(v34 + 136) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000010, 0x1C07F2u);
        }
        NtfsRaiseStatusInternal((__int64)Context, 0xC0000010, 0LL, 0LL, 1837042LL);
      }
      v39 = v147;
LABEL_94:
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
      {
        if ( (v39 & 0x10) == 0 )
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v102 = FsContext;
          }
          else
          {
            v102 = *(_QWORD *)(FsContext + 184);
          }
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v102 + 104) + 64LL), 1u);
          v39 |= 0x18u;
          LOBYTE(v147) = v39;
        }
        NtfsUpdateScbFromAttribute(v34, FsContext, 0LL);
        if ( (v39 & 8) != 0 )
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v103 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
          }
          else
          {
            v103 = *(_ERESOURCE **)(FsContext + 8);
          }
          ExReleaseResourceLite(v103);
          v39 &= 0xE7u;
          LOBYTE(v147) = v39;
        }
      }
      if ( *(_DWORD *)(FsContext + 256) == 128 && (unsigned __int8)*(_WORD *)(FsContext + 460) >= 2u )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x1C0810u);
        }
        NtfsRaiseStatusInternal((__int64)Context, 0xC00000BB, 0LL, 0LL, 1837072LL);
      }
      if ( v35 == 2 && !v16 )
      {
        if ( (v147 & 0x100) == 0 )
        {
          Exception = FsRtlCheckOplock((POPLOCK)(FsContext + 88), Irp, (PVOID)v34, NtfsOplockComplete, NtfsPrePostIrp);
          if ( Exception )
          {
            Irp = 0LL;
            Context = 0LL;
            Status = Exception;
            if ( !NtfsStatusDebugFlags
              || ((Exception - 294) & 0xFFFFFFFA) == 0 && Exception != STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED
              || (unsigned int)Exception >= 0xFFFFFFED
              || Exception == STATUS_CANT_WAIT
              || Exception == STATUS_MORE_PROCESSING_REQUIRED
              || Exception == STATUS_END_OF_FILE
              || (unsigned int)(Exception + 2147483643) <= 1
              || Exception == STATUS_PENDING )
            {
              *(_QWORD *)v152 = 0LL;
              v63 = 0LL;
            }
            else
            {
              NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x1C082Du);
              *(_QWORD *)v152 = 0LL;
              v63 = 0LL;
            }
            goto LABEL_112;
          }
          if ( !*(_BYTE *)(FsContext + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x4000005) == 1
              && *(_WORD *)FsContext == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
            {
              if ( *(_DWORD *)(FsContext + 452)
                || (v104 = *(_QWORD *)(FsContext + 584)) != 0 && *(_BYTE *)(v104 + 16)
                || (v105 = *(_QWORD *)(FsContext + 192),
                    (*(_DWORD *)(v105 + 4) & 0x2000000) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000000) != 0)
                || *(_QWORD *)(FsContext + 528)
                || *(_QWORD *)(v105 + 40) )
              {
                v158 = 2;
                *(_BYTE *)(FsContext + 5) = 2;
              }
              else
              {
                v158 = 1;
                *(_BYTE *)(FsContext + 5) = 1;
              }
            }
            else
            {
              v158 = 0;
              *(_BYTE *)(FsContext + 5) = 0;
            }
          }
        }
        v70 = *(FILE_LOCK **)(FsContext + 584);
        if ( v70 && !FsRtlCheckLockForReadAccess(v70, Irp) )
        {
          Status = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1C0842u);
          }
          Exception = STATUS_FILE_LOCK_CONFLICT;
          *(_QWORD *)v152 = Context;
          v63 = (__int64)Context;
          goto LABEL_112;
        }
      }
      v56 = BYTE1(v147) & 1;
      if ( ((v147 & 0x100) != 0 || (v147 & 0x200) != 0) && !v149 )
      {
        v149 = 1;
        *(_DWORD *)(v34 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v34 + 200) + 3LL) |= 1u;
      }
      if ( (*(_DWORD *)(FsContext + 512) & 0x10000000) != 0 )
      {
        *(_DWORD *)(v34 + 12) |= 0x10000000u;
        NtfsLockUserBuffer(v34, Irp, IoWriteAccess, v150);
      }
      if ( v56 )
      {
        FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
        v113 = *((_QWORD *)Entry + 33);
        v58 = *(_QWORD *)(v113 + 8);
        v169 = v58;
        v59 = *(_QWORD *)(v113 + 16);
        v170 = v59;
        FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
      }
      else
      {
        NtfsGetScbFileSizes(FsContext, &v175, 0);
        v58 = *((_QWORD *)&v175 + 1);
        v169 = *((_QWORD *)&v175 + 1);
        v59 = v176;
        v170 = v176;
      }
      v60 = v156;
      if ( v156 )
      {
        if ( *(_DWORD *)(FsContext + 256) == 128
          && *(_BYTE *)(FsContext + 460)
          && (*(_DWORD *)(FsContext + 200) & 8) == 0
          && (v147 & 0x100) == 0 )
        {
          v58 = -*(_DWORD *)(FsContext + 452) & (unsigned __int64)(*(_DWORD *)(FsContext + 452) - 1 + v58);
          v169 = v58;
        }
        if ( (*(_DWORD *)(FsContext + 512) & 1) != 0 )
        {
          *(_QWORD *)v154 += *(_QWORD *)(v164 + 1952);
          v61 = *(_QWORD *)v154 + (unsigned int)v150;
          v166 = v61;
        }
        else
        {
          v61 = v166;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v62 = *(_QWORD *)v152;
        v60 = v156;
        if ( TopLevelIrp->AssociatedIrp.MasterIrp == (_IRP *)2 )
        {
          *(_DWORD *)(*(_QWORD *)v152 + 12LL) |= 0x800u;
        }
      }
      else
      {
        v61 = v166;
        v62 = *(_QWORD *)v152;
      }
      if ( *(__int64 *)v154 < v58 )
      {
        if ( v61 > v58 )
        {
          v88 = *(_QWORD *)(FsContext + 528);
          if ( v88 && (*(_DWORD *)(v88 + 24) & 0x40) != 0 && v60 )
          {
            NtfsFillIrpBuffer(v62, (__int64)Irp, v61 - v58, v58 - v154[0], 0);
          }
          v150 = v58 - v154[0];
          LODWORD(v153) = v58 - v154[0];
          v61 = *(_QWORD *)v154 + (unsigned int)(v58 - v154[0]);
          v166 = v61;
          Length = v58 - v154[0];
        }
        if ( ((*(_DWORD *)(FsContext + 200) & 8) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000) != 0) && v148 )
        {
          if ( (v39 & 0x10) == 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v92 = FsContext;
            }
            else
            {
              v92 = *(_QWORD *)(FsContext + 184);
            }
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v92 + 104) + 64LL), 1u);
            v39 |= 0x18u;
            LOBYTE(v147) = v39;
          }
          if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
          {
            if ( (v147 & 0x100) == 0 || *(_QWORD *)(FsContext + 32) >= v58 )
            {
              *(_QWORD *)(*(_QWORD *)(v62 + 200) + 80LL) = 15LL;
              v101 = v150;
              if ( (unsigned int)v150 >= (__int64)(*(_QWORD *)(FsContext + 32) - *(_QWORD *)v154) )
              {
                v101 = *(_DWORD *)(FsContext + 32) - v154[0];
              }
              LODWORD(PostIrpRoutine) = v101;
              NtfsNonCachedResidentRead((_LIST_ENTRY *)v62, (__int64)Irp, FsContext, v154[0], (size_t)PostIrpRoutine);
            }
            Status = 0;
            Exception = 0;
            v63 = *(_QWORD *)v152;
LABEL_113:
            if ( Irp )
            {
              if ( Status >= 0 && (v147 & 0x100) != 0 && (v39 & 0x40) == 0 )
              {
                TxfReadVersion(
                  (_LIST_ENTRY *)v63,
                  (__int64)Irp,
                  *(_FILE_OBJECT **)v165,
                  (__int64)Entry,
                  (__int64)v154,
                  Length,
                  v148);
                Status = Irp->IoStatus.Status;
                Exception = Status;
              }
              v65 = v156;
              v66 = v159;
              if ( v156 || !v159 )
              {
                v69 = CurrentStackLocation;
              }
              else
              {
                if ( (Status & 0xC0000000) == 0xC0000000 )
                {
                  Information = 0LL;
                }
                else
                {
                  Information = Irp->IoStatus.Information;
                }
                v68.QuadPart = Information + *(_QWORD *)v154;
                v69 = CurrentStackLocation;
                CurrentStackLocation->FileObject->CurrentByteOffset = v68;
                v65 = v156;
                v66 = v159;
              }
              if ( Status >= 0 && v66 && !v65 )
              {
                NtfsUpdateFileTimestampsForAccess((__int64)v69->FileObject, *(_QWORD *)(FsContext + 184), v161);
              }
              v80 = *(_QWORD *)(v63 + 136);
              if ( v63 != v80 && *(_BYTE *)(v63 + 28) == 3 )
              {
                v80 = v63;
              }
              v81 = *(_DWORD *)(v80 + 20);
              if ( v81 < 0 )
              {
                NtfsRaiseStatusInternal(v63, v81, 0LL, 0LL, 0LL);
              }
              if ( Status < 0 && *(_DWORD *)(v80 + 24) )
              {
                NtfsRaiseStatusInternal(v63, Status, 0LL, 0LL, 0LL);
              }
              if ( *(_DWORD *)(v63 + 248) || *(_DWORD *)(v63 + 252) )
              {
                NtfsWriteUsnJournalChanges(v63);
                NtfsCommitCurrentTransaction(v63);
                v82 = *(_DWORD *)(v80 + 20);
                if ( v82 < 0 )
                {
                  NtfsRaiseStatusInternal(v63, v82, 0LL, 0LL, 0LL);
                }
              }
            }
            if ( (v147 & 0x100) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Entry + 2) + 44LL));
              v39 = v147;
            }
            if ( (v39 & 0x20) != 0 )
            {
              v132 = (volatile signed __int32 *)Entry;
              v133 = *((_QWORD *)Entry + 2);
              if ( v133 )
              {
                v134 = *(_QWORD *)(v133 + 64);
              }
              else
              {
                v134 = 0LL;
              }
              v135 = 0;
              do
              {
                v136 = 0LL;
                if ( v134 && !v135 )
                {
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v134 + 136), 1u);
                  v135 = 1;
                }
                _InterlockedDecrement(v132 + 1);
                if ( !*((_DWORD *)v132 + 1) )
                {
                  v136 = (volatile signed __int32 *)*((_QWORD *)v132 + 5);
                  TxfDeleteTxfVscb((char *)v132);
                  v135 = 0;
                }
                v132 = v136;
              }
              while ( v136 );
              if ( v135 && v134 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v134 + 136));
              }
              v39 = v147;
            }
            if ( (v39 & 1) != 0 )
            {
              if ( (v39 & 2) != 0 )
              {
                NtfsReleasePagingRefCount(v172, *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL), v57);
              }
              else
              {
                if ( *(_WORD *)FsContext == 1794 )
                {
                  v117 = FsContext;
                }
                else
                {
                  v117 = *(_QWORD *)(FsContext + 184);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v117 + 112));
              }
            }
            if ( (v39 & 0x10) != 0 )
            {
              if ( *(_WORD *)FsContext == 1794 )
              {
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(FsContext + 104) + 64LL));
              }
              else
              {
                ExReleaseResourceLite(*(PERESOURCE *)(FsContext + 8));
              }
            }
            v118 = Exception;
            if ( NtfsStatusDebugFlags )
            {
              v119 = Exception < 0;
              if ( !Exception )
              {
                goto LABEL_514;
              }
              if ( Exception != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                && (unsigned int)(Exception - 298) > 1
                && (unsigned int)Exception < 0xFFFFFFED
                && Exception != STATUS_CANT_WAIT
                && Exception != STATUS_MORE_PROCESSING_REQUIRED
                && Exception != STATUS_END_OF_FILE
                && (unsigned int)(Exception + 2147483643) > 1
                && Exception != STATUS_PENDING )
              {
                NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C00C9u);
              }
            }
            v119 = (v118 & 0x80000000) != 0;
LABEL_514:
            LOBYTE(v5) = !v119;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v118, Irp != 0LL, v5);
            return v118;
          }
          if ( (v39 & 8) != 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v93 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
            }
            else
            {
              v93 = *(_ERESOURCE **)(FsContext + 8);
            }
            ExReleaseResourceLite(v93);
            v39 &= 0xE7u;
            LOBYTE(v147) = v39;
          }
        }
        if ( !v148 )
        {
          v63 = *(_QWORD *)v152;
          Status = NtfsCachedRead(
                     *(__int64 *)v152,
                     *(_FILE_OBJECT **)v165,
                     Irp,
                     FsContext,
                     *(LARGE_INTEGER *)v154,
                     v150,
                     &v147,
                     (__int64)Entry);
          Exception = Status;
          if ( Status == 259 )
          {
            Irp = 0LL;
            v63 = 0LL;
            Context = 0LL;
          }
          goto LABEL_112;
        }
        if ( (v147 & 0x100) == 0
          && (*(_BYTE *)(FsContext + 4) & 0x20) != 0
          && *(_BYTE *)(FsContext + 460)
          && !NtfsReserveClusters(v62, FsContext, *(__int64 *)v154, v150, 0) )
        {
          NtfsAllocateDiskFullContext(v62, (unsigned int)v150, 0x27B001C096BLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C096Cu);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837420LL);
        }
        if ( *(_QWORD *)(FsContext + 504)
          && *(int *)(FsContext + 200) >= 0
          && !v149
          && qword_140099A40
          && *(_DWORD *)(FsContext + 256) == 128 )
        {
          v149 = 1;
          *(_DWORD *)(v62 + 12) |= 1u;
          *(_BYTE *)(*(_QWORD *)(v62 + 200) + 3LL) |= 1u;
        }
        if ( (v147 & 0x100) == 0
          && (*(_DWORD *)(FsContext + 512) & 0x40000) == 0
          && *(_BYTE *)(FsContext + 460)
          && *(_DWORD *)(FsContext + 256) == 128 )
        {
          if ( (v39 & 0x10) == 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v95 = FsContext;
            }
            else
            {
              v95 = *(_QWORD *)(FsContext + 184);
            }
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v95 + 104) + 64LL), 1u);
            v39 |= 0x18u;
            LOBYTE(v147) = v39;
          }
          v96 = *(_QWORD *)(FsContext + 464);
          if ( v61 > v96 )
          {
            if ( v96 <= *(__int64 *)v154 )
            {
              v63 = *(_QWORD *)v152;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v152 + 200LL) + 80LL) = 1LL;
              v112 = (unsigned int)v150;
              NtfsFillIrpBuffer(v63, (__int64)Irp, v150, 0, 0);
              Irp->IoStatus.Information = v112;
              Status = 0;
              Exception = 0;
              goto LABEL_113;
            }
            v150 = v96 - v154[0];
            LODWORD(v153) = v96 - v154[0];
            if ( !v149 )
            {
              v149 = 1;
              *(_DWORD *)(v62 + 12) |= 1u;
            }
          }
          if ( (v39 & 8) != 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v97 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
            }
            else
            {
              v97 = *(_ERESOURCE **)(FsContext + 8);
            }
            ExReleaseResourceLite(v97);
            v39 &= 0xE7u;
            LOBYTE(v147) = v39;
          }
        }
        if ( v61 <= v59 )
        {
          v71 = v156;
          goto LABEL_143;
        }
        if ( (v147 & 0x100) == 0 && *(_BYTE *)(FsContext + 460) )
        {
          if ( (v39 & 0x10) == 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v109 = FsContext;
            }
            else
            {
              v109 = *(_QWORD *)(FsContext + 184);
            }
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v109 + 104) + 64LL), 1u);
            v39 |= 0x18u;
            LOBYTE(v147) = v39;
          }
          if ( v59 < *(_QWORD *)(FsContext + 464) )
          {
            v59 = *(_QWORD *)(FsContext + 464);
          }
          v170 = v59;
        }
        if ( v61 <= v59 )
        {
          v71 = v156;
        }
        else
        {
          if ( *(__int64 *)v154 >= v59 )
          {
            if ( (v147 & 0x100) == 0 && v156 && (*(_BYTE *)(FsContext + 4) & 0x20) != 0 )
            {
              v63 = *(_QWORD *)v152;
              if ( (*(_WORD *)(FsContext + 460) & 0x80FF) == 0x8000 )
              {
                v94 = v150;
                if ( !NtfsReserveClusters(*(__int64 *)v152, FsContext, *(__int64 *)v154, v150, 0) )
                {
                  NtfsAllocateDiskFullContext(v63, v94, 0x27D001C0A77LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C0A78u);
                  }
                  NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837688LL);
                }
              }
            }
            else
            {
              v63 = *(_QWORD *)v152;
            }
            *(_QWORD *)(*(_QWORD *)(v63 + 200) + 80LL) = 1LL;
            NtfsFillIrpBuffer(v63, (__int64)Irp, v150, 0, 0);
            Irp->IoStatus.Information = (unsigned int)v150;
            Status = 0;
            Exception = 0;
            goto LABEL_113;
          }
          v110 = v59 - v154[0];
          if ( v150 < v110 )
          {
            v110 = v150;
          }
          v150 = v110;
          LODWORD(v153) = v110;
          if ( !v149 )
          {
            v149 = 1;
            *(_DWORD *)(v62 + 12) |= 1u;
          }
          v71 = v156;
          if ( (v147 & 0x100) == 0 )
          {
            if ( v156 )
            {
              if ( (*(_BYTE *)(FsContext + 4) & 0x20) != 0 && (*(_WORD *)(FsContext + 460) & 0x80FF) == 0x8000 )
              {
                v111 = Length - v110;
                if ( !NtfsReserveClusters(v62, FsContext, *(_QWORD *)v154 + v110, Length - v110, 0) )
                {
                  NtfsAllocateDiskFullContext(v62, v111, 0x27C001C0A5ELL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C0A5Fu);
                  }
                  NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837663LL);
                }
              }
            }
          }
        }
        if ( (v39 & 8) != 0 )
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v114 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
          }
          else
          {
            v114 = *(_ERESOURCE **)(FsContext + 8);
          }
          ExReleaseResourceLite(v114);
          v39 &= 0xE7u;
          LOBYTE(v147) = v39;
        }
LABEL_143:
        if ( (v147 & 0x100) != 0 )
        {
          v99 = *(_QWORD *)(FsContext + 40);
          if ( *(__int64 *)v154 >= v99 )
          {
            v75 = 0;
            v73 = v150;
          }
          else
          {
            v73 = v150;
            if ( *(_QWORD *)v154 + (unsigned int)v150 > v99 )
            {
              v75 = v99 - v154[0];
            }
            else
            {
              v75 = v150;
            }
          }
          v72 = *(_DWORD *)(*(_QWORD *)(v62 + 96) + 364LL);
          if ( ((v72 - 1) & v154[0]) != 0 )
          {
LABEL_146:
            if ( !v75 )
            {
LABEL_159:
              Status = Irp->IoStatus.Status;
              Exception = Status;
              if ( Status < 0 )
              {
                *(_DWORD *)(v62 + 20) = Status;
                v106 = Exception;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != STATUS_MORE_PROCESSING_REQUIRED
                  && Exception != STATUS_END_OF_FILE
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C0BDAu);
                }
                v107 = FsRtlNormalizeNtstatus(v106, STATUS_UNEXPECTED_IO_ERROR);
                ExRaiseStatus(v107);
              }
              v57 = Length;
              Irp->IoStatus.Information = Length;
              v63 = *(_QWORD *)v152;
              if ( (unsigned int)v57 > v73 )
              {
                NtfsFillIrpBuffer(*(__int64 *)v152, (__int64)Irp, v57 - v73, v73, 0);
              }
              goto LABEL_113;
            }
            if ( (*(_BYTE *)(v164 + 8204) & 1) != 0
              && (*(_DWORD *)(FsContext + 200) & 0x20000) == 0
              && IoGetIoPriorityHint(Irp) > IoPriorityLow )
            {
              if ( (v115 = *(_DWORD *)(FsContext + 256), v115 == 128) && !*(_WORD *)(FsContext + 264) || v115 == 160 )
              {
                if ( ((*(_DWORD *)(v167 + 8) - 2) & 0xFFFFFFFB) != 0 )
                {
                  NtfsHeatLogIo(Irp, v167);
                }
              }
            }
            if ( !v149 )
            {
              v85 = *(_QWORD *)(v62 + 200);
              if ( v71 && (v39 & 1) == 0 )
              {
                v86 = v171;
                if ( (v39 & 0x10) != 0 )
                {
                  *(_QWORD *)(v85 + 40) = *(_QWORD *)(FsContext + 8);
                }
                else
                {
                  *(_QWORD *)(v85 + 40) = 0LL;
                }
                v86[12].Blink[3].Flink = (_LIST_ENTRY *)KeGetCurrentThread();
                LODWORD(v86[12].Blink[3].Blink) = Length;
                v86[12].Blink[4].Flink = 0LL;
                v86[12].Blink[4].Blink = *(_LIST_ENTRY **)(*(_QWORD *)(FsContext + 184) + 104LL);
                LODWORD(v86[12].Blink->Flink) |= 4u;
                v77 = (*(_DWORD *)(FsContext + 512) & 0x400000) == 0;
                *(_QWORD *)v152 = Context;
                if ( !v77 )
                {
                  LODWORD(Context[12].Blink->Flink) |= 0x20u;
                }
                v87 = v161;
                if ( v161 )
                {
                  if ( (*(_DWORD *)(v161 + 4) & 0x10) == 0 )
                  {
                    LODWORD(Context[12].Blink->Flink) |= 0x200u;
                  }
                  if ( (*(_DWORD *)(v87 + 4) & 0x20) == 0 )
                  {
                    LODWORD(Context[12].Blink->Flink) |= 0x400u;
                  }
                  if ( (*(_DWORD *)(v87 + 4) & 0x40) == 0 )
                  {
                    LODWORD(Context[12].Blink->Flink) |= 0x800u;
                  }
                }
                v76 = v153;
                v150 = v153;
                v39 = v147;
LABEL_150:
                if ( (v147 & 0x400) != 0 )
                {
                  v77 = *(_BYTE *)(FsContext + 460) == 0;
                  if ( !*(_BYTE *)(FsContext + 460) )
                  {
                    v63 = *(_QWORD *)v152;
                    if ( (*(_DWORD *)(*(_QWORD *)v152 + 16LL) & 0x40) != 0 )
                    {
                      Status = -1073741811;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1C0B50u);
                      }
                      Exception = STATUS_INVALID_PARAMETER;
                      v63 = (__int64)Context;
                      goto LABEL_112;
                    }
                    if ( (v147 & 0x100) == 0 || v75 > Length )
                    {
                      v75 = v76;
                    }
                    v78 = NtfsNonCachedNonAlignedIo(*(_LIST_ENTRY **)v152, Irp, FsContext, *(__int64 *)v154, v75);
                    goto LABEL_155;
                  }
                }
                else
                {
                  v77 = *(_BYTE *)(FsContext + 460) == 0;
                }
                if ( !v77 )
                {
                  v75 = v76;
                }
                v63 = *(_QWORD *)v152;
                v78 = NtfsNonCachedIo(*(__int64 *)v152, (__int64)Irp, FsContext, *(LARGE_INTEGER *)v154, v75, 0);
LABEL_155:
                Exception = v78;
                Status = v78;
                if ( v78 == STATUS_PENDING )
                {
                  v39 &= 0xEEu;
                  LOBYTE(v147) = v39;
                  *(_QWORD *)(v63 + 200) = 0LL;
                  Irp = 0LL;
                  goto LABEL_113;
                }
                if ( v78 >= 0 )
                {
                  *(_BYTE *)(*(_QWORD *)(v63 + 200) + 3LL) |= 1u;
                }
                v73 = v150;
                v62 = *(_QWORD *)v152;
                goto LABEL_159;
              }
              CurrentThread = *(struct _KTHREAD **)(FsContext + 16);
              *(_QWORD *)(v85 + 40) = CurrentThread;
              v90 = (v39 & 2) != 0;
              if ( (v39 & 2) == 0 )
              {
                CurrentThread = KeGetCurrentThread();
                v62 = (__int64)Context;
                *(_QWORD *)v152 = Context;
                v39 = v147;
                v150 = v153;
              }
              *(_QWORD *)(*(_QWORD *)(v62 + 200) + 48LL) = CurrentThread;
              *(_DWORD *)(*(_QWORD *)(v62 + 200) + 56LL) = Length;
              *(_QWORD *)(*(_QWORD *)(v62 + 200) + 64LL) = 0LL;
              *(_QWORD *)(*(_QWORD *)(v62 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL);
              **(_DWORD **)(v62 + 200) |= 4u;
              if ( (*(_DWORD *)(FsContext + 512) & 0x400000) != 0 )
              {
                **(_DWORD **)(v62 + 200) |= 0x20u;
              }
              if ( v90 )
              {
                **(_DWORD **)(v62 + 200) |= 0x10000u;
              }
              v91 = v161;
              if ( v161 )
              {
                if ( (*(_DWORD *)(v161 + 4) & 0x10) == 0 )
                {
                  **(_DWORD **)(v62 + 200) |= 0x200u;
                }
                if ( (*(_DWORD *)(v91 + 4) & 0x20) == 0 )
                {
                  **(_DWORD **)(v62 + 200) |= 0x400u;
                }
                if ( (*(_DWORD *)(v91 + 4) & 0x40) == 0 )
                {
                  **(_DWORD **)(v62 + 200) |= 0x800u;
                }
              }
            }
            v76 = v150;
            goto LABEL_150;
          }
          v74 = v75 - 1;
        }
        else
        {
          v72 = *(_DWORD *)(*(_QWORD *)(v62 + 96) + 364LL);
          v73 = v150;
          v74 = v150 - 1;
        }
        v75 = -v72 & (v72 + v74);
        goto LABEL_146;
      }
      *(_QWORD *)(*(_QWORD *)(v62 + 200) + 80LL) = 18LL;
      Status = -1073741807;
      Exception = STATUS_END_OF_FILE;
      *(_QWORD *)v152 = Context;
      v63 = (__int64)Context;
LABEL_112:
      v39 = v147;
      goto LABEL_113;
    }
    v37 = IoGetTopLevelIrp();
    v177 = v37;
    if ( HIBYTE(v37->Type) )
    {
      Flink = (__int64)v37->AssociatedIrp.MasterIrp->ThreadListEntry.Flink;
      if ( (*(_DWORD *)(Flink + 4) & 0x200) == 0 )
      {
        LOBYTE(v37->Type) = 0;
      }
    }
    if ( v16 )
    {
      if ( !*(_QWORD *)(FsContext + 16)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(FsContext + 184) + 112LL)) )
      {
        if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C07C4u);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836996LL);
        }
        v39 = v147;
        goto LABEL_89;
      }
      v116 = *(_QWORD *)(FsContext + 184);
      if ( (*(_DWORD *)(v116 + 4) & 0x100) != 0 )
      {
        if ( *(_WORD *)FsContext == 1794 )
        {
          v116 = FsContext;
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v116 + 104) + 64LL), 1u) )
        {
          NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836959LL);
        }
        v39 = v147 | 0x10;
      }
      else
      {
        if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7 )
        {
          if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v34, FsContext, 1u) )
          {
            NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836937LL);
          }
        }
        else
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL) + 64LL)) )
          {
            v39 = v147;
            goto LABEL_479;
          }
          if ( !(unsigned __int8)NtfsAcquirePagingShared(v34, FsContext, 1u, 0LL) )
          {
            NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836950LL);
          }
        }
        v39 = v147 | 1;
      }
      LOBYTE(v147) = v39;
LABEL_479:
      if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C07ABu);
        }
        NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836971LL);
      }
      goto LABEL_89;
    }
    v163 = 0;
    v181 = 0;
    v40 = *(_BYTE *)(FsContext + 460) || (v147 & 0x200) != 0;
    v41 = !v148 || v40;
    v42 = v149 || v148 && !v159 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
    if ( (*(_DWORD *)(v34 + 12) & 0x100) != 0
      || v41
      && (v43 = *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 24LL),
          v34 = (__int64)Context,
          *(_QWORD *)v152 = Context,
          v150 = v153,
          !v43)
      || v148 && *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && !*(_DWORD *)(FsContext + 544)
      || (v44 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v44 + 24) & 0x1000) != 0
      || (v148 && v40 || Entry) && !*(_QWORD *)(FsContext + 280) )
    {
      v83 = 0LL;
      v84 = 0;
      v155 = 0;
      if ( *(_WORD *)FsContext == 1794 )
      {
        v83 = FsContext;
      }
      else if ( *(_QWORD *)(FsContext + 16) )
      {
        v83 = *(_QWORD *)(FsContext + 184);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v83 + 16) & 0x200) == 0
          || (*(_DWORD *)(v34 + 16) & 0x40000000) != 0
          || (*(_DWORD *)(*(_QWORD *)(v34 + 136) + 16LL) & 0x40000000) != 0
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v83 + 96) + 2160LL)) )
        {
          if ( v84 )
          {
            goto LABEL_195;
          }
        }
        else
        {
          if ( v84 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v83 + 112));
            v84 = 0;
            v155 = 0;
          }
          if ( !v42 )
          {
LABEL_195:
            v48 = v84;
            v51 = v147 | 4;
            LOBYTE(v147) = v147 | 4;
            v163 = v84;
            goto LABEL_80;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v83 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v84 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v83 + 112), v42);
        v155 = v84;
        if ( !v84 )
        {
          goto LABEL_195;
        }
      }
    }
    if ( !v148
      || v40
      || _bittest16((const signed __int16 *)(FsContext + 460), 0xEu)
      || IoGetIoPriorityHint(Irp) < IoPriorityNormal )
    {
      v45 = 0LL;
    }
    else
    {
      v45 = &v181;
    }
    v46 = NtfsAcquirePagingShared(v34, FsContext, v42, v45);
    v48 = v46;
    v163 = v46;
    if ( v46 )
    {
      if ( v41 )
      {
        v49 = *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 24LL);
        v34 = (__int64)Context;
        *(_QWORD *)v152 = Context;
        if ( !v49 )
        {
          v150 = v153;
          goto LABEL_365;
        }
        Flink = (unsigned int)v153;
        v150 = v153;
      }
      if ( v148 && *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && !*(_DWORD *)(FsContext + 544)
        || (v50 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v50 + 24) & 0x1000) != 0
        || (v148 && v40 || Entry) && !*(_QWORD *)(FsContext + 280) )
      {
LABEL_365:
        if ( v181 )
        {
          NtfsReleasePagingRefCount(v172, *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL), v47);
        }
        else
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v108 = FsContext;
          }
          else
          {
            v108 = *(_QWORD *)(FsContext + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v108 + 112));
        }
        v181 = 0;
        v48 = NtfsAcquirePagingResourceExclusive(v34, FsContext, v42);
        v51 = v147 | 4;
        LOBYTE(v147) = v147 | 4;
        v163 = v48;
LABEL_80:
        if ( !v48 )
        {
          NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836695LL);
        }
        v39 = v51 & 0xFC | 1 | (2 * (v181 & 1));
        LOBYTE(v147) = v39;
        if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C06A3u);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836707LL);
        }
        v52 = *(_WORD *)(FsContext + 460);
        if ( (_BYTE)v52 && (*(_DWORD *)(v34 + 16) & 0x40) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000047B, 0x1C06B2u);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC000047B, 0LL, 0LL, 1836722LL);
        }
        if ( v148 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) )
          {
            if ( !*(_DWORD *)(FsContext + 544) && !(_BYTE)v52 )
            {
              Exception = NtfsCacheCoherencyFlush(
                            v34,
                            Flink,
                            FsContext,
                            *(__int64 *)v154,
                            (unsigned int)v150,
                            0,
                            *(_DWORD *)(FsContext + 220) == 0);
              if ( Exception < 0 )
              {
                v100 = Exception;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != STATUS_MORE_PROCESSING_REQUIRED
                  && Exception != STATUS_END_OF_FILE
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C06D4u);
                }
                NtfsRaiseStatusInternal((__int64)Context, v100, 0LL, 0LL, 1836756LL);
              }
            }
          }
        }
        v53 = *(_QWORD *)(FsContext + 528);
        if ( v53 && (*(_DWORD *)(v53 + 24) & 0x1000) != 0 )
        {
          TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v34, FsContext, v148);
        }
        if ( v161 && (*(_DWORD *)(v161 + 4) & 0x8000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC0000128, 0x1C06FFu);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC0000128, 0LL, 0LL, 1836799LL);
        }
        if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x1C0707u);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC0000008, 0LL, 0LL, 1836807LL);
        }
        if ( v148 && (*(_BYTE *)(FsContext + 460) || (v147 & 0x200) != 0) )
        {
          v148 = 0;
          *(_BYTE *)(*(_QWORD *)(v34 + 200) + 3LL) |= 2u;
          if ( !*(_QWORD *)(FsContext + 280) )
          {
            FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
            *(_QWORD *)(v34 + 56) = FsContext;
            NtfsCreateInternalAttributeStream(v34, FsContext, 0, 0, 0LL, 0LL);
            *(_QWORD *)(v34 + 56) = 0LL;
            FsRtlReleaseEofLock(FsContext + 120, FsContext + 160);
          }
          if ( (v147 & 0x100) == 0 && (v147 & 0x200) == 0 )
          {
            *(_QWORD *)v165 = *(_QWORD *)(FsContext + 280);
          }
        }
LABEL_89:
        v54 = *(_DWORD *)(FsContext + 512);
        if ( (v54 & 0x10000) != 0 )
        {
          v55 = STATUS_VOLUME_DISMOUNTED;
        }
        else
        {
          v55 = (v54 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        Exception = v55;
        if ( (v54 & 0x40) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1C07DCu);
          }
          Exception = STATUS_FILE_DELETED;
        }
        else if ( v55 >= 0 )
        {
          v35 = v158;
          goto LABEL_94;
        }
        v98 = Exception;
        if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C07E4u);
        }
        NtfsRaiseStatusInternal((__int64)Context, v98, 0LL, 0LL, 1837028LL);
      }
    }
    v51 = v147;
    goto LABEL_80;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x1C00C9u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C0419u);
  }
  return 3221225480LL;
}
