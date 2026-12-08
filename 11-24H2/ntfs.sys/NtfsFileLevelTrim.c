/*
 * XREFs of NtfsFileLevelTrim
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsLookupAllocation
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseRangeInternal
 *     NtfsSendTrimRequestToStorage
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBucketizeFileLevelTrimSize
 */

__int64 __fastcall NtfsFileLevelTrim(_LIST_ENTRY *a1, PIRP a2)
{
  PIRP v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  int v7; // eax
  unsigned int v8; // r14d
  unsigned int v9; // r8d
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  unsigned int Options; // edx
  ULONG *MasterIrp; // r14
  ULONG v16; // eax
  unsigned __int64 v17; // rcx
  _WORD *v18; // rax
  PVOID v19; // r13
  _IRP *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  char v27; // al
  __int16 v28; // dx
  int v29; // eax
  signed int v30; // r14d
  unsigned int v31; // r8d
  signed int v32; // esi
  __int64 v33; // rsi
  NTSTATUS v34; // eax
  unsigned int v35; // r8d
  _QWORD *v36; // rsi
  ULONG v37; // r10d
  ULONG *v38; // r11
  unsigned __int64 QuadPart; // rdx
  LARGE_INTEGER v40; // rcx
  __int64 v41; // r8
  unsigned __int64 v42; // rax
  unsigned int v43; // r8d
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // rdx
  PEPROCESS RequestorProcess; // rax
  unsigned int v47; // r8d
  LARGE_INTEGER v48; // rdi
  LARGE_INTEGER v49; // rax
  LARGE_INTEGER v50; // rcx
  ULONG LowPart; // eax
  __int64 v52; // rdi
  _DWORD *v53; // rsi
  LARGE_INTEGER v54; // r8
  LARGE_INTEGER v55; // rdx
  __int64 v56; // rdi
  char v57; // al
  char v58; // cl
  LARGE_INTEGER v59; // rdi
  __int64 v60; // r8
  PVOID v61; // rax
  _DWORD *v62; // rax
  _DWORD *v63; // r11
  unsigned __int64 v64; // rcx
  LONGLONG v65; // r9
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // rcx
  __int64 v68; // rax
  LARGE_INTEGER v69; // rax
  __int64 v70; // rsi
  __int64 *v71; // rdi
  int *v72; // rsi
  unsigned int v73; // eax
  __int64 v74; // rsi
  unsigned __int64 v75; // rbx
  unsigned __int64 v76; // rdi
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rdx
  __int64 v79; // r11
  unsigned __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // r11
  unsigned int v85; // ecx
  unsigned __int64 *v86; // rax
  unsigned int i; // ecx
  int v88; // edx
  PVOID v89; // rsi
  char v90; // [rsp+50h] [rbp-128h]
  char v91; // [rsp+50h] [rbp-128h]
  signed int v92; // [rsp+54h] [rbp-124h]
  char v93; // [rsp+58h] [rbp-120h]
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-118h] BYREF
  LARGE_INTEGER Length; // [rsp+68h] [rbp-110h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-100h] BYREF
  PVOID Src; // [rsp+80h] [rbp-F8h]
  ULONG v98; // [rsp+88h] [rbp-F0h]
  __int64 v99; // [rsp+90h] [rbp-E8h]
  int v100[2]; // [rsp+98h] [rbp-E0h]
  int v101; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v102; // [rsp+A8h] [rbp-D0h]
  PVOID FileObject; // [rsp+B0h] [rbp-C8h]
  __int64 v104; // [rsp+B8h] [rbp-C0h] BYREF
  unsigned __int64 v105; // [rsp+C0h] [rbp-B8h]
  __int64 v106; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v107; // [rsp+D0h] [rbp-A8h]
  _WORD *v108; // [rsp+D8h] [rbp-A0h]
  __int64 v109; // [rsp+E0h] [rbp-98h]
  LARGE_INTEGER v110; // [rsp+E8h] [rbp-90h] BYREF
  LONGLONG v111; // [rsp+F0h] [rbp-88h]
  __int64 v112; // [rsp+F8h] [rbp-80h] BYREF
  ULONG *v113; // [rsp+100h] [rbp-78h]
  __int64 v114; // [rsp+108h] [rbp-70h]
  LONGLONG v115; // [rsp+110h] [rbp-68h] BYREF
  _DWORD *v116; // [rsp+118h] [rbp-60h]
  LARGE_INTEGER v117; // [rsp+120h] [rbp-58h]
  LARGE_INTEGER v118; // [rsp+128h] [rbp-50h]
  LARGE_INTEGER PerformanceCounter; // [rsp+130h] [rbp-48h]
  __int64 v120; // [rsp+138h] [rbp-40h]
  _LIST_ENTRY *Context; // [rsp+180h] [rbp+8h]
  __int64 v123; // [rsp+190h] [rbp+18h] BYREF
  _BYTE *v124; // [rsp+198h] [rbp+20h]

  Context = a1;
  v2 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v123 = (__int64)CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  Entry = 0LL;
  v106 = 0LL;
  v105 = 0LL;
  v107 = 0LL;
  Src = 0LL;
  v90 = 0;
  v101 = 0;
  v4 = *((_QWORD *)FileObject + 3);
  *(_QWORD *)v100 = v4;
  v120 = v4;
  if ( v4 )
  {
    v5 = *((_QWORD *)FileObject + 4);
    v6 = *(_QWORD *)(v4 + 192);
    v114 = v6;
    v99 = *(_QWORD *)(v4 + 184);
    if ( v5 )
    {
      v7 = *(unsigned __int8 *)(v5 + 88);
    }
    else
    {
      v7 = 5;
    }
  }
  else
  {
    v6 = 0LL;
    v114 = 0LL;
    v5 = 0LL;
    v99 = 0LL;
    v7 = 1;
  }
  if ( v7 != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127298u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1208985;
LABEL_312:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ++*(_QWORD *)(v6 + 9704);
  v10 = *(_DWORD *)(v6 + 4);
  if ( (v10 & 0xA000021) != 1 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      ++*(_QWORD *)(v6 + 9720);
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000189, 0x1272B7u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741431, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1209016;
      goto LABEL_312;
    }
    if ( (v10 & 0x8000001) != 1 )
    {
      ++*(_QWORD *)(v6 + 9720);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000026E, 0x1272C7u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741202, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1272C8u);
      }
      return 3221226094LL;
    }
    if ( (v10 & 0x2000000) != 0 )
    {
      ++*(_QWORD *)(v6 + 9720);
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC00000A2, 0x1272D5u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741662, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1209046;
      goto LABEL_23;
    }
  }
  if ( (*(_DWORD *)(v4 + 512) & 0x1000000) != 0 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x1272E0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741816, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1209057;
    goto LABEL_312;
  }
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1272F0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1209073;
    goto LABEL_312;
  }
  if ( (*(_WORD *)(v4 + 460) & 0x40FF) != 0 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1272FEu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1209087;
    goto LABEL_312;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x18 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12730Cu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1209101;
    goto LABEL_312;
  }
  MasterIrp = (ULONG *)v2->AssociatedIrp.MasterIrp;
  v113 = MasterIrp;
  v16 = MasterIrp[1];
  if ( !v16
    || (v17 = 16LL * (v16 - 1), v17 > 0xFFFFFFFF)
    || (int)v17 + 24 < (unsigned int)v17
    || Options < (int)v17 + 24 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127324u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1209125;
    goto LABEL_312;
  }
  if ( CurrentStackLocation->Parameters.Read.Length - 1 <= 2 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x127334u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1209141;
    goto LABEL_312;
  }
  if ( *(_BYTE *)(v6 + 5521) )
  {
    ++*(_QWORD *)(v6 + 9720);
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)Context, v2, 0, v2 != 0LL, 1);
      return 0LL;
    }
    v11 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x127352u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741637, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1209171;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v18 = ExAllocateFromLookasideListEx(&NtfsFileLevelTrimContextLookasideList);
  v19 = v18;
  v108 = v18;
  if ( !v18 )
  {
    ++*(_QWORD *)(v6 + 9720);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000009A, 0x127363u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741670, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x127364u);
    }
    return 3221225626LL;
  }
  *v18 = 1862;
  *((_QWORD *)v18 + 1) = v6;
  *((_QWORD *)v18 + 2) = v2;
  *((_QWORD *)v18 + 6) = 1LL;
  *((_DWORD *)v18 + 14) = 0;
  *((_QWORD *)v18 + 3) = 0LL;
  *((_QWORD *)v18 + 4) = 0LL;
  if ( *(_DWORD *)(v123 + 8) )
  {
    v20 = v2->AssociatedIrp.MasterIrp;
  }
  else
  {
    v20 = 0LL;
  }
  *((_QWORD *)v19 + 5) = v20;
  *(_QWORD *)(v6 + 9728) += MasterIrp[1];
  v116 = 0LL;
  LODWORD(v123) = 0;
  v104 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v4 + 200) & 0x10) != 0
    && ((v21 = *(_QWORD *)(v4 + 184), (v22 = *(_QWORD *)(v21 + 328)) == 0) || !*(_QWORD *)(v22 + 24))
    && (*(_DWORD *)(v21 + 4) & 0x20020100) == 0x20000000 )
  {
    if ( !NtfsAcquirePagingResourceExclusive((__int64)Context, v99, BYTE4(Context->Blink) & 1) )
    {
      NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209267LL);
    }
    goto LABEL_98;
  }
  v23 = (__int64)Context;
  v124 = (char *)&Context->Blink + 4;
  if ( !(unsigned __int8)NtfsAcquirePagingShared((__int64)Context, v99, BYTE4(Context->Blink) & 1, 0LL) )
  {
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209274LL);
  }
  if ( !**((_QWORD **)FileObject + 5) )
  {
    if ( (*(_DWORD *)(v4 + 200) & 0x10) == 0
      || (v24 = *(_QWORD *)(v4 + 184), (v25 = *(_QWORD *)(v24 + 328)) != 0) && *(_QWORD *)(v25 + 24)
      || (v26 = *(_DWORD *)(v24 + 4), (v26 & 0x20100) != 0)
      || (v26 & 0x20000000) == 0 && ((v26 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v24)) )
    {
      if ( *(_DWORD *)(v4 + 448) || (v27 = 0, (*(_WORD *)(v4 + 460) & 0x80FF) != 0) )
      {
        v27 = 2;
      }
      v90 = v27;
      goto LABEL_98;
    }
    v23 = (__int64)Context;
  }
  NtfsReleasePagingResourcePriv(v24, v99);
  if ( !NtfsAcquirePagingResourceExclusive(v23, v99, *v124 & 1) )
  {
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209284LL);
  }
LABEL_98:
  *((_QWORD *)v19 + 3) = *(_QWORD *)(v99 + 112);
  *((_QWORD *)v19 + 4) = KeGetCurrentThread();
  v28 = *(_WORD *)(v4 + 460);
  v91 = v90 & 0xFB | (4 * (v28 < 0));
  if ( (v91 & 6) != 0 && (HIDWORD(Context->Blink) & 1) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1209318LL);
  }
  v29 = *(_DWORD *)(v4 + 512);
  if ( (v29 & 0x4000000) != 0 )
  {
    v30 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_107;
    }
    v31 = 1209328;
    goto LABEL_106;
  }
  if ( (v29 & 0x40) != 0 )
  {
    v30 = -1073741533;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_107;
    }
    v31 = 1209339;
    goto LABEL_106;
  }
  if ( (v29 & 0x10000) != 0 )
  {
    v32 = -1073741202;
  }
  else
  {
    v32 = (v29 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( v32 < 0 )
  {
    v30 = v32;
    if ( !NtfsStatusDebugFlags || (unsigned int)(v32 + 2147483643) <= 1 )
    {
      goto LABEL_107;
    }
    v31 = 1209350;
    goto LABEL_106;
  }
  if ( (v28 & 0x40FF) != 0 )
  {
    v30 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_107;
    }
    v31 = 1209364;
    goto LABEL_106;
  }
  v33 = *(_QWORD *)v100;
  v34 = FsRtlCheckOplockEx(
          (POPLOCK)(*(_QWORD *)v100 + 88LL),
          v2,
          0,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v30 = v34;
  if ( v34 < 0 )
  {
    v30 = v34;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v34 >= 0xFFFFFFED
      || v34 == STATUS_MORE_PROCESSING_REQUIRED
      || v34 == STATUS_END_OF_FILE
      || (unsigned int)(v34 + 2147483643) <= 1
      || v34 == STATUS_CANT_WAIT )
    {
      goto LABEL_107;
    }
    v31 = 1209387;
LABEL_106:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
    goto LABEL_107;
  }
  if ( v34 == STATUS_PENDING )
  {
    *((_QWORD *)v19 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_269;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v100 + 200LL) & 8) != 0 )
  {
    v30 = 0;
    goto LABEL_269;
  }
  if ( (v91 & 2) != 0 )
  {
    Src = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
    if ( !Src )
    {
      if ( NtfsStatusDebugFlags )
      {
        v35 = 1209436;
        goto LABEL_137;
      }
      goto LABEL_138;
    }
    v36 = Src;
    *(_WORD *)Src = 1863;
    v36[1] = v19;
    *((_DWORD *)v36 + 4) = 0;
    v33 = *(_QWORD *)v100;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v33, 1, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)Context);
  *((_QWORD *)v19 + 4) |= 3uLL;
  v91 |= 1u;
  v37 = 0;
  v98 = 0;
  LODWORD(v124) = v101;
  v38 = v113;
  while ( 1 )
  {
    if ( v37 >= v38[1] )
    {
      goto LABEL_181;
    }
    QuadPart = *(_QWORD *)&v38[4 * v37 + 2];
    StartingByte.QuadPart = QuadPart;
    v40 = *(LARGE_INTEGER *)&v38[4 * v37 + 4];
    Length = v40;
    v41 = 0LL;
    v109 = 0LL;
    if ( v40.QuadPart < 0x1000000000000000uLL )
    {
      v106 += v40.QuadPart;
    }
    else
    {
      v105 += v40.QuadPart;
      if ( v105 < v40.QuadPart )
      {
        v105 = -1LL;
      }
    }
    v42 = QuadPart & 0xFFF;
    if ( (QuadPart & 0xFFF) != 0 )
    {
      v41 = QuadPart & 0xFFF;
      v109 = v41;
      if ( QuadPart + 4096 - v42 < QuadPart )
      {
        QuadPart = -1LL;
        StartingByte.QuadPart = -1LL;
        v30 = -1073741675;
      }
      else
      {
        StartingByte.QuadPart = QuadPart + 4096 - v42;
        v30 = 0;
        QuadPart = StartingByte.QuadPart;
      }
      v92 = v30;
      if ( v30 < 0 )
      {
        if ( *((int *)v19 + 14) < 0 )
        {
          goto LABEL_269;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_155;
        }
        v43 = 1209544;
LABEL_154:
        NtfsStatusTraceAndDebugInternal(0LL, v30, v43);
LABEL_155:
        *((_DWORD *)v19 + 14) = v30;
        goto LABEL_268;
      }
      if ( v40.QuadPart < 4096 - v42 )
      {
        v40.QuadPart = 0LL;
      }
      else
      {
        v40.QuadPart = v42 + v40.QuadPart - 4096;
        v41 = 4096LL;
        v109 = 4096LL;
      }
      Length = v40;
      v37 = v98;
    }
    v44 = *(_QWORD *)(v33 + 24);
    if ( QuadPart < v44 )
    {
      v45 = v40.QuadPart + StartingByte.QuadPart;
      if ( v40.QuadPart + StartingByte.QuadPart < (unsigned __int64)StartingByte.QuadPart )
      {
        v45 = -1LL;
        v30 = -1073741675;
      }
      else
      {
        v30 = 0;
      }
      v92 = v30;
      if ( v30 < 0 )
      {
        if ( *((int *)v19 + 14) < 0 )
        {
          goto LABEL_269;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_155;
        }
        v43 = 1209585;
        goto LABEL_154;
      }
      if ( v45 > v44 )
      {
        v40.QuadPart = v44 - StartingByte.QuadPart;
        Length.QuadPart = v44 - StartingByte.QuadPart;
      }
      if ( *(_QWORD *)&v38[4 * v37 + 4] != -1LL )
      {
        v41 += v40.LowPart & 0xFFF;
        v109 = v41;
      }
      Length.QuadPart = v40.QuadPart - (v40.LowPart & 0xFFF);
      if ( Length.QuadPart )
      {
        break;
      }
    }
LABEL_267:
    v98 = ++v37;
  }
  if ( v41 )
  {
    ++*(_QWORD *)(v6 + 9752);
    *(_QWORD *)(v6 + 9760) += v41;
  }
  if ( *(_QWORD *)(v33 + 584) )
  {
    RequestorProcess = IoGetRequestorProcess(v2);
    if ( !FsRtlFastCheckLockForWrite(
            *(PFILE_LOCK *)(v33 + 584),
            &StartingByte,
            &Length,
            *v113,
            FileObject,
            RequestorProcess) )
    {
      v30 = -1073741740;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x127533u);
      }
      if ( *((int *)v19 + 14) >= 0 )
      {
        *((_DWORD *)v19 + 14) = -1073741740;
      }
LABEL_181:
      if ( !(_DWORD)v123 )
      {
        goto LABEL_269;
      }
      v30 = NtfsSendTrimRequestToStorage(
              (__int64)Context,
              v6,
              v33,
              (__int64 *)&Entry,
              (LARGE_INTEGER *)&v104,
              &v123,
              (__int64)v19,
              (unsigned int *)Src,
              0);
      v92 = v30;
      if ( v30 >= 0 )
      {
        goto LABEL_269;
      }
      if ( NtfsStatusDebugFlags )
      {
        if ( (unsigned int)v30 >= 0xFFFFFFED
          || v30 == -1073741802
          || v30 == -1073741807
          || (unsigned int)(v30 + 2147483643) <= 1
          || v30 == -1073741608 )
        {
          goto LABEL_269;
        }
        v47 = 1210147;
        goto LABEL_212;
      }
LABEL_268:
      v30 = v92;
      goto LABEL_269;
    }
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v33, 1, 0, StartingByte.QuadPart, Length.QuadPart, 0LL);
  if ( **((_QWORD **)FileObject + 5) )
  {
    v110 = StartingByte;
    v48 = Length;
    v118 = Length;
    v49 = Length;
    v50 = Length;
    while ( v49.QuadPart )
    {
      LowPart = v48.LowPart;
      if ( v50.QuadPart > 0xFFFFF000uLL )
      {
        LowPart = -4096;
      }
      LODWORD(v102) = LowPart;
      if ( !NtfsPurgeCacheSection((__int64)Context, (__int64 *)v33, &v110, LowPart, 2u) )
      {
        v30 = -1073740747;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x12756Eu);
        }
        if ( *((int *)v19 + 14) >= 0 )
        {
          goto LABEL_107;
        }
        goto LABEL_269;
      }
      v110.QuadPart += (unsigned int)v102;
      v48.QuadPart -= (unsigned int)v102;
      v49 = v48;
      v118 = v48;
      v50 = v48;
    }
  }
  NtfsPreloadAllocationInternal(
    (__int64)Context,
    v33,
    0,
    StartingByte.QuadPart >> *(_BYTE *)(v6 + 488),
    (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v6 + 480)) >> *(_BYTE *)(v6 + 488),
    0LL);
  if ( (v91 & 2) != 0 )
  {
    if ( Entry
      && (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                       * ((unsigned int)(v123 + 1)
                                                        + 2 * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                       + 40 )
    {
      v52 = *(_QWORD *)v100;
      v30 = NtfsSendTrimRequestToStorage(
              (__int64)Context,
              v6,
              *(__int64 *)v100,
              (__int64 *)&Entry,
              (LARGE_INTEGER *)&v104,
              &v123,
              (__int64)v19,
              (unsigned int *)Src,
              0);
      if ( v30 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v30 >= 0xFFFFFFED
          || v30 == -1073741802
          || v30 == -1073741807
          || (unsigned int)(v30 + 2147483643) <= 1
          || v30 == -1073741608 )
        {
          goto LABEL_269;
        }
        v47 = 1209785;
LABEL_212:
        NtfsStatusTraceAndDebugInternal(0LL, v30, v47);
        goto LABEL_269;
      }
    }
    else
    {
      v52 = *(_QWORD *)v100;
    }
    v53 = Src;
    NtfsAcquireRange(
      (__int64)Context,
      v52,
      StartingByte.QuadPart,
      Length.QuadPart,
      (unsigned __int8)v124 | 0x14,
      (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
    LODWORD(v124) = 32;
    v101 = 32;
    ++v53[4];
    v33 = *(_QWORD *)v100;
  }
  v93 = 0;
  v54 = Length;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_216:
      if ( !v54.QuadPart )
      {
        if ( v93 )
        {
          ++*((_DWORD *)v19 + 13);
        }
        else if ( (v91 & 2) != 0 )
        {
          v72 = (int *)Src;
          v73 = *((_DWORD *)Src + 4) - 1;
          *((_DWORD *)Src + 4) = v73;
          NtfsReleaseRangeInternal(&v72[8 * v73 + 6]);
        }
        v2 = a2;
        v33 = *(_QWORD *)v100;
        v37 = v98;
        v38 = v113;
        goto LABEL_267;
      }
      v115 = 0LL;
      v112 = 0LL;
      if ( (v91 & 4) == 0 )
      {
        break;
      }
      v55.QuadPart = *(unsigned int *)(v33 + 452);
      if ( ((v55.LowPart - 1) & StartingByte.LowPart) != 0 || v54.QuadPart < (unsigned __int64)v55.QuadPart )
      {
        break;
      }
      v56 = v54.LowPart & -v55.LowPart;
      NtfsAcquireExclusiveScbEx(Context, v33, 0);
      NtfsDeleteAllocation(
        (__int64)Context,
        (_FILE_OBJECT *)FileObject,
        (_CC_FILE_SIZES *)v33,
        StartingByte.QuadPart >> *(_BYTE *)(v6 + 488),
        (v56 + StartingByte.QuadPart - 1) >> *(_BYTE *)(v6 + 488),
        1,
        1);
      NtfsCheckpointCurrentTransaction((__int64)Context);
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v33 + 184), 0);
      v91 &= ~8u;
      StartingByte.QuadPart += v56;
      v54.QuadPart = Length.QuadPart - v56;
      Length.QuadPart -= v56;
    }
    v57 = NtfsLookupAllocation((__int64)Context, v33, StartingByte.QuadPart >> *(_BYTE *)(v6 + 488), &v115, &v112);
    v58 = *(_BYTE *)(v6 + 488);
    if ( v57 )
    {
      break;
    }
    v69.QuadPart = v112 << v58;
    if ( *(__int16 *)(v33 + 460) >= 0 )
    {
      v70 = v99;
      v71 = (__int64 *)(v99 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)Context, 2, 0x10E001276D0LL, 0LL, (_DWORD *)(v99 + 8), v99, 0);
      NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E001276D0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000102, 0x1276D0u);
      }
      NtfsRaiseStatusInternal((__int64)Context, 0xC0000102, v71, v70, 1210064LL);
    }
    if ( v69.QuadPart >= (unsigned __int64)Length.QuadPart )
    {
      StartingByte.QuadPart += Length.QuadPart;
      v54.QuadPart = 0LL;
      Length.QuadPart = 0LL;
    }
    else
    {
      v54.QuadPart = Length.QuadPart - v69.QuadPart;
      Length.QuadPart -= v69.QuadPart;
      StartingByte.QuadPart += v69.QuadPart;
    }
  }
  v111 = v115 << v58;
  v59.QuadPart = v112 << v58;
  v117.QuadPart = v112 << v58;
  v102 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
  if ( Entry )
  {
    if ( (v91 & 2) != 0 )
    {
      v60 = 32LL * *((unsigned int *)Src + 4) + 40;
    }
    else
    {
      v60 = 16LL;
    }
    if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v60 + 16 * (unsigned __int64)(unsigned int)(v123 + 1) )
    {
      v30 = NtfsSendTrimRequestToStorage(
              (__int64)Context,
              v6,
              v33,
              (__int64 *)&Entry,
              (LARGE_INTEGER *)&v104,
              &v123,
              (__int64)v19,
              (unsigned int *)Src,
              1);
      if ( v30 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v30 < 0xFFFFFFED
          && v30 != -1073741802
          && v30 != -1073741807
          && (unsigned int)(v30 + 2147483643) > 1
          && v30 != -1073741608 )
        {
          v47 = 1209919;
          goto LABEL_212;
        }
        goto LABEL_269;
      }
    }
    if ( Entry )
    {
      v63 = v116;
LABEL_243:
      v64 = v102;
      v65 = v111;
      if ( v102 )
      {
        v65 = v102 + v111;
        v111 += v102;
        v59.QuadPart -= v102;
        v117 = v59;
      }
      if ( (v91 & 4) != 0 )
      {
        v66 = (unsigned int)-*(_DWORD *)(v33 + 452);
        v67 = v66 & (StartingByte.QuadPart + (unsigned int)(*(_DWORD *)(v33 + 452) - 1));
        if ( v67 < (v66 & (Length.QuadPart + StartingByte.QuadPart)) )
        {
          v59.QuadPart = v67 - StartingByte.QuadPart;
          v117.QuadPart = v67 - StartingByte.QuadPart;
        }
        v64 = v102;
      }
      if ( v59.QuadPart >= (unsigned __int64)Length.QuadPart )
      {
        v59 = Length;
        v54.QuadPart = 0LL;
        Length.QuadPart = 0LL;
      }
      else
      {
        v54.QuadPart = Length.QuadPart - v59.QuadPart;
        Length.QuadPart -= v59.QuadPart;
      }
      StartingByte.QuadPart += v59.QuadPart;
      if ( v59.QuadPart )
      {
        v68 = 2LL * (unsigned int)v123;
        *(_QWORD *)&v63[2 * v68] = v65;
        *(LARGE_INTEGER *)&v63[2 * v68 + 2] = v59;
        v104 += v59.QuadPart;
        v107 += v59.QuadPart;
        LODWORD(v123) = v123 + 1;
        v93 = 1;
        ++*(_QWORD *)(v6 + 9768);
        *(_QWORD *)(v6 + 9776) += v64;
        v54 = Length;
      }
      goto LABEL_216;
    }
  }
  v61 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  Entry = v61;
  if ( v61 )
  {
    memset(v61, 0, 0x400uLL);
    v62 = Entry;
    *(_DWORD *)Entry = 28;
    v62[1] = 1;
    if ( (*(_DWORD *)(v99 + 4) & 4) != 0 )
    {
      v62[2] |= 0x40000000u;
    }
    v62[5] = 32;
    v63 = v62 + 8;
    v116 = v62 + 8;
    goto LABEL_243;
  }
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_138;
  }
  v35 = 1209939;
LABEL_137:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v35);
LABEL_138:
  v30 = -1073741670;
LABEL_107:
  *((_DWORD *)v19 + 14) = v30;
LABEL_269:
  KeQueryPerformanceCounter(0LL);
  v74 = v106;
  *(_QWORD *)(v6 + 9736) += v106;
  v75 = v105;
  v123 = v105;
  *(_QWORD *)(v6 + 9744) += v105;
  v76 = v107;
  *(_QWORD *)(v6 + 9784) += v107;
  v77 = v75;
  if ( !v75 )
  {
    v77 = v74;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(1LL, v77, v6 + 9792);
  v78 = v75;
  if ( !v75 )
  {
    v78 = v74;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(v74, v78, v6 + 9888);
  v80 = v75;
  if ( !v75 )
  {
    v80 = v74;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(v79, v80, v6 + 10080);
  NtfsTelemetryBucketizeFileLevelTrimSize(v81, v76, v6 + 9984);
  v83 = v123;
  if ( !v123 )
  {
    v83 = v74;
  }
  NtfsTelemetryBucketizeFileLevelTrimSize(v82, v83, v6 + 10080);
  v85 = 0;
  v86 = (unsigned __int64 *)&FileLevelTrimLatencyBuckets;
  do
  {
    if ( v84 < *v86 )
    {
      break;
    }
    ++v85;
    ++v86;
  }
  while ( v85 < 0xE );
  if ( v85 < 0xF )
  {
    ++*(_QWORD *)(v6 + 8LL * v85 + 10176);
  }
  if ( (v91 & 8) != 0 )
  {
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)v100 + 184LL), 0);
  }
  if ( Entry )
  {
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  }
  if ( v30 < 0 )
  {
    if ( v30 == -1073741608 || v30 == -1073741432 )
    {
      ++*(_QWORD *)(v6 + 9712);
    }
    else
    {
      ++*(_QWORD *)(v6 + 9720);
      for ( i = 0; i < 0xC; ++i )
      {
        v88 = *(_DWORD *)(v6 + 4LL * i + 10296);
        if ( v30 == v88 )
        {
          goto LABEL_295;
        }
        if ( !v88 )
        {
          *(_DWORD *)(v6 + 4LL * i + 10296) = v30;
LABEL_295:
          ++*(_QWORD *)(v6 + 8LL * i + 10344);
          break;
        }
      }
    }
  }
  if ( *((_QWORD *)v19 + 2) )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  if ( (v91 & 1) != 0 )
  {
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v19 + 3), *((PVOID *)v19 + 4), 1u);
  }
  v89 = Src;
  if ( Src )
  {
    v19 = Src;
  }
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v19);
  if ( v89 )
  {
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v89);
  }
  if ( Context )
  {
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0, 1);
  }
  return 259LL;
}
