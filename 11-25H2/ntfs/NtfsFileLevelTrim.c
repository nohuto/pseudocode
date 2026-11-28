/*
 * XREFs of NtfsFileLevelTrim @ 0x14024F7E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x140019E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsSendTrimRequestToStorage @ 0x1402511EC (NtfsSendTrimRequestToStorage.c)
 *     NtfsTelemetryBucketizeFileLevelTrimSize @ 0x140251598 (NtfsTelemetryBucketizeFileLevelTrimSize.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  int v7; // eax
  unsigned int v8; // r14d
  unsigned int v9; // r8d
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v14; // edx
  ULONG *v15; // r14
  ULONG v16; // eax
  unsigned __int64 v17; // rcx
  _WORD *v18; // rax
  PVOID v19; // r13
  __int64 v20; // rax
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
  int v47; // eax
  unsigned int v48; // r8d
  LARGE_INTEGER v49; // rdi
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // rcx
  ULONG LowPart; // eax
  __int64 v53; // rdi
  int v54; // eax
  _DWORD *v55; // rsi
  LARGE_INTEGER v56; // r8
  LARGE_INTEGER v57; // rdx
  __int64 v58; // rdi
  char v59; // al
  char v60; // cl
  LARGE_INTEGER v61; // rdi
  __int64 v62; // r8
  int v63; // eax
  PVOID v64; // rax
  _DWORD *v65; // rax
  _DWORD *v66; // r11
  unsigned __int64 v67; // rcx
  LONGLONG v68; // r9
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  __int64 v71; // rax
  LARGE_INTEGER v72; // rax
  int v73; // esi
  int v74; // edi
  int *v75; // rsi
  unsigned int v76; // eax
  __int64 v77; // rsi
  unsigned __int64 v78; // rbx
  __int64 v79; // rdi
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // rdx
  __int64 v82; // r11
  unsigned __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rax
  unsigned __int64 v87; // r11
  unsigned int v88; // ecx
  unsigned __int64 *v89; // rax
  unsigned int i; // ecx
  int v91; // edx
  PVOID v92; // rsi
  char v93; // [rsp+50h] [rbp-128h]
  char v94; // [rsp+50h] [rbp-128h]
  signed int v95; // [rsp+54h] [rbp-124h]
  char v96; // [rsp+58h] [rbp-120h]
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-118h] BYREF
  LARGE_INTEGER Length; // [rsp+68h] [rbp-110h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-100h] BYREF
  PVOID Src; // [rsp+80h] [rbp-F8h]
  ULONG v101; // [rsp+88h] [rbp-F0h]
  __int64 v102; // [rsp+90h] [rbp-E8h]
  int v103[2]; // [rsp+98h] [rbp-E0h]
  int v104; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v105; // [rsp+A8h] [rbp-D0h]
  PVOID FileObject; // [rsp+B0h] [rbp-C8h]
  __int64 v107; // [rsp+B8h] [rbp-C0h] BYREF
  unsigned __int64 v108; // [rsp+C0h] [rbp-B8h]
  __int64 v109; // [rsp+C8h] [rbp-B0h]
  __int64 v110; // [rsp+D0h] [rbp-A8h]
  _WORD *v111; // [rsp+D8h] [rbp-A0h]
  __int64 v112; // [rsp+E0h] [rbp-98h]
  LARGE_INTEGER v113; // [rsp+E8h] [rbp-90h] BYREF
  LONGLONG v114; // [rsp+F0h] [rbp-88h]
  __int64 v115; // [rsp+F8h] [rbp-80h] BYREF
  ULONG *v116; // [rsp+100h] [rbp-78h]
  __int64 v117; // [rsp+108h] [rbp-70h]
  LONGLONG v118; // [rsp+110h] [rbp-68h] BYREF
  _DWORD *v119; // [rsp+118h] [rbp-60h]
  LARGE_INTEGER v120; // [rsp+120h] [rbp-58h]
  LARGE_INTEGER v121; // [rsp+128h] [rbp-50h]
  LARGE_INTEGER PerformanceCounter; // [rsp+130h] [rbp-48h]
  __int64 v123; // [rsp+138h] [rbp-40h]
  _BYTE *Context; // [rsp+180h] [rbp+8h]
  __int64 v126; // [rsp+190h] [rbp+18h] BYREF
  _BYTE *v127; // [rsp+198h] [rbp+20h]

  Context = (_BYTE *)a1;
  v2 = a2;
  v3 = *((_QWORD *)a2 + 23);
  v126 = v3;
  FileObject = *(PVOID *)(v3 + 48);
  Entry = 0LL;
  v109 = 0LL;
  v108 = 0LL;
  v110 = 0LL;
  Src = 0LL;
  v93 = 0;
  v104 = 0;
  v4 = *((_QWORD *)FileObject + 3);
  *(_QWORD *)v103 = v4;
  v123 = v4;
  if ( v4 )
  {
    v5 = *((_QWORD *)FileObject + 4);
    v6 = *(_QWORD *)(v4 + 192);
    v117 = v6;
    v102 = *(_QWORD *)(v4 + 184);
    if ( v5 )
      v7 = *(unsigned __int8 *)(v5 + 88);
    else
      v7 = 5;
  }
  else
  {
    v6 = 0LL;
    v117 = 0LL;
    v5 = 0LL;
    v102 = 0LL;
    v7 = 1;
  }
  if ( v7 != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127298u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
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
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x1272B7u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741431, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1209016;
      goto LABEL_312;
    }
    if ( (v10 & 0x8000001) != 1 )
    {
      ++*(_QWORD *)(v6 + 9720);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x1272C7u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741202, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1272C8u);
      return 3221226094LL;
    }
    if ( (v10 & 0x2000000) != 0 )
    {
      ++*(_QWORD *)(v6 + 9720);
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1272D5u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741662, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1209046;
      goto LABEL_23;
    }
  }
  if ( (*(_DWORD *)(v4 + 512) & 0x1000000) != 0 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1272E0u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741816, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1209057;
    goto LABEL_312;
  }
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272F0u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1209073;
    goto LABEL_312;
  }
  if ( (*(_WORD *)(v4 + 460) & 0x40FF) != 0 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1272FEu);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1209087;
    goto LABEL_312;
  }
  v14 = *(_DWORD *)(v3 + 16);
  if ( v14 < 0x18 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12730Cu);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1209101;
    goto LABEL_312;
  }
  v15 = (ULONG *)*((_QWORD *)v2 + 3);
  v116 = v15;
  v16 = v15[1];
  if ( !v16 || (v17 = 16LL * (v16 - 1), v17 > 0xFFFFFFFF) || (int)v17 + 24 < (unsigned int)v17 || v14 < (int)v17 + 24 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127324u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1209125;
    goto LABEL_312;
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 8) - 1) <= 2 )
  {
    ++*(_QWORD *)(v6 + 9720);
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x127334u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1209141;
    goto LABEL_312;
  }
  if ( *(_BYTE *)(v6 + 5521) )
  {
    ++*(_QWORD *)(v6 + 9720);
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, 0, v2 != 0LL, 1);
      return 0LL;
    }
    v11 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x127352u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741637, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1209171;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v18 = ExAllocateFromLookasideListEx(&NtfsFileLevelTrimContextLookasideList);
  v19 = v18;
  v111 = v18;
  if ( !v18 )
  {
    ++*(_QWORD *)(v6 + 9720);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000009A, 0x127363u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)v2, -1073741670, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x127364u);
    return 3221225626LL;
  }
  *v18 = 1862;
  *((_QWORD *)v18 + 1) = v6;
  *((_QWORD *)v18 + 2) = v2;
  *((_QWORD *)v18 + 6) = 1LL;
  *((_DWORD *)v18 + 14) = 0;
  *((_QWORD *)v18 + 3) = 0LL;
  *((_QWORD *)v18 + 4) = 0LL;
  if ( *(_DWORD *)(v126 + 8) )
    v20 = *((_QWORD *)v2 + 3);
  else
    v20 = 0LL;
  *((_QWORD *)v19 + 5) = v20;
  *(_QWORD *)(v6 + 9728) += v15[1];
  v119 = 0LL;
  LODWORD(v126) = 0;
  v107 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v4 + 200) & 0x10) != 0
    && ((v21 = *(_QWORD *)(v4 + 184), (v22 = *(_QWORD *)(v21 + 328)) == 0) || !*(_QWORD *)(v22 + 24))
    && (*(_DWORD *)(v21 + 4) & 0x20020100) == 0x20000000 )
  {
    if ( !NtfsAcquirePagingResourceExclusive((__int64)Context, v102, Context[12] & 1) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209267LL);
    goto LABEL_98;
  }
  v23 = (__int64)Context;
  v127 = Context + 12;
  if ( !(unsigned __int8)NtfsAcquirePagingShared((__int64)Context, v102, Context[12] & 1, 0LL) )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209274LL);
  if ( !**((_QWORD **)FileObject + 5) )
  {
    if ( (*(_DWORD *)(v4 + 200) & 0x10) == 0
      || (v24 = *(_QWORD *)(v4 + 184), (v25 = *(_QWORD *)(v24 + 328)) != 0) && *(_QWORD *)(v25 + 24)
      || (v26 = *(_DWORD *)(v24 + 4), (v26 & 0x20100) != 0)
      || (v26 & 0x20000000) == 0 && ((v26 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v24)) )
    {
      if ( *(_DWORD *)(v4 + 448) || (v27 = 0, (*(_WORD *)(v4 + 460) & 0x80FF) != 0) )
        v27 = 2;
      v93 = v27;
      goto LABEL_98;
    }
    v23 = (__int64)Context;
  }
  NtfsReleasePagingResourcePriv(v24, v102);
  if ( !NtfsAcquirePagingResourceExclusive(v23, v102, *v127 & 1) )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209284LL);
LABEL_98:
  *((_QWORD *)v19 + 3) = *(_QWORD *)(v102 + 112);
  *((_QWORD *)v19 + 4) = KeGetCurrentThread();
  v28 = *(_WORD *)(v4 + 460);
  v94 = v93 & 0xFB | (4 * (v28 < 0));
  if ( (v94 & 6) != 0 && (*((_DWORD *)Context + 3) & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1209318LL);
  v29 = *(_DWORD *)(v4 + 512);
  if ( (v29 & 0x4000000) != 0 )
  {
    v30 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_107;
    v31 = 1209328;
    goto LABEL_106;
  }
  if ( (v29 & 0x40) != 0 )
  {
    v30 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_107;
    v31 = 1209339;
    goto LABEL_106;
  }
  if ( (v29 & 0x10000) != 0 )
    v32 = -1073741202;
  else
    v32 = (v29 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( v32 < 0 )
  {
    v30 = v32;
    if ( !NtfsStatusDebugFlags || (unsigned int)(v32 + 2147483643) <= 1 )
      goto LABEL_107;
    v31 = 1209350;
    goto LABEL_106;
  }
  if ( (v28 & 0x40FF) != 0 )
  {
    v30 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_107;
    v31 = 1209364;
    goto LABEL_106;
  }
  v33 = *(_QWORD *)v103;
  v34 = FsRtlCheckOplockEx(
          (POPLOCK)(*(_QWORD *)v103 + 88LL),
          v2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v30 = v34;
  if ( v34 < 0 )
  {
    v30 = v34;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v34 >= 0xFFFFFFED
      || v34 == -1073741802
      || v34 == -1073741807
      || (unsigned int)(v34 + 2147483643) <= 1
      || v34 == -1073741608 )
    {
      goto LABEL_107;
    }
    v31 = 1209387;
LABEL_106:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
    goto LABEL_107;
  }
  if ( v34 == 259 )
  {
    *((_QWORD *)v19 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_269;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v103 + 200LL) & 8) != 0 )
  {
    v30 = 0;
    goto LABEL_269;
  }
  if ( (v94 & 2) != 0 )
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
    v33 = *(_QWORD *)v103;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v33, 1u, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)Context);
  *((_QWORD *)v19 + 4) |= 3uLL;
  v94 |= 1u;
  v37 = 0;
  v101 = 0;
  LODWORD(v127) = v104;
  v38 = v116;
  while ( 1 )
  {
    if ( v37 >= v38[1] )
      goto LABEL_181;
    QuadPart = *(_QWORD *)&v38[4 * v37 + 2];
    StartingByte.QuadPart = QuadPart;
    v40 = *(LARGE_INTEGER *)&v38[4 * v37 + 4];
    Length = v40;
    v41 = 0LL;
    v112 = 0LL;
    if ( v40.QuadPart < 0x1000000000000000uLL )
    {
      v109 += v40.QuadPart;
    }
    else
    {
      v108 += v40.QuadPart;
      if ( v108 < v40.QuadPart )
        v108 = -1LL;
    }
    v42 = QuadPart & 0xFFF;
    if ( (QuadPart & 0xFFF) != 0 )
    {
      v41 = QuadPart & 0xFFF;
      v112 = v41;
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
      v95 = v30;
      if ( v30 < 0 )
      {
        if ( *((int *)v19 + 14) < 0 )
          goto LABEL_269;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_155;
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
        v112 = 4096LL;
      }
      Length = v40;
      v37 = v101;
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
      v95 = v30;
      if ( v30 < 0 )
      {
        if ( *((int *)v19 + 14) < 0 )
          goto LABEL_269;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_155;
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
        v112 = v41;
      }
      Length.QuadPart = v40.QuadPart - (v40.LowPart & 0xFFF);
      if ( Length.QuadPart )
        break;
    }
LABEL_267:
    v101 = ++v37;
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
            *v116,
            FileObject,
            RequestorProcess) )
    {
      v30 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x127533u);
      if ( *((int *)v19 + 14) >= 0 )
        *((_DWORD *)v19 + 14) = -1073741740;
LABEL_181:
      if ( !(_DWORD)v126 )
        goto LABEL_269;
      v47 = NtfsSendTrimRequestToStorage(
              (int)Context,
              v6,
              v33,
              (int)&Entry,
              (__int64)&v107,
              (__int64)&v126,
              (__int64)v19,
              Src,
              0);
      v30 = v47;
      v95 = v47;
      if ( v47 >= 0 )
        goto LABEL_269;
      if ( NtfsStatusDebugFlags )
      {
        v30 = v47;
        if ( (unsigned int)v47 >= 0xFFFFFFED
          || v47 == -1073741802
          || v47 == -1073741807
          || (unsigned int)(v47 + 2147483643) <= 1
          || v47 == -1073741608 )
        {
          goto LABEL_269;
        }
        v48 = 1210147;
        goto LABEL_212;
      }
LABEL_268:
      v30 = v95;
      goto LABEL_269;
    }
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v33, 1u, 0, StartingByte.QuadPart, Length.QuadPart, 0LL);
  if ( **((_QWORD **)FileObject + 5) )
  {
    v113 = StartingByte;
    v49 = Length;
    v121 = Length;
    v50 = Length;
    v51 = Length;
    while ( v50.QuadPart )
    {
      LowPart = v49.LowPart;
      if ( v51.QuadPart > 0xFFFFF000uLL )
        LowPart = -4096;
      LODWORD(v105) = LowPart;
      if ( !NtfsPurgeCacheSection((__int64)Context, (__int64 *)v33, &v113, LowPart, 2u) )
      {
        v30 = -1073740747;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x12756Eu);
        if ( *((int *)v19 + 14) >= 0 )
          goto LABEL_107;
        goto LABEL_269;
      }
      v113.QuadPart += (unsigned int)v105;
      v49.QuadPart -= (unsigned int)v105;
      v50 = v49;
      v121 = v49;
      v51 = v49;
    }
  }
  NtfsPreloadAllocationInternal(
    (__int64)Context,
    v33,
    0,
    StartingByte.QuadPart >> *(_BYTE *)(v6 + 488),
    (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v6 + 480)) >> *(_BYTE *)(v6 + 488),
    0LL);
  if ( (v94 & 2) != 0 )
  {
    if ( Entry
      && (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                       * ((unsigned int)(v126 + 1)
                                                        + 2 * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                       + 40 )
    {
      v53 = *(_QWORD *)v103;
      v54 = NtfsSendTrimRequestToStorage(
              (int)Context,
              v6,
              v103[0],
              (int)&Entry,
              (__int64)&v107,
              (__int64)&v126,
              (__int64)v19,
              Src,
              0);
      v30 = v54;
      if ( v54 < 0 )
      {
        v30 = v54;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v54 >= 0xFFFFFFED
          || v54 == -1073741802
          || v54 == -1073741807
          || (unsigned int)(v54 + 2147483643) <= 1
          || v54 == -1073741608 )
        {
          goto LABEL_269;
        }
        v48 = 1209785;
LABEL_212:
        NtfsStatusTraceAndDebugInternal(0LL, v30, v48);
        goto LABEL_269;
      }
    }
    else
    {
      v53 = *(_QWORD *)v103;
    }
    v55 = Src;
    NtfsAcquireRange(
      (__int64)Context,
      v53,
      StartingByte.QuadPart,
      Length.QuadPart,
      (unsigned __int8)v127 | 0x14,
      (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
    LODWORD(v127) = 32;
    v104 = 32;
    ++v55[4];
    v33 = *(_QWORD *)v103;
  }
  v96 = 0;
  v56 = Length;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_216:
      if ( !v56.QuadPart )
      {
        if ( v96 )
        {
          ++*((_DWORD *)v19 + 13);
        }
        else if ( (v94 & 2) != 0 )
        {
          v75 = (int *)Src;
          v76 = *((_DWORD *)Src + 4) - 1;
          *((_DWORD *)Src + 4) = v76;
          NtfsReleaseRangeInternal(&v75[8 * v76 + 6]);
        }
        v2 = a2;
        v33 = *(_QWORD *)v103;
        v37 = v101;
        v38 = v116;
        goto LABEL_267;
      }
      v118 = 0LL;
      v115 = 0LL;
      if ( (v94 & 4) == 0 )
        break;
      v57.QuadPart = *(unsigned int *)(v33 + 452);
      if ( ((v57.LowPart - 1) & StartingByte.LowPart) != 0 || v56.QuadPart < (unsigned __int64)v57.QuadPart )
        break;
      v58 = v56.LowPart & -v57.LowPart;
      NtfsAcquireExclusiveScbEx((__int64)Context, v33, 0);
      NtfsDeleteAllocation(
        (__int64)Context,
        (_FILE_OBJECT *)FileObject,
        (struct _CC_FILE_SIZES *)v33,
        StartingByte.QuadPart >> *(_BYTE *)(v6 + 488),
        (v58 + StartingByte.QuadPart - 1) >> *(_BYTE *)(v6 + 488),
        1,
        1);
      NtfsCheckpointCurrentTransaction((__int64)Context);
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v33 + 184), 0);
      v94 &= ~8u;
      StartingByte.QuadPart += v58;
      v56.QuadPart = Length.QuadPart - v58;
      Length.QuadPart -= v58;
    }
    v59 = NtfsLookupAllocation((__int64)Context, v33, StartingByte.QuadPart >> *(_BYTE *)(v6 + 488), &v118, &v115);
    v60 = *(_BYTE *)(v6 + 488);
    if ( v59 )
      break;
    v72.QuadPart = v115 << v60;
    if ( *(__int16 *)(v33 + 460) >= 0 )
    {
      v73 = v102;
      v74 = v102 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)Context, 2, 1210064, 0, (_DWORD *)(v102 + 8), v102, 0);
      NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E001276D0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x1276D0u);
      NtfsRaiseStatusInternal((__int64)Context, -1073741566, v74, v73, 1210064LL);
    }
    if ( v72.QuadPart >= (unsigned __int64)Length.QuadPart )
    {
      StartingByte.QuadPart += Length.QuadPart;
      v56.QuadPart = 0LL;
      Length.QuadPart = 0LL;
    }
    else
    {
      v56.QuadPart = Length.QuadPart - v72.QuadPart;
      Length.QuadPart -= v72.QuadPart;
      StartingByte.QuadPart += v72.QuadPart;
    }
  }
  v114 = v118 << v60;
  v61.QuadPart = v115 << v60;
  v120.QuadPart = v115 << v60;
  v105 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
  if ( Entry )
  {
    if ( (v94 & 2) != 0 )
      v62 = 32LL * *((unsigned int *)Src + 4) + 40;
    else
      v62 = 16LL;
    if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v62 + 16 * (unsigned __int64)(unsigned int)(v126 + 1) )
    {
      v63 = NtfsSendTrimRequestToStorage(
              (int)Context,
              v6,
              v33,
              (int)&Entry,
              (__int64)&v107,
              (__int64)&v126,
              (__int64)v19,
              Src,
              1);
      v30 = v63;
      if ( v63 < 0 )
      {
        v30 = v63;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v63 < 0xFFFFFFED
          && v63 != -1073741802
          && v63 != -1073741807
          && (unsigned int)(v63 + 2147483643) > 1
          && v63 != -1073741608 )
        {
          v48 = 1209919;
          goto LABEL_212;
        }
        goto LABEL_269;
      }
    }
    if ( Entry )
    {
      v66 = v119;
LABEL_243:
      v67 = v105;
      v68 = v114;
      if ( v105 )
      {
        v68 = v105 + v114;
        v114 += v105;
        v61.QuadPart -= v105;
        v120 = v61;
      }
      if ( (v94 & 4) != 0 )
      {
        v69 = (unsigned int)-*(_DWORD *)(v33 + 452);
        v70 = v69 & (StartingByte.QuadPart + (unsigned int)(*(_DWORD *)(v33 + 452) - 1));
        if ( v70 < (v69 & (Length.QuadPart + StartingByte.QuadPart)) )
        {
          v61.QuadPart = v70 - StartingByte.QuadPart;
          v120.QuadPart = v70 - StartingByte.QuadPart;
        }
        v67 = v105;
      }
      if ( v61.QuadPart >= (unsigned __int64)Length.QuadPart )
      {
        v61 = Length;
        v56.QuadPart = 0LL;
        Length.QuadPart = 0LL;
      }
      else
      {
        v56.QuadPart = Length.QuadPart - v61.QuadPart;
        Length.QuadPart -= v61.QuadPart;
      }
      StartingByte.QuadPart += v61.QuadPart;
      if ( v61.QuadPart )
      {
        v71 = 2LL * (unsigned int)v126;
        *(_QWORD *)&v66[2 * v71] = v68;
        *(LARGE_INTEGER *)&v66[2 * v71 + 2] = v61;
        v107 += v61.QuadPart;
        v110 += v61.QuadPart;
        LODWORD(v126) = v126 + 1;
        v96 = 1;
        ++*(_QWORD *)(v6 + 9768);
        *(_QWORD *)(v6 + 9776) += v67;
        v56 = Length;
      }
      goto LABEL_216;
    }
  }
  v64 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  Entry = v64;
  if ( v64 )
  {
    memset(v64, 0, 0x400uLL);
    v65 = Entry;
    *(_DWORD *)Entry = 28;
    v65[1] = 1;
    if ( (*(_DWORD *)(v102 + 4) & 4) != 0 )
      v65[2] |= 0x40000000u;
    v65[5] = 32;
    v66 = v65 + 8;
    v119 = v65 + 8;
    goto LABEL_243;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_138;
  v35 = 1209939;
LABEL_137:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v35);
LABEL_138:
  v30 = -1073741670;
LABEL_107:
  *((_DWORD *)v19 + 14) = v30;
LABEL_269:
  KeQueryPerformanceCounter(0LL);
  v77 = v109;
  *(_QWORD *)(v6 + 9736) += v109;
  v78 = v108;
  v126 = v108;
  *(_QWORD *)(v6 + 9744) += v108;
  v79 = v110;
  *(_QWORD *)(v6 + 9784) += v110;
  v80 = v78;
  if ( !v78 )
    v80 = v77;
  NtfsTelemetryBucketizeFileLevelTrimSize(1LL, v80, v6 + 9792);
  v81 = v78;
  if ( !v78 )
    v81 = v77;
  NtfsTelemetryBucketizeFileLevelTrimSize(v77, v81, v6 + 9888);
  v83 = v78;
  if ( !v78 )
    v83 = v77;
  NtfsTelemetryBucketizeFileLevelTrimSize(v82, v83, v6 + 10080);
  NtfsTelemetryBucketizeFileLevelTrimSize(v84, v79, v6 + 9984);
  v86 = v126;
  if ( !v126 )
    v86 = v77;
  NtfsTelemetryBucketizeFileLevelTrimSize(v85, v86, v6 + 10080);
  v88 = 0;
  v89 = (unsigned __int64 *)&FileLevelTrimLatencyBuckets;
  do
  {
    if ( v87 < *v89 )
      break;
    ++v88;
    ++v89;
  }
  while ( v88 < 0xE );
  if ( v88 < 0xF )
    ++*(_QWORD *)(v6 + 8LL * v88 + 10176);
  if ( (v94 & 8) != 0 )
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)v103 + 184LL), 0);
  if ( Entry )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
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
        v91 = *(_DWORD *)(v6 + 4LL * i + 10296);
        if ( v30 == v91 )
          goto LABEL_295;
        if ( !v91 )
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
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v94 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v19 + 3), *((PVOID *)v19 + 4), 1u);
  v92 = Src;
  if ( Src )
    v19 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v19);
  if ( v92 )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v92);
  if ( Context )
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0, 1);
  return 259LL;
}
