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
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  char v50; // al
  __int16 v51; // cx
  __int64 v52; // rax
  int v53; // ecx
  NTSTATUS v54; // esi
  char v55; // di
  __int64 v56; // r15
  __int64 v57; // r12
  int v58; // ecx
  __int64 v59; // rdi
  __int64 v60; // rsi
  __int64 v61; // r12
  int Status; // edi
  int v63; // eax
  int v64; // edx
  ULONG_PTR Information; // rcx
  LARGE_INTEGER v66; // rdx
  _IO_STACK_LOCATION *v67; // rcx
  FILE_LOCK *v68; // rcx
  int v69; // r15d
  int v70; // ecx
  unsigned int v71; // edx
  int v72; // edi
  unsigned int v73; // edi
  unsigned int v74; // ecx
  bool v75; // zf
  NTSTATUS v76; // eax
  ULONG v77; // r8d
  PIRP TopLevelIrp; // rax
  __int64 v79; // rsi
  signed int v80; // edx
  signed int v81; // edx
  __int64 v82; // rsi
  BOOLEAN v83; // di
  __int64 v84; // rax
  _LIST_ENTRY *v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v89; // dl
  __int64 v90; // rcx
  __int64 v91; // rcx
  _ERESOURCE *v92; // rcx
  unsigned int v93; // edi
  __int64 v94; // rcx
  __int64 v95; // rax
  _ERESOURCE *v96; // rcx
  NTSTATUS v97; // ebx
  signed __int64 v98; // rdi
  NTSTATUS v99; // ebx
  int v100; // eax
  __int64 v101; // rcx
  _ERESOURCE *v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  NTSTATUS v105; // ebx
  NTSTATUS v106; // eax
  __int64 v107; // rcx
  __int64 v108; // rcx
  unsigned int v109; // r12d
  ULONG v110; // edi
  ULONG_PTR v111; // rdi
  __int64 v112; // r8
  _ERESOURCE *v113; // rcx
  int v114; // eax
  __int64 v115; // rcx
  __int64 v116; // rcx
  unsigned __int32 v117; // ebx
  bool v118; // sf
  _QWORD *v120; // rdx
  int v121; // eax
  __int64 v122; // r8
  __int64 v123; // rcx
  int v124; // edx
  _QWORD **v125; // rcx
  __int64 v126; // rdx
  int v127; // r8d
  __int64 v128; // r14
  __int64 v129; // rax
  NTSTATUS v130; // edi
  volatile signed __int32 *v131; // rdi
  __int64 v132; // rsi
  __int64 v133; // rsi
  char v134; // al
  volatile signed __int32 *v135; // r14
  NTSTATUS v136; // esi
  unsigned __int8 v137; // al
  unsigned int v138; // r8d
  unsigned int v139; // r8d
  __int64 v140; // rdx
  __int64 v141; // r8
  __int64 v142; // r9
  unsigned int v143; // ecx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-128h]
  ULONG64 BytesRead; // [rsp+28h] [rbp-120h]
  int v146; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int8 v147; // [rsp+44h] [rbp-104h]
  char v148; // [rsp+45h] [rbp-103h]
  int v149; // [rsp+48h] [rbp-100h]
  NTSTATUS Exception; // [rsp+4Ch] [rbp-FCh]
  int v151[2]; // [rsp+50h] [rbp-F8h]
  ULONG64 v152; // [rsp+58h] [rbp-F0h]
  ULONG v153[2]; // [rsp+60h] [rbp-E8h] BYREF
  BOOLEAN v154; // [rsp+68h] [rbp-E0h]
  int v155; // [rsp+6Ch] [rbp-DCh]
  ULONG Length; // [rsp+70h] [rbp-D8h]
  int v157; // [rsp+74h] [rbp-D4h]
  int v158; // [rsp+78h] [rbp-D0h]
  PVOID Entry; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v160; // [rsp+88h] [rbp-C0h]
  int v162; // [rsp+94h] [rbp-B4h]
  __int64 v163; // [rsp+98h] [rbp-B0h]
  int v164[2]; // [rsp+A0h] [rbp-A8h]
  __int64 v165; // [rsp+A8h] [rbp-A0h]
  __int64 v166; // [rsp+B0h] [rbp-98h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+B8h] [rbp-90h]
  __int64 v168; // [rsp+C0h] [rbp-88h]
  __int64 v169; // [rsp+C8h] [rbp-80h]
  _LIST_ENTRY *v170; // [rsp+D0h] [rbp-78h]
  LARGE_INTEGER *v171; // [rsp+D8h] [rbp-70h]
  __int64 v172; // [rsp+E0h] [rbp-68h]
  LARGE_INTEGER *v173; // [rsp+E8h] [rbp-60h]
  __int128 v174; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v175; // [rsp+100h] [rbp-48h]
  PIRP v176; // [rsp+108h] [rbp-40h]
  _LIST_ENTRY *Context; // [rsp+150h] [rbp+8h]
  PIRP Irp; // [rsp+158h] [rbp+10h]
  char v180; // [rsp+168h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v4 = (__int64)a1;
  v170 = a1;
  v5 = 0;
  v168 = 0LL;
  v169 = 0LL;
  Entry = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v146 = 0;
  if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
  {
    IoClearFsTrackOffsetState(a2);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  *(_QWORD *)v164 = FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v172 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v160 = FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v163 = v9;
    v10 = *(_QWORD *)(FsContext + 184);
    v166 = v10;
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
    v163 = 0LL;
    FsContext2 = 0LL;
    v160 = 0LL;
    v10 = 0LL;
    v166 = 0LL;
    v12 = 1;
  }
  v157 = v12;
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
    v155 = v16;
    v17 = v16 != 0;
    v18 = Flags & 1;
    v158 = FileObject->Flags & 2;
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
      v138 = 1836105;
LABEL_643:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v138);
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
          v139 = 1836136;
LABEL_660:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v139);
          return 3221226650LL;
        }
      }
    }
    v147 = v18;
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
        v139 = 1836179;
        goto LABEL_660;
      }
      v137 = v18;
      if ( v18 )
      {
        v137 = 0;
      }
      v18 = v137;
      v147 = v137;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    *(LARGE_INTEGER *)v153 = ByteOffset;
    v21 = CurrentStackLocation->Parameters.Read.Length;
    LODWORD(v152) = CurrentStackLocation->Parameters.Read.Length;
    if ( v18 && (((unsigned int)v21 | ByteOffset.LowPart) & (*(_DWORD *)(v163 + 364) - 1)) != 0 )
    {
      BYTE1(v146) = 4;
    }
    v22 = v160;
    if ( v160 && (*(_DWORD *)(v160 + 8) & 0x80u) != 0 )
    {
      *(_DWORD *)(v4 + 16) |= 0x40u;
      *(_DWORD *)(v4 + 452) = *(_DWORD *)(v22 + 120);
      ByteOffset = *(LARGE_INTEGER *)v153;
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
      v138 = 1836257;
      goto LABEL_643;
    }
    v165 = v21 + ByteOffset.QuadPart;
    Length = v21;
    if ( !(_DWORD)v21 )
    {
      *(_QWORD *)(v4 + 488) = 17LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( !v14
      && v16
      && ((v124 = *(_DWORD *)(FsContext + 200), (*(_BYTE *)(FsContext + 512) & 8) != 0 || (v124 & 0x20000) != 0)
       || *(_DWORD *)(FsContext + 452)
       || *(_QWORD *)(FsContext + 504) && v124 >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 136) + 12LL) & 0x40) != 0)
      || (v4 = (__int64)Context, v19 = *(_QWORD *)v164, (*(_DWORD *)(FsContext + 200) & 0x20) == 0) )
    {
      v148 = 1;
      *(_DWORD *)(v4 + 12) |= 1u;
    }
    else
    {
      v148 = v14;
    }
    v23 = *(_QWORD *)(FsContext + 528);
    if ( v23 )
    {
      if ( *(_DWORD *)(v23 + 4) == 128 )
      {
        v136 = NtfsDetermineTransactionType(v4, v19, FsContext, v22, v17, (__int64 *)&Entry, &v146);
        Exception = v136;
        if ( v136 < 0 )
        {
          v117 = Exception;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Exception < 0xFFFFFFED
            && Exception != STATUS_MORE_PROCESSING_REQUIRED
            && Exception != STATUS_END_OF_FILE
            && (unsigned int)(Exception + 2147483643) > 1
            && Exception != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C00C9u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v117, Irp != 0LL, v136 >= 0);
          return v117;
        }
      }
    }
    v24 = *(_DWORD *)(v4 + 12);
    v25 = v24 & 1;
    LOBYTE(v26) = v24;
    if ( (v24 & 0x80000010) != 0 )
    {
      v125 = (_QWORD **)(*(_QWORD *)(v4 + 200) + 32LL);
      if ( *v125 )
      {
        NtfsCleanupAlignedMdlContext(v125);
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
        p_Blink = (LARGE_INTEGER **)&v170[12].Blink;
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
    v171 = *p_Blink;
    v173 = v171;
    v32 = v163;
    if ( *(_BYTE *)(v163 + 10496) )
    {
      (*p_Blink)[10] = KeQueryPerformanceCounter(0LL);
      v149 = 0;
      if ( v16 || v147 )
      {
        v33 = 0;
      }
      else
      {
        v33 = 2;
      }
      HIBYTE(v149) = v148 | v33 | (4 * (v17 | 4));
      v34 = (__int64)Context;
      LODWORD(Context[12].Blink->Flink) |= v149;
      v32 = v163;
    }
    else
    {
      v34 = (__int64)Context;
    }
    *(_QWORD *)v151 = v34;
    v35 = v157;
    if ( v157 == 4 )
    {
      if ( (*(_DWORD *)(v32 + 4) & 2) == 0 && (*(_DWORD *)(v32 + 24) & 0x40000) != 0 )
      {
        v140 = 3LL << *(_BYTE *)(v32 + 492);
        v141 = v140 + (*(_QWORD *)(v32 + 408) << *(_BYTE *)(v32 + 488));
        v142 = v140 + (*(_QWORD *)(v32 + 416) << *(_BYTE *)(v32 + 488));
        v126 = *(_QWORD *)v153;
        if ( *(_QWORD *)v153
          && *(_QWORD *)v153 != v142
          && *(_QWORD *)v153 != *(_QWORD *)(v32 + 424) * *(unsigned int *)(v32 + 364)
          && *(_QWORD *)v153 != v141 )
        {
          goto LABEL_676;
        }
        v143 = *(_DWORD *)(v32 + 360);
        if ( v143 <= *(_DWORD *)(v32 + 364) )
        {
          v143 = *(_DWORD *)(v32 + 364);
        }
        v127 = v152;
        if ( (unsigned int)v152 > v143 )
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
          v139 = 1836426;
          goto LABEL_660;
        }
      }
      else
      {
        v126 = *(_QWORD *)v153;
        v127 = v152;
      }
      v128 = v160;
      if ( (*(_DWORD *)(v160 + 4) & 0x100) == 0 )
      {
        v129 = *(_QWORD *)(FsContext + 32);
        if ( v129 <= v126 )
        {
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741807, Irp != 0LL, 0);
          return 3221225489LL;
        }
        if ( v129 < v165 )
        {
          v127 = v129 - v126;
          LODWORD(v152) = v129 - v126;
        }
      }
      if ( !v148 )
      {
        *(_QWORD *)(*(_QWORD *)(v34 + 200) + 40LL) = 0LL;
        v34 = (__int64)Context;
        Context[12].Blink[3].Flink = (_LIST_ENTRY *)KeGetCurrentThread();
        v127 = v152;
        LODWORD(Context[12].Blink[3].Blink) = v152;
        Context[12].Blink[4].Flink = 0LL;
        Context[12].Blink[4].Blink = *(_LIST_ENTRY **)(*(_QWORD *)(FsContext + 184) + 104LL);
        LODWORD(Context[12].Blink->Flink) |= 4u;
        if ( (*(_DWORD *)(FsContext + 512) & 0x400000) != 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x20u;
        }
        if ( (*(_DWORD *)(v128 + 4) & 0x10) == 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x200u;
        }
        if ( (*(_DWORD *)(v128 + 4) & 0x20) == 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x400u;
        }
        if ( (*(_DWORD *)(v128 + 4) & 0x40) == 0 )
        {
          LODWORD(Context[12].Blink->Flink) |= 0x800u;
        }
        v126 = *(_QWORD *)v153;
      }
      LODWORD(BytesRead) = v127;
      v130 = NtfsVolumeDasdIo(v34, Irp, FsContext, v128, v126, BytesRead);
      v117 = v130;
      Exception = v130;
      if ( v130 >= 0 )
      {
        NtfsUpdateFileTimestampsForAccess(*(__int64 *)v164, v166, v128);
      }
      if ( v158 && !v16 && v130 >= 0 )
      {
        CurrentStackLocation->FileObject->CurrentByteOffset.QuadPart = Irp->IoStatus.Information + *(_QWORD *)v153;
      }
      if ( v148 )
      {
        v117 = Exception;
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
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v117, Irp != 0LL, v130 >= 0);
      }
      return v117;
    }
    v36 = v166;
    if ( v16 )
    {
      v120 = (_QWORD *)(*(_QWORD *)(v32 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
      v121 = *(_DWORD *)(v166 + 4);
      v122 = (unsigned int)v152;
      v149 = v152;
      v123 = (unsigned int)v152;
      if ( (v121 & 0x100) != 0 )
      {
        if ( FsContext == *(_QWORD *)(v32 + 64) )
        {
          ++v120[52];
          v120[53] += v123;
        }
        else
        {
          ++v120[7];
          v120[8] += v123;
        }
        v34 = (__int64)Context;
        *(_QWORD *)v151 = Context;
        if ( FsContext == *(_QWORD *)(v32 + 48) )
        {
          ++v120[14];
          v120[15] += v122;
        }
        else if ( FsContext == *(_QWORD *)(v32 + 32) )
        {
          ++v120[28];
          v120[29] += v122;
        }
        else if ( FsContext == *(_QWORD *)(v32 + 72) )
        {
          ++v120[32];
          v120[33] += v122;
        }
        else if ( FsContext == *(_QWORD *)(v32 + 208) )
        {
          ++v120[40];
          v120[41] += v122;
        }
      }
      else
      {
        v34 = (__int64)Context;
        *(_QWORD *)v151 = Context;
        if ( *(_DWORD *)(FsContext + 256) == 128 )
        {
          ++v120[1];
          v120[2] += v123;
        }
        else
        {
          ++v120[48];
          v120[49] += v123;
        }
      }
    }
    else
    {
      v149 = v152;
    }
    if ( v16 || !v147 )
    {
      *(_DWORD *)(FsContext + 224) = 0;
    }
    if ( v147 && *(_DWORD *)(v36 + 8) <= 3u )
    {
      if ( v34 == *(_QWORD *)(v34 + 136) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000010, 0x1C07F2u);
        }
        NtfsRaiseStatusInternal((__int64)Context, 0xC0000010, 0LL, 0LL, 1837042LL);
      }
      v39 = v146;
LABEL_94:
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
      {
        if ( (v39 & 0x10) == 0 )
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v101 = FsContext;
          }
          else
          {
            v101 = *(_QWORD *)(FsContext + 184);
          }
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v101 + 104) + 64LL), 1u);
          v39 |= 0x18u;
          LOBYTE(v146) = v39;
        }
        NtfsUpdateScbFromAttribute(v34, FsContext, 0LL);
        if ( (v39 & 8) != 0 )
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v102 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
          }
          else
          {
            v102 = *(_ERESOURCE **)(FsContext + 8);
          }
          ExReleaseResourceLite(v102);
          v39 &= 0xE7u;
          LOBYTE(v146) = v39;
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
        if ( (v146 & 0x100) == 0 )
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
              *(_QWORD *)v151 = 0LL;
              v61 = 0LL;
            }
            else
            {
              NtfsStatusTraceAndDebugInternal(0LL, Exception, 0x1C082Du);
              *(_QWORD *)v151 = 0LL;
              v61 = 0LL;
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
                || (v103 = *(_QWORD *)(FsContext + 584)) != 0 && *(_BYTE *)(v103 + 16)
                || (v104 = *(_QWORD *)(FsContext + 192),
                    (*(_DWORD *)(v104 + 4) & 0x2000000) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000000) != 0)
                || *(_QWORD *)(FsContext + 528)
                || *(_QWORD *)(v104 + 40) )
              {
                v157 = 2;
                *(_BYTE *)(FsContext + 5) = 2;
              }
              else
              {
                v157 = 1;
                *(_BYTE *)(FsContext + 5) = 1;
              }
            }
            else
            {
              v157 = 0;
              *(_BYTE *)(FsContext + 5) = 0;
            }
          }
        }
        v68 = *(FILE_LOCK **)(FsContext + 584);
        if ( v68 && !FsRtlCheckLockForReadAccess(v68, Irp) )
        {
          Status = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1C0842u);
          }
          Exception = STATUS_FILE_LOCK_CONFLICT;
          *(_QWORD *)v151 = Context;
          v61 = (__int64)Context;
          goto LABEL_112;
        }
      }
      v55 = BYTE1(v146) & 1;
      if ( ((v146 & 0x100) != 0 || (v146 & 0x200) != 0) && !v148 )
      {
        v148 = 1;
        *(_DWORD *)(v34 + 12) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v34 + 200) + 3LL) |= 1u;
      }
      if ( (*(_DWORD *)(FsContext + 512) & 0x10000000) != 0 )
      {
        *(_DWORD *)(v34 + 12) |= 0x10000000u;
        NtfsLockUserBuffer(v34, Irp, IoWriteAccess, v149);
      }
      if ( v55 )
      {
        FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
        v112 = *((_QWORD *)Entry + 33);
        v56 = *(_QWORD *)(v112 + 8);
        v168 = v56;
        v57 = *(_QWORD *)(v112 + 16);
        v169 = v57;
        FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
      }
      else
      {
        NtfsGetScbFileSizes(FsContext, &v174, 0);
        v56 = *((_QWORD *)&v174 + 1);
        v168 = *((_QWORD *)&v174 + 1);
        v57 = v175;
        v169 = v175;
      }
      v58 = v155;
      if ( v155 )
      {
        if ( *(_DWORD *)(FsContext + 256) == 128
          && *(_BYTE *)(FsContext + 460)
          && (*(_DWORD *)(FsContext + 200) & 8) == 0
          && (v146 & 0x100) == 0 )
        {
          v56 = -*(_DWORD *)(FsContext + 452) & (unsigned __int64)(*(_DWORD *)(FsContext + 452) - 1 + v56);
          v168 = v56;
        }
        if ( (*(_DWORD *)(FsContext + 512) & 1) != 0 )
        {
          *(_QWORD *)v153 += *(_QWORD *)(v163 + 1952);
          v59 = *(_QWORD *)v153 + (unsigned int)v149;
          v165 = v59;
        }
        else
        {
          v59 = v165;
        }
        TopLevelIrp = IoGetTopLevelIrp();
        v60 = *(_QWORD *)v151;
        v58 = v155;
        if ( TopLevelIrp->AssociatedIrp.MasterIrp == (_IRP *)2 )
        {
          *(_DWORD *)(*(_QWORD *)v151 + 12LL) |= 0x800u;
        }
      }
      else
      {
        v59 = v165;
        v60 = *(_QWORD *)v151;
      }
      if ( *(__int64 *)v153 < v56 )
      {
        if ( v59 > v56 )
        {
          v87 = *(_QWORD *)(FsContext + 528);
          if ( v87 && (*(_DWORD *)(v87 + 24) & 0x40) != 0 && v58 )
          {
            NtfsFillIrpBuffer(v60, (__int64)Irp, v59 - v56, v56 - v153[0], 0);
          }
          v149 = v56 - v153[0];
          LODWORD(v152) = v56 - v153[0];
          v59 = *(_QWORD *)v153 + (unsigned int)(v56 - v153[0]);
          v165 = v59;
          Length = v56 - v153[0];
        }
        if ( ((*(_DWORD *)(FsContext + 200) & 8) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000) != 0) && v147 )
        {
          if ( (v39 & 0x10) == 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v91 = FsContext;
            }
            else
            {
              v91 = *(_QWORD *)(FsContext + 184);
            }
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v91 + 104) + 64LL), 1u);
            v39 |= 0x18u;
            LOBYTE(v146) = v39;
          }
          if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
          {
            if ( (v146 & 0x100) == 0 || *(_QWORD *)(FsContext + 32) >= v56 )
            {
              *(_QWORD *)(*(_QWORD *)(v60 + 200) + 80LL) = 15LL;
              v100 = v149;
              if ( (unsigned int)v149 >= (__int64)(*(_QWORD *)(FsContext + 32) - *(_QWORD *)v153) )
              {
                v100 = *(_DWORD *)(FsContext + 32) - v153[0];
              }
              LODWORD(PostIrpRoutine) = v100;
              NtfsNonCachedResidentRead((_LIST_ENTRY *)v60, (__int64)Irp, FsContext, v153[0], (size_t)PostIrpRoutine);
            }
            Status = 0;
            Exception = 0;
            v61 = *(_QWORD *)v151;
LABEL_113:
            if ( Irp )
            {
              if ( Status >= 0 && (v146 & 0x100) != 0 && (v39 & 0x40) == 0 )
              {
                TxfReadVersion(
                  (_LIST_ENTRY *)v61,
                  (__int64)Irp,
                  *(_FILE_OBJECT **)v164,
                  (__int64)Entry,
                  (__int64)v153,
                  Length,
                  v147);
                Status = Irp->IoStatus.Status;
                Exception = Status;
              }
              v63 = v155;
              v64 = v158;
              if ( v155 || !v158 )
              {
                v67 = CurrentStackLocation;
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
                v66.QuadPart = Information + *(_QWORD *)v153;
                v67 = CurrentStackLocation;
                CurrentStackLocation->FileObject->CurrentByteOffset = v66;
                v63 = v155;
                v64 = v158;
              }
              if ( Status >= 0 && v64 && !v63 )
              {
                NtfsUpdateFileTimestampsForAccess((__int64)v67->FileObject, *(_QWORD *)(FsContext + 184), v160);
              }
              v79 = *(_QWORD *)(v61 + 136);
              if ( v61 != v79 && *(_BYTE *)(v61 + 28) == 3 )
              {
                v79 = v61;
              }
              v80 = *(_DWORD *)(v79 + 20);
              if ( v80 < 0 )
              {
                NtfsRaiseStatusInternal(v61, v80, 0LL, 0LL, 0LL);
              }
              if ( Status < 0 && *(_DWORD *)(v79 + 24) )
              {
                NtfsRaiseStatusInternal(v61, Status, 0LL, 0LL, 0LL);
              }
              if ( *(_DWORD *)(v61 + 248) || *(_DWORD *)(v61 + 252) )
              {
                NtfsWriteUsnJournalChanges(v61);
                NtfsCommitCurrentTransaction(v61);
                v81 = *(_DWORD *)(v79 + 20);
                if ( v81 < 0 )
                {
                  NtfsRaiseStatusInternal(v61, v81, 0LL, 0LL, 0LL);
                }
              }
            }
            if ( (v146 & 0x100) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Entry + 2) + 44LL));
              v39 = v146;
            }
            if ( (v39 & 0x20) != 0 )
            {
              v131 = (volatile signed __int32 *)Entry;
              v132 = *((_QWORD *)Entry + 2);
              if ( v132 )
              {
                v133 = *(_QWORD *)(v132 + 64);
              }
              else
              {
                v133 = 0LL;
              }
              v134 = 0;
              do
              {
                v135 = 0LL;
                if ( v133 && !v134 )
                {
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v133 + 136), 1u);
                  v134 = 1;
                }
                _InterlockedDecrement(v131 + 1);
                if ( !*((_DWORD *)v131 + 1) )
                {
                  v135 = (volatile signed __int32 *)*((_QWORD *)v131 + 5);
                  TxfDeleteTxfVscb((char *)v131);
                  v134 = 0;
                }
                v131 = v135;
              }
              while ( v135 );
              if ( v134 && v133 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v133 + 136));
              }
              v39 = v146;
            }
            if ( (v39 & 1) != 0 )
            {
              if ( (v39 & 2) != 0 )
              {
                NtfsReleasePagingRefCount(v171, *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL));
              }
              else
              {
                if ( *(_WORD *)FsContext == 1794 )
                {
                  v116 = FsContext;
                }
                else
                {
                  v116 = *(_QWORD *)(FsContext + 184);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v116 + 112));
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
            v117 = Exception;
            if ( NtfsStatusDebugFlags )
            {
              v118 = Exception < 0;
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
            v118 = (v117 & 0x80000000) != 0;
LABEL_514:
            LOBYTE(v5) = !v118;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v117, Irp != 0LL, v5);
            return v117;
          }
          if ( (v39 & 8) != 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v92 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
            }
            else
            {
              v92 = *(_ERESOURCE **)(FsContext + 8);
            }
            ExReleaseResourceLite(v92);
            v39 &= 0xE7u;
            LOBYTE(v146) = v39;
          }
        }
        if ( !v147 )
        {
          v61 = *(_QWORD *)v151;
          Status = NtfsCachedRead(
                     *(__int64 *)v151,
                     *(_FILE_OBJECT **)v164,
                     Irp,
                     FsContext,
                     *(LARGE_INTEGER *)v153,
                     v149,
                     &v146,
                     (__int64)Entry);
          Exception = Status;
          if ( Status == 259 )
          {
            Irp = 0LL;
            v61 = 0LL;
            Context = 0LL;
          }
          goto LABEL_112;
        }
        if ( (v146 & 0x100) == 0
          && (*(_BYTE *)(FsContext + 4) & 0x20) != 0
          && *(_BYTE *)(FsContext + 460)
          && !NtfsReserveClusters(v60, FsContext, *(__int64 *)v153, v149, 0) )
        {
          NtfsAllocateDiskFullContext(v60, (unsigned int)v149, 0x27B001C096BLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000007F, 0x1C096Cu);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC000007F, 0LL, 0LL, 1837420LL);
        }
        if ( *(_QWORD *)(FsContext + 504)
          && *(int *)(FsContext + 200) >= 0
          && !v148
          && qword_140099A40
          && *(_DWORD *)(FsContext + 256) == 128 )
        {
          v148 = 1;
          *(_DWORD *)(v60 + 12) |= 1u;
          *(_BYTE *)(*(_QWORD *)(v60 + 200) + 3LL) |= 1u;
        }
        if ( (v146 & 0x100) == 0
          && (*(_DWORD *)(FsContext + 512) & 0x40000) == 0
          && *(_BYTE *)(FsContext + 460)
          && *(_DWORD *)(FsContext + 256) == 128 )
        {
          if ( (v39 & 0x10) == 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v94 = FsContext;
            }
            else
            {
              v94 = *(_QWORD *)(FsContext + 184);
            }
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v94 + 104) + 64LL), 1u);
            v39 |= 0x18u;
            LOBYTE(v146) = v39;
          }
          v95 = *(_QWORD *)(FsContext + 464);
          if ( v59 > v95 )
          {
            if ( v95 <= *(__int64 *)v153 )
            {
              v61 = *(_QWORD *)v151;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v151 + 200LL) + 80LL) = 1LL;
              v111 = (unsigned int)v149;
              NtfsFillIrpBuffer(v61, (__int64)Irp, v149, 0, 0);
              Irp->IoStatus.Information = v111;
              Status = 0;
              Exception = 0;
              goto LABEL_113;
            }
            v149 = v95 - v153[0];
            LODWORD(v152) = v95 - v153[0];
            if ( !v148 )
            {
              v148 = 1;
              *(_DWORD *)(v60 + 12) |= 1u;
            }
          }
          if ( (v39 & 8) != 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v96 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
            }
            else
            {
              v96 = *(_ERESOURCE **)(FsContext + 8);
            }
            ExReleaseResourceLite(v96);
            v39 &= 0xE7u;
            LOBYTE(v146) = v39;
          }
        }
        if ( v59 <= v57 )
        {
          v69 = v155;
          goto LABEL_143;
        }
        if ( (v146 & 0x100) == 0 && *(_BYTE *)(FsContext + 460) )
        {
          if ( (v39 & 0x10) == 0 )
          {
            if ( *(_WORD *)FsContext == 1794 )
            {
              v108 = FsContext;
            }
            else
            {
              v108 = *(_QWORD *)(FsContext + 184);
            }
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v108 + 104) + 64LL), 1u);
            v39 |= 0x18u;
            LOBYTE(v146) = v39;
          }
          if ( v57 < *(_QWORD *)(FsContext + 464) )
          {
            v57 = *(_QWORD *)(FsContext + 464);
          }
          v169 = v57;
        }
        if ( v59 <= v57 )
        {
          v69 = v155;
        }
        else
        {
          if ( *(__int64 *)v153 >= v57 )
          {
            if ( (v146 & 0x100) == 0 && v155 && (*(_BYTE *)(FsContext + 4) & 0x20) != 0 )
            {
              v61 = *(_QWORD *)v151;
              if ( (*(_WORD *)(FsContext + 460) & 0x80FF) == 0x8000 )
              {
                v93 = v149;
                if ( !NtfsReserveClusters(*(__int64 *)v151, FsContext, *(__int64 *)v153, v149, 0) )
                {
                  NtfsAllocateDiskFullContext(v61, v93, 0x27D001C0A77LL);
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
              v61 = *(_QWORD *)v151;
            }
            *(_QWORD *)(*(_QWORD *)(v61 + 200) + 80LL) = 1LL;
            NtfsFillIrpBuffer(v61, (__int64)Irp, v149, 0, 0);
            Irp->IoStatus.Information = (unsigned int)v149;
            Status = 0;
            Exception = 0;
            goto LABEL_113;
          }
          v109 = v57 - v153[0];
          if ( v149 < v109 )
          {
            v109 = v149;
          }
          v149 = v109;
          LODWORD(v152) = v109;
          if ( !v148 )
          {
            v148 = 1;
            *(_DWORD *)(v60 + 12) |= 1u;
          }
          v69 = v155;
          if ( (v146 & 0x100) == 0 )
          {
            if ( v155 )
            {
              if ( (*(_BYTE *)(FsContext + 4) & 0x20) != 0 && (*(_WORD *)(FsContext + 460) & 0x80FF) == 0x8000 )
              {
                v110 = Length - v109;
                if ( !NtfsReserveClusters(v60, FsContext, *(_QWORD *)v153 + v109, Length - v109, 0) )
                {
                  NtfsAllocateDiskFullContext(v60, v110, 0x27C001C0A5ELL);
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
            v113 = (_ERESOURCE *)(*(_QWORD *)(FsContext + 104) + 64LL);
          }
          else
          {
            v113 = *(_ERESOURCE **)(FsContext + 8);
          }
          ExReleaseResourceLite(v113);
          v39 &= 0xE7u;
          LOBYTE(v146) = v39;
        }
LABEL_143:
        if ( (v146 & 0x100) != 0 )
        {
          v98 = *(_QWORD *)(FsContext + 40);
          if ( *(__int64 *)v153 >= v98 )
          {
            v73 = 0;
            v71 = v149;
          }
          else
          {
            v71 = v149;
            if ( *(_QWORD *)v153 + (unsigned int)v149 > v98 )
            {
              v73 = v98 - v153[0];
            }
            else
            {
              v73 = v149;
            }
          }
          v70 = *(_DWORD *)(*(_QWORD *)(v60 + 96) + 364LL);
          if ( ((v70 - 1) & v153[0]) != 0 )
          {
LABEL_146:
            if ( !v73 )
            {
LABEL_159:
              Status = Irp->IoStatus.Status;
              Exception = Status;
              if ( Status < 0 )
              {
                *(_DWORD *)(v60 + 20) = Status;
                v105 = Exception;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != STATUS_MORE_PROCESSING_REQUIRED
                  && Exception != STATUS_END_OF_FILE
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C0BDAu);
                }
                v106 = FsRtlNormalizeNtstatus(v105, STATUS_UNEXPECTED_IO_ERROR);
                ExRaiseStatus(v106);
              }
              v77 = Length;
              Irp->IoStatus.Information = Length;
              v61 = *(_QWORD *)v151;
              if ( v77 > v71 )
              {
                NtfsFillIrpBuffer(*(__int64 *)v151, (__int64)Irp, v77 - v71, v71, 0);
              }
              goto LABEL_113;
            }
            if ( (*(_BYTE *)(v163 + 8204) & 1) != 0
              && (*(_DWORD *)(FsContext + 200) & 0x20000) == 0
              && IoGetIoPriorityHint(Irp) > IoPriorityLow )
            {
              if ( (v114 = *(_DWORD *)(FsContext + 256), v114 == 128) && !*(_WORD *)(FsContext + 264) || v114 == 160 )
              {
                if ( ((*(_DWORD *)(v166 + 8) - 2) & 0xFFFFFFFB) != 0 )
                {
                  NtfsHeatLogIo(Irp, v166);
                }
              }
            }
            if ( !v148 )
            {
              v84 = *(_QWORD *)(v60 + 200);
              if ( v69 && (v39 & 1) == 0 )
              {
                v85 = v170;
                if ( (v39 & 0x10) != 0 )
                {
                  *(_QWORD *)(v84 + 40) = *(_QWORD *)(FsContext + 8);
                }
                else
                {
                  *(_QWORD *)(v84 + 40) = 0LL;
                }
                v85[12].Blink[3].Flink = (_LIST_ENTRY *)KeGetCurrentThread();
                LODWORD(v85[12].Blink[3].Blink) = Length;
                v85[12].Blink[4].Flink = 0LL;
                v85[12].Blink[4].Blink = *(_LIST_ENTRY **)(*(_QWORD *)(FsContext + 184) + 104LL);
                LODWORD(v85[12].Blink->Flink) |= 4u;
                v75 = (*(_DWORD *)(FsContext + 512) & 0x400000) == 0;
                *(_QWORD *)v151 = Context;
                if ( !v75 )
                {
                  LODWORD(Context[12].Blink->Flink) |= 0x20u;
                }
                v86 = v160;
                if ( v160 )
                {
                  if ( (*(_DWORD *)(v160 + 4) & 0x10) == 0 )
                  {
                    LODWORD(Context[12].Blink->Flink) |= 0x200u;
                  }
                  if ( (*(_DWORD *)(v86 + 4) & 0x20) == 0 )
                  {
                    LODWORD(Context[12].Blink->Flink) |= 0x400u;
                  }
                  if ( (*(_DWORD *)(v86 + 4) & 0x40) == 0 )
                  {
                    LODWORD(Context[12].Blink->Flink) |= 0x800u;
                  }
                }
                v74 = v152;
                v149 = v152;
                v39 = v146;
LABEL_150:
                if ( (v146 & 0x400) != 0 )
                {
                  v75 = *(_BYTE *)(FsContext + 460) == 0;
                  if ( !*(_BYTE *)(FsContext + 460) )
                  {
                    v61 = *(_QWORD *)v151;
                    if ( (*(_DWORD *)(*(_QWORD *)v151 + 16LL) & 0x40) != 0 )
                    {
                      Status = -1073741811;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1C0B50u);
                      }
                      Exception = STATUS_INVALID_PARAMETER;
                      v61 = (__int64)Context;
                      goto LABEL_112;
                    }
                    if ( (v146 & 0x100) == 0 || v73 > Length )
                    {
                      v73 = v74;
                    }
                    v76 = NtfsNonCachedNonAlignedIo(*(_LIST_ENTRY **)v151, Irp, FsContext, *(__int64 *)v153, v73);
                    goto LABEL_155;
                  }
                }
                else
                {
                  v75 = *(_BYTE *)(FsContext + 460) == 0;
                }
                if ( !v75 )
                {
                  v73 = v74;
                }
                v61 = *(_QWORD *)v151;
                v76 = NtfsNonCachedIo(*(__int64 *)v151, (__int64)Irp, FsContext, *(LARGE_INTEGER *)v153, v73, 0);
LABEL_155:
                Exception = v76;
                Status = v76;
                if ( v76 == STATUS_PENDING )
                {
                  v39 &= 0xEEu;
                  LOBYTE(v146) = v39;
                  *(_QWORD *)(v61 + 200) = 0LL;
                  Irp = 0LL;
                  goto LABEL_113;
                }
                if ( v76 >= 0 )
                {
                  *(_BYTE *)(*(_QWORD *)(v61 + 200) + 3LL) |= 1u;
                }
                v71 = v149;
                v60 = *(_QWORD *)v151;
                goto LABEL_159;
              }
              CurrentThread = *(struct _KTHREAD **)(FsContext + 16);
              *(_QWORD *)(v84 + 40) = CurrentThread;
              v89 = (v39 & 2) != 0;
              if ( (v39 & 2) == 0 )
              {
                CurrentThread = KeGetCurrentThread();
                v60 = (__int64)Context;
                *(_QWORD *)v151 = Context;
                v39 = v146;
                v149 = v152;
              }
              *(_QWORD *)(*(_QWORD *)(v60 + 200) + 48LL) = CurrentThread;
              *(_DWORD *)(*(_QWORD *)(v60 + 200) + 56LL) = Length;
              *(_QWORD *)(*(_QWORD *)(v60 + 200) + 64LL) = 0LL;
              *(_QWORD *)(*(_QWORD *)(v60 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL);
              **(_DWORD **)(v60 + 200) |= 4u;
              if ( (*(_DWORD *)(FsContext + 512) & 0x400000) != 0 )
              {
                **(_DWORD **)(v60 + 200) |= 0x20u;
              }
              if ( v89 )
              {
                **(_DWORD **)(v60 + 200) |= 0x10000u;
              }
              v90 = v160;
              if ( v160 )
              {
                if ( (*(_DWORD *)(v160 + 4) & 0x10) == 0 )
                {
                  **(_DWORD **)(v60 + 200) |= 0x200u;
                }
                if ( (*(_DWORD *)(v90 + 4) & 0x20) == 0 )
                {
                  **(_DWORD **)(v60 + 200) |= 0x400u;
                }
                if ( (*(_DWORD *)(v90 + 4) & 0x40) == 0 )
                {
                  **(_DWORD **)(v60 + 200) |= 0x800u;
                }
              }
            }
            v74 = v149;
            goto LABEL_150;
          }
          v72 = v73 - 1;
        }
        else
        {
          v70 = *(_DWORD *)(*(_QWORD *)(v60 + 96) + 364LL);
          v71 = v149;
          v72 = v149 - 1;
        }
        v73 = -v70 & (v70 + v72);
        goto LABEL_146;
      }
      *(_QWORD *)(*(_QWORD *)(v60 + 200) + 80LL) = 18LL;
      Status = -1073741807;
      Exception = STATUS_END_OF_FILE;
      *(_QWORD *)v151 = Context;
      v61 = (__int64)Context;
LABEL_112:
      v39 = v146;
      goto LABEL_113;
    }
    v37 = IoGetTopLevelIrp();
    v176 = v37;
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
        v39 = v146;
        goto LABEL_89;
      }
      v115 = *(_QWORD *)(FsContext + 184);
      if ( (*(_DWORD *)(v115 + 4) & 0x100) != 0 )
      {
        if ( *(_WORD *)FsContext == 1794 )
        {
          v115 = FsContext;
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v115 + 104) + 64LL), 1u) )
        {
          NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836959LL);
        }
        v39 = v146 | 0x10;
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
            v39 = v146;
            goto LABEL_479;
          }
          if ( !(unsigned __int8)NtfsAcquirePagingShared(v34, FsContext, 1u, 0LL) )
          {
            NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836950LL);
          }
        }
        v39 = v146 | 1;
      }
      LOBYTE(v146) = v39;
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
    v162 = 0;
    v180 = 0;
    v40 = *(_BYTE *)(FsContext + 460) || (v146 & 0x200) != 0;
    v41 = !v147 || v40;
    v42 = v148 || v147 && !v158 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
    if ( (*(_DWORD *)(v34 + 12) & 0x100) != 0
      || v41
      && (v43 = *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 24LL),
          v34 = (__int64)Context,
          *(_QWORD *)v151 = Context,
          v149 = v152,
          !v43)
      || v147 && *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && !*(_DWORD *)(FsContext + 544)
      || (v44 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v44 + 24) & 0x1000) != 0
      || (v147 && v40 || Entry) && !*(_QWORD *)(FsContext + 280) )
    {
      v82 = 0LL;
      v83 = 0;
      v154 = 0;
      if ( *(_WORD *)FsContext == 1794 )
      {
        v82 = FsContext;
      }
      else if ( *(_QWORD *)(FsContext + 16) )
      {
        v82 = *(_QWORD *)(FsContext + 184);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v82 + 16) & 0x200) == 0
          || (*(_DWORD *)(v34 + 16) & 0x40000000) != 0
          || (*(_DWORD *)(*(_QWORD *)(v34 + 136) + 16LL) & 0x40000000) != 0
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v82 + 96) + 2160LL)) )
        {
          if ( v83 )
          {
            goto LABEL_195;
          }
        }
        else
        {
          if ( v83 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v82 + 112));
            v83 = 0;
            v154 = 0;
          }
          if ( !v42 )
          {
LABEL_195:
            v47 = v83;
            v50 = v146 | 4;
            LOBYTE(v146) = v146 | 4;
            v162 = v83;
            goto LABEL_80;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v82 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v83 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v82 + 112), v42);
        v154 = v83;
        if ( !v83 )
        {
          goto LABEL_195;
        }
      }
    }
    if ( !v147
      || v40
      || _bittest16((const signed __int16 *)(FsContext + 460), 0xEu)
      || IoGetIoPriorityHint(Irp) < IoPriorityNormal )
    {
      v45 = 0LL;
    }
    else
    {
      v45 = &v180;
    }
    v46 = NtfsAcquirePagingShared(v34, FsContext, v42, v45);
    v47 = v46;
    v162 = v46;
    if ( v46 )
    {
      if ( v41 )
      {
        v48 = *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 24LL);
        v34 = (__int64)Context;
        *(_QWORD *)v151 = Context;
        if ( !v48 )
        {
          v149 = v152;
          goto LABEL_365;
        }
        Flink = (unsigned int)v152;
        v149 = v152;
      }
      if ( v147 && *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && !*(_DWORD *)(FsContext + 544)
        || (v49 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v49 + 24) & 0x1000) != 0
        || (v147 && v40 || Entry) && !*(_QWORD *)(FsContext + 280) )
      {
LABEL_365:
        if ( v180 )
        {
          NtfsReleasePagingRefCount(v171, *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL));
        }
        else
        {
          if ( *(_WORD *)FsContext == 1794 )
          {
            v107 = FsContext;
          }
          else
          {
            v107 = *(_QWORD *)(FsContext + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v107 + 112));
        }
        v180 = 0;
        v47 = NtfsAcquirePagingResourceExclusive(v34, FsContext, v42);
        v50 = v146 | 4;
        LOBYTE(v146) = v146 | 4;
        v162 = v47;
LABEL_80:
        if ( !v47 )
        {
          NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1836695LL);
        }
        v39 = v50 & 0xFC | 1 | (2 * (v180 & 1));
        LOBYTE(v146) = v39;
        if ( *(_DWORD *)(FsContext + 516) == 3 && *(_DWORD *)(FsContext + 256) == 128 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00004A3, 0x1C06A3u);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC00004A3, 0LL, 0LL, 1836707LL);
        }
        v51 = *(_WORD *)(FsContext + 460);
        if ( (_BYTE)v51 && (*(_DWORD *)(v34 + 16) & 0x40) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000047B, 0x1C06B2u);
          }
          NtfsRaiseStatusInternal((__int64)Context, 0xC000047B, 0LL, 0LL, 1836722LL);
        }
        if ( v147 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) )
          {
            if ( !*(_DWORD *)(FsContext + 544) && !(_BYTE)v51 )
            {
              Exception = NtfsCacheCoherencyFlush(
                            v34,
                            Flink,
                            FsContext,
                            *(__int64 *)v153,
                            (unsigned int)v149,
                            0,
                            *(_DWORD *)(FsContext + 220) == 0);
              if ( Exception < 0 )
              {
                v99 = Exception;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Exception < 0xFFFFFFED
                  && Exception != STATUS_MORE_PROCESSING_REQUIRED
                  && Exception != STATUS_END_OF_FILE
                  && (unsigned int)(Exception + 2147483643) > 1
                  && Exception != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C06D4u);
                }
                NtfsRaiseStatusInternal((__int64)Context, v99, 0LL, 0LL, 1836756LL);
              }
            }
          }
        }
        v52 = *(_QWORD *)(FsContext + 528);
        if ( v52 && (*(_DWORD *)(v52 + 24) & 0x1000) != 0 )
        {
          TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v34, FsContext, v147);
        }
        if ( v160 && (*(_DWORD *)(v160 + 4) & 0x8000) != 0 )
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
        if ( v147 && (*(_BYTE *)(FsContext + 460) || (v146 & 0x200) != 0) )
        {
          v147 = 0;
          *(_BYTE *)(*(_QWORD *)(v34 + 200) + 3LL) |= 2u;
          if ( !*(_QWORD *)(FsContext + 280) )
          {
            FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
            *(_QWORD *)(v34 + 56) = FsContext;
            NtfsCreateInternalAttributeStream(v34, FsContext, 0, 0, 0LL, 0LL);
            *(_QWORD *)(v34 + 56) = 0LL;
            FsRtlReleaseEofLock(FsContext + 120, FsContext + 160);
          }
          if ( (v146 & 0x100) == 0 && (v146 & 0x200) == 0 )
          {
            *(_QWORD *)v164 = *(_QWORD *)(FsContext + 280);
          }
        }
LABEL_89:
        v53 = *(_DWORD *)(FsContext + 512);
        if ( (v53 & 0x10000) != 0 )
        {
          v54 = STATUS_VOLUME_DISMOUNTED;
        }
        else
        {
          v54 = (v53 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        Exception = v54;
        if ( (v53 & 0x40) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1C07DCu);
          }
          Exception = STATUS_FILE_DELETED;
        }
        else if ( v54 >= 0 )
        {
          v35 = v157;
          goto LABEL_94;
        }
        v97 = Exception;
        if ( NtfsStatusDebugFlags && (unsigned int)(Exception + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(Context, Exception, 0x1C07E4u);
        }
        NtfsRaiseStatusInternal((__int64)Context, v97, 0LL, 0LL, 1837028LL);
      }
    }
    v50 = v146;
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
