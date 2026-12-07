/*
 * XREFs of NtfsEncryptDecryptOnline
 * Callers:
 *     NtfsSetEncryption
 * Callees:
 *     _guard_dispatch_icall
 *     LfsFlushToLsn
 *     LfsSetDefragLsn
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAllocateClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateMdlAndBuffer
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteMdlAndBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLookupAllocation
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPersistDelayedAllocation
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReleaseRangeInternal
 *     NtfsReleaseVcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSingleAsync
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateScbFromAttribute
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  char v8; // bl
  signed int v9; // edi
  __int64 v10; // r13
  PVOID PoolWithTag; // r12
  void *v12; // rax
  __int64 k; // rcx
  unsigned __int8 v14; // bl
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx
  unsigned int v18; // r8d
  int v19; // r10d
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  ULONG v23; // esi
  _MDL *v24; // rax
  _MDL *v25; // rsi
  PVOID v26; // rax
  unsigned int v27; // esi
  __int64 v28; // rcx
  char v29; // si
  char v30; // si
  char v31; // bl
  __int64 *v32; // rdi
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  char v37; // bl
  int v38; // eax
  unsigned int v39; // r8d
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  unsigned __int16 v42; // cx
  int v43; // edi
  _DWORD *v44; // rcx
  char v45; // si
  char v46; // bl
  __int64 v47; // rcx
  __int64 v48; // rcx
  char v49; // si
  char v50; // bl
  __int16 *Scb; // rdi
  bool v52; // zf
  int v53; // eax
  int v54; // eax
  __int64 v55; // rcx
  int v56; // edi
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r9
  int v61; // eax
  _QWORD *v62; // rcx
  int v63; // eax
  unsigned __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  char v67; // bl
  char v68; // r8
  LONGLONG v69; // rdx
  LONGLONG v70; // r9
  int v71; // eax
  unsigned int v72; // eax
  int v73; // eax
  int v74; // eax
  char v75; // bl
  __int16 *v76; // rdi
  __int64 v77; // r9
  __int64 v78; // rcx
  LONGLONG v79; // rcx
  unsigned __int64 v80; // rdx
  __int64 v81; // r8
  int v82; // eax
  __int64 v83; // rcx
  unsigned int i; // eax
  __int64 v85; // rcx
  __int16 *v86; // rbx
  int v87; // ecx
  __int64 v88; // rcx
  unsigned int v89; // r8d
  __int64 v90; // rdx
  char v91; // al
  int v92; // eax
  unsigned int j; // eax
  __int64 v94; // rcx
  _QWORD *v95; // rsi
  unsigned int v96; // eax
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  PIRP Irp; // [rsp+B8h] [rbp-318h]
  PIRP Irpa; // [rsp+B8h] [rbp-318h]
  PULONG Index; // [rsp+C8h] [rbp-308h]
  PULONG Indexa; // [rsp+C8h] [rbp-308h]
  size_t v104; // [rsp+D0h] [rbp-300h]
  unsigned __int8 v105; // [rsp+118h] [rbp-2B8h]
  unsigned __int8 v106; // [rsp+118h] [rbp-2B8h]
  unsigned __int8 v107; // [rsp+118h] [rbp-2B8h]
  char v108; // [rsp+119h] [rbp-2B7h]
  char v109; // [rsp+11Ch] [rbp-2B4h]
  char v110; // [rsp+11Dh] [rbp-2B3h]
  char v111; // [rsp+11Fh] [rbp-2B1h]
  int v112; // [rsp+120h] [rbp-2B0h]
  bool v113[4]; // [rsp+124h] [rbp-2ACh] BYREF
  signed int v114; // [rsp+128h] [rbp-2A8h]
  int v115; // [rsp+12Ch] [rbp-2A4h]
  int v116; // [rsp+130h] [rbp-2A0h]
  _QWORD *v117; // [rsp+138h] [rbp-298h]
  PVOID P; // [rsp+140h] [rbp-290h] BYREF
  ULONG v119; // [rsp+148h] [rbp-288h]
  LONGLONG v120; // [rsp+150h] [rbp-280h]
  __int16 v121; // [rsp+15Ch] [rbp-274h]
  __int16 *v122; // [rsp+168h] [rbp-268h]
  ULONG64 BytesRead; // [rsp+170h] [rbp-260h]
  __int16 *v124; // [rsp+178h] [rbp-258h]
  PMDL Mdl; // [rsp+180h] [rbp-250h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+188h] [rbp-248h] BYREF
  int v127; // [rsp+190h] [rbp-240h]
  unsigned int v128; // [rsp+194h] [rbp-23Ch]
  signed int v129; // [rsp+198h] [rbp-238h]
  int v130; // [rsp+19Ch] [rbp-234h]
  LONGLONG v132; // [rsp+1A8h] [rbp-228h] BYREF
  __int64 v133; // [rsp+1B0h] [rbp-220h] BYREF
  __int64 v134[2]; // [rsp+1B8h] [rbp-218h] BYREF
  unsigned int v135; // [rsp+1C8h] [rbp-208h]
  LONGLONG v136; // [rsp+1D0h] [rbp-200h]
  ULONG v137; // [rsp+1D8h] [rbp-1F8h] BYREF
  LONGLONG Lbn; // [rsp+1E0h] [rbp-1F0h] BYREF
  __int64 v139; // [rsp+1E8h] [rbp-1E8h] BYREF
  __int64 v140; // [rsp+1F0h] [rbp-1E0h] BYREF
  _QWORD *v141; // [rsp+1F8h] [rbp-1D8h]
  __int128 v142; // [rsp+208h] [rbp-1C8h]
  __int128 v143; // [rsp+218h] [rbp-1B8h]
  LONGLONG v144; // [rsp+228h] [rbp-1A8h] BYREF
  __int64 v145; // [rsp+230h] [rbp-1A0h]
  __int128 v146; // [rsp+238h] [rbp-198h] BYREF
  __int128 v147; // [rsp+248h] [rbp-188h]
  __int64 v148[12]; // [rsp+258h] [rbp-178h] BYREF
  unsigned int v149; // [rsp+2B8h] [rbp-118h]
  LONGLONG v150; // [rsp+2C0h] [rbp-110h]
  __int128 v151; // [rsp+2D8h] [rbp-F8h]
  __int128 v152; // [rsp+2E8h] [rbp-E8h]
  _OWORD v153[3]; // [rsp+2F8h] [rbp-D8h] BYREF
  __int64 v154; // [rsp+328h] [rbp-A8h]
  _OWORD v155[9]; // [rsp+338h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v114 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v134[1] = v10;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v115 = 0;
  v12 = memset(v155, 0, 0x5CuLL);
  v146 = 0LL;
  v147 = 0LL;
  v133 = 0LL;
  v121 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v12) = 0;
  v116 = (int)v12;
  v111 = 0;
  v124 = 0LL;
  v122 = 0LL;
  v108 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v148, 0, 0x58uLL);
  v109 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v8 = -126;
    }
    else
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v8 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
  v14 = v8 | 1;
  v105 = v14;
  v130 = *(_DWORD *)(a3 + 512);
  v145 = 2LL;
  if ( (v130 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v17 = 0;
        v119 = 0;
      }
      else
      {
        v17 = *(_WORD *)(v15 + 6);
        v119 = v17;
      }
      *(_QWORD *)&v142 = v17;
      *((_QWORD *)&v142 + 1) = v15 + 32;
      v152 = v142;
      McTemplateU0ppwwpipdzdd_EtwWriteTransfer(
        *(unsigned int *)(a3 + 256),
        *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v18 = 809984;
    goto LABEL_18;
  }
  if ( (v14 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    NtfsReleasePagingResourcePriv(k, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v14 = v14 & 0xF8 | 3;
    v105 = v14;
  }
  k = a4 + 8;
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)k, 0x100u);
    *(_DWORD *)(a3 + 448) += v19;
  }
  if ( (v14 & 2) != 0 && (*(_DWORD *)(a3 + 200) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v14 = v14 & 0xF9 | 4;
    v105 = v14;
  }
  v20 = *(_DWORD *)(a3 + 512);
  if ( (v20 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v18 = 810065;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v18);
LABEL_19:
    PoolWithTag = P;
    v14 = v105;
    goto LABEL_275;
  }
  if ( (v20 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v18 = 810075;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(unsigned int *)(a3 + 256),
            (PCUNICODE_STRING)(a3 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v148) )
    {
      v9 = 0;
      goto LABEL_275;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v148[0]);
    NtfsCleanupAttributeContext(v21, v148);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  v14 &= ~1u;
  NtfsCleanupAttributeContext(v22, v148);
  v109 = 0;
  v23 = *(_DWORD *)(v10 + 356);
  if ( v23 < 0x200000 )
  {
    v23 = 0x200000;
  }
  v129 = v23;
  v119 = v23;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v23, 'DFtN');
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    goto LABEL_45;
  }
  v24 = IoAllocateMdl(PoolWithTag, v23, 0, 0, 0LL);
  v25 = v24;
  Mdl = v24;
  if ( v24 )
  {
    MmBuildMdlForNonPagedPool(v24);
    MmMdlPageContentsState(v25, MmMdlPageContentsInvariant);
    v26 = PoolWithTag;
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    v26 = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
  }
  if ( !v26 )
  {
LABEL_45:
    v14 |= 0x40u;
    if ( (*(_DWORD *)(a3 + 512) & 8) != 0 )
    {
      v27 = *(_DWORD *)(*(_QWORD *)(v10 + 5512) + 144LL);
    }
    else
    {
      v27 = dword_140099C88;
    }
    if ( v27 < *(_DWORD *)(v10 + 356) )
    {
      v27 = *(_DWORD *)(v10 + 356);
    }
    v129 = v27;
    v119 = v27;
  }
  NtfsInitializeIoContext(a1, v155, 0);
  if ( (v14 & 6) != 0 )
  {
    NtfsReleasePagingResourcePriv(v28, a3);
    v14 &= 0xF9u;
  }
  v29 = 0;
  while ( 2 )
  {
    if ( (_BYTE)v116 )
    {
      goto LABEL_246;
    }
    v132 = 0LL;
    v140 = 0LL;
    v134[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v14 & 0x20) != 0 )
    {
      memset(v153, 0, sizeof(v153));
      v154 = 0LL;
      v113[0] = 0;
      v30 = v29 & 0xF7;
      NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v10, 18);
      v110 = 0;
      NtfsAcquireSharedVcb(a1, v10, 1);
      v31 = v14 & 0xD7 | 8;
      v32 = (__int64 *)(a1 + 96);
      v33 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v33 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xC5D31u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 810289LL);
      }
      if ( (v33 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0xC5D3Au);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 810298LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v10 + 1400));
        v110 = 1;
      }
      BytesRead = a1 + 96;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v110 )
      {
        KeWaitForSingleObject((PVOID)(v10 + 1400), Executive, 0, 0, 0LL);
        v32 = (__int64 *)BytesRead;
      }
      NtfsCheckpointVolume(a1, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*v32 + 232), NtfsLargeMax);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v34, &deviosup_c23898, v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *v32, &NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v153);
      v29 = v30 | 8;
      v108 = v29;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v35, &deviosup_c23913, v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v36, v10, 18);
      v113[0] = (v31 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v153, v113);
      if ( v113[0] )
      {
        NtfsReleaseVcb(a1, v10);
      }
      v14 = v31 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v37 = v14 | 8;
      if ( (v29 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v14 = v37 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v14 = v37 | 4;
      }
      v106 = v14;
      v38 = *(_DWORD *)(a3 + 512);
      if ( (v38 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_78:
          v114 = v9;
          goto LABEL_79;
        }
        v39 = 810417;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v39);
        goto LABEL_78;
      }
      if ( (v38 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_78;
        }
        v39 = 810427;
        goto LABEL_77;
      }
      if ( (v38 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_78;
        }
        v39 = 810437;
        goto LABEL_77;
      }
      if ( (v38 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v119 = *(_DWORD *)(a4 + 4);
          v40 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
          v41 = *(_WORD *)(v40 + 6);
          if ( v41 > 0x40u || (v41 & 1) != 0 )
          {
            v42 = 0;
            v130 = 0;
          }
          else
          {
            v42 = *(_WORD *)(v40 + 6);
            v130 = v42;
          }
          *(_QWORD *)&v143 = v42;
          *((_QWORD *)&v143 + 1) = v40 + 32;
          v151 = v143;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 264) >> 1,
            &deviosup_c24018,
            KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_78;
        }
        v39 = 810468;
        goto LABEL_77;
      }
      if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
      {
        v9 = -1073740637;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_78;
        }
        v39 = 810478;
        goto LABEL_77;
      }
      v43 = v129;
      v112 = v129;
      v115 = v129;
      v44 = (_DWORD *)(a3 + 632);
      v117 = (_QWORD *)(a3 + 632);
      v120 = a3 + 40;
      if ( *(_QWORD *)(a3 + 632) + v129 >= *(__int64 *)(a3 + 40) )
      {
        v43 = -*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL) & (*(_DWORD *)(a3 + 40)
                                                           - *v44
                                                           + *(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL)
                                                           - 1);
        v115 = v43;
        if ( v43 > v129 )
        {
          v43 = v129;
        }
        v112 = v43;
        v115 = v43;
        v44 = v117;
      }
      if ( (v14 & 4) == 0 )
      {
        goto LABEL_119;
      }
      NtfsLockFsRtlHeader(a1, a3);
      v45 = v29 | 2;
      if ( *v117 + v43 < *(__int64 *)v120 )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v148, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v46 = v14 | 1;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *(_QWORD *)(a3 + 184),
                  (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                  128LL,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v148) )
          {
            NtfsReleasePagingResourcePriv(v47, a3);
            v46 &= ~4u;
            v45 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v46 & 0xFE;
          v106 = v14;
          NtfsCleanupAttributeContext(v48, v148);
          v109 = 0;
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v120, a3);
        v14 &= ~4u;
        v106 = v14;
        v45 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v29 = v45 & 0xFD;
      v108 = v29;
      if ( (v29 & 4) == 0 )
      {
        break;
      }
      if ( (v14 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v14 &= ~8u;
      }
    }
    v44 = (_DWORD *)(a3 + 632);
    v117 = (_QWORD *)(a3 + 632);
    v120 = a3 + 40;
LABEL_119:
    v49 = v29 & 0xFB;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      v50 = v14 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v124 = Scb;
      v122 = Scb;
      *((_DWORD *)Scb + 128) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v148, 0, 0x58uLL);
      v52 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *((_QWORD *)Scb + 23),
              (_DWORD *)(*((_QWORD *)Scb + 23) + 8LL),
              *((unsigned int *)Scb + 64),
              (PCUNICODE_STRING)(Scb + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)v148) == 0;
      v53 = *((_DWORD *)Scb + 128);
      if ( v52 )
      {
        *((_DWORD *)Scb + 128) = v53 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 23), (__int64)v122, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 128) &= ~0x40u;
        PoolWithTag = P;
        v54 = v119;
        v129 = v119;
        v112 = v115;
        LOBYTE(v54) = v111;
        v116 = v54;
        v124 = v122;
      }
      else
      {
        *((_DWORD *)Scb + 128) = v53 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v148[0]);
        NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 62) + 96LL) = a1;
        if ( *(_BYTE *)(v148[0] + 8) )
        {
          NtfsDeleteAllocation(a1, 0LL, (_CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          v117 = (_QWORD *)(a3 + 632);
          v120 = a3 + 40;
        }
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v55, v148);
      v109 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v14 = v50 & 0xFE;
      v106 = v14;
      NtfsReleaseQuotaControlIfOwned(a1);
      v44 = v117;
    }
    BytesRead = (ULONG64)v44;
    if ( (v49 & 0x10) != 0 )
    {
      BytesRead = (ULONG64)v44;
      v56 = v112;
      if ( *(_QWORD *)(a3 + 632) + v112 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v14 = v14 & 0xF9 | 4;
        v106 = v14;
        BytesRead = a3 + 632;
        v44 = v117;
      }
    }
    else
    {
      v56 = v112;
    }
    v29 = v49 & 0xEF;
    v108 = v29;
    v57 = *(_QWORD *)v44;
    v58 = *(_QWORD *)v120;
    v117 = (_QWORD *)v58;
    if ( v57 >= v58 )
    {
      v141 = (_QWORD *)v58;
      v116 = 1;
      v111 = 1;
LABEL_131:
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      v14 |= 1u;
      v107 = v14;
      v59 = (__int64)v117;
      if ( (_BYTE)v116 )
      {
        v59 = -1LL;
      }
      v60 = (unsigned __int8)v116;
      if ( (a5 & 0x2000000) == 0 )
      {
        v60 = 0LL;
      }
      Irp = (PIRP)v59;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64))qword_140099AA8)(
             a1,
             *(_QWORD *)(a3 + 184),
             a3 + 264,
             v60);
      v114 = v9;
      if ( v9 < 0 )
      {
        v98 = v114;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v114 < 0xFFFFFFED
          && v114 != -1073741802
          && (unsigned int)(v114 + 2147483643) > 1
          && v114 != -1073741807
          && v114 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v114, 0xC60FBu);
        }
        NtfsRaiseStatusInternal(a1, v98, 0LL, 0LL, 811259LL);
      }
      NtfsPersistDelayedAllocation((_LIST_ENTRY *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
      if ( (_BYTE)v116 )
      {
        v82 = a5;
        if ( (a5 & 0x4000000) != 0 )
        {
          NtfsDeleteEncryptionContext(a3);
          *(_QWORD *)(a3 + 632) = -1LL;
          v82 = a5;
        }
        else
        {
          *(_QWORD *)(a3 + 632) = 0LL;
        }
        *(_DWORD *)(a3 + 200) &= ~v82;
      }
      else
      {
        *(_QWORD *)(a3 + 632) = v117;
      }
      *(_DWORD *)(a1 + 16) &= ~0x40000u;
      if ( (v29 & 2) != 0 )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        v29 &= ~2u;
        v108 = v29;
      }
      NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( PoolWithTag && (v14 & 0x40) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
        v83 = 0LL;
        a2->MdlAddress = 0LL;
        PoolWithTag = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v29 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v146);
        v29 &= ~1u;
        v108 = v29;
      }
      if ( v124 )
      {
        NtfsDeleteInternalAttributeStream(a1, (__int64)v124, 1, 0);
        v83 = 0LL;
        v124 = 0LL;
        v122 = 0LL;
      }
      if ( (v14 & 6) != 0 )
      {
        NtfsReleasePagingResourcePriv(v83, a3);
        v14 &= 0xF9u;
        v107 = v14;
      }
      if ( (v14 & 1) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
        v14 &= ~1u;
        v107 = v14;
      }
      if ( (a5 & 0x2000000) != 0 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (_BYTE)v116 )
        {
          NtfsReleaseQuotaControlIfOwned(a1);
          memset(v148, 0, 0x58uLL);
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          v135 = 0;
          for ( i = 0; ; ++i )
          {
            v135 = i;
            if ( i >= 2 )
            {
              break;
            }
            v85 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v85 || v85 == *(_QWORD *)(a3 + 184) )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 184);
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v86 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v122 = v86;
          v87 = *((_DWORD *)v86 + 128) | 0x800000;
          *((_DWORD *)v86 + 128) = v87;
          *((_DWORD *)v86 + 128) = v87 | 0x80;
          if ( NtfsLookupInFileRecord(
                 (_LIST_ENTRY *)a1,
                 *(_QWORD *)(a3 + 184),
                 (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                 128LL,
                 (PCUNICODE_STRING)&NtfsEfsBackupName,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v148) )
          {
            do
            {
              NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 184), 7, (__int64)v148);
              v89 = *((_DWORD *)v86 + 64);
              v90 = *((_QWORD *)v86 + 23);
              if ( v148[5] )
              {
                LODWORD(v104) = 0;
                v91 = NtfsLookupExternalAttribute(
                        (_LIST_ENTRY *)a1,
                        v90,
                        v89,
                        (__int64)(v86 + 132),
                        0LL,
                        0,
                        0LL,
                        v104,
                        (__int64)v148);
              }
              else
              {
                v91 = NtfsLookupInFileRecord(
                        (_LIST_ENTRY *)a1,
                        v90,
                        0LL,
                        v89,
                        (PCUNICODE_STRING)(v86 + 132),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v148);
              }
            }
            while ( v91 );
          }
          NtfsCleanupAttributeContext(v88, v148);
          v109 = 0;
          NtfsCheckpointCurrentTransaction(a1);
          *((_DWORD *)v86 + 128) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v86, 0LL, 0, 0LL);
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
          v9 = v114;
          PoolWithTag = P;
          v129 = v119;
          v92 = v115;
          v29 = v108;
          v14 = v107;
          LOBYTE(v92) = v111;
          v116 = v92;
          v124 = v122;
          goto LABEL_241;
        }
      }
      else
      {
LABEL_241:
        if ( (_BYTE)v116 )
        {
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        }
      }
      if ( (v14 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v14 &= ~8u;
      }
      continue;
    }
    break;
  }
  if ( (v14 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v57, v56, 0, (__int64)&v146);
    v29 |= 1u;
    v108 = v29;
  }
  v61 = *(_DWORD *)(a3 + 200);
  if ( (v61 & a5) == 0 )
  {
    *(_DWORD *)(a3 + 200) = a5 | v61;
  }
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v62 = *(_QWORD **)BytesRead;
  v117 = v62;
  v141 = v62;
  while ( 2 )
  {
    LOBYTE(v63) = v116;
    while ( 1 )
    {
      if ( (_BYTE)v63 || v56 <= 0 )
      {
        goto LABEL_131;
      }
      if ( (v14 & 4) != 0 && (v29 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 632), v56, 0, (__int64)&v146);
        v29 |= 1u;
        v108 = v29;
        v62 = v117;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(
                              a1,
                              a3,
                              ((__int64)v62 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                              &v132,
                              &v140)
        && v132 != -1 )
      {
        break;
      }
      v80 = v140 << *(_BYTE *)(v10 + 488);
      if ( v56 < v80 )
      {
        LODWORD(v80) = v56;
      }
      v133 = (__int64)(*(unsigned int *)(v10 + 480) + (unsigned __int64)(unsigned int)v80) >> *(_BYTE *)(v10 + 488);
      v81 = v133 << *(_BYTE *)(v10 + 488);
      v62 = (_QWORD *)((char *)v117 + v81);
      v117 = v62;
      v141 = v62;
      v56 -= v81;
      v112 = v56;
      v115 = v56;
LABEL_205:
      v63 = (unsigned __int8)v116;
      if ( (__int64)v62 >= *(_QWORD *)(a3 + 40) )
      {
        v63 = 1;
      }
      v116 = v63;
      v111 = v63;
    }
    v64 = v140 << *(_BYTE *)(v10 + 488);
    if ( v56 < v64 )
    {
      v64 = (unsigned int)v56;
    }
    v133 = (__int64)(*(unsigned int *)(v10 + 480) + v64) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD **)(a3 + 192),
                            a3,
                            ((__int64)v117 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1u,
                            v133,
                            0LL,
                            0,
                            v14 >> 7,
                            1u,
                            &v133) )
    {
      v121 = 0;
      if ( (v14 & 0x40) != 0 )
      {
        v137 = v133 << *(_BYTE *)(v10 + 488);
        NtfsCreateMdlAndBuffer(
          a1,
          v65,
          2 - ((*(_DWORD *)(a3 + 512) & 8) != 0),
          NonPagedPoolNxCacheAligned,
          &v137,
          &Mdl,
          &P);
        PoolWithTag = P;
      }
      v68 = *(_BYTE *)(v10 + 488);
      v69 = ((__int64)v117 + *(unsigned int *)(v10 + 480)) >> v68;
      v150 = v69;
      v70 = v69 + v133 - 1;
      *(_QWORD *)&v151 = v70;
      while ( 1 )
      {
        v120 = v69;
        if ( v69 > v70 || v69 < 0 )
        {
          if ( (v14 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            P = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
          NtfsPurgeFileRecordCache(a1);
          v62 = v117;
          goto LABEL_205;
        }
        v144 = v69 << v68;
        v136 = v70 - v69 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v70 - v69 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v69,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
        {
          break;
        }
        if ( Lbn == -1 )
        {
          v79 = v136;
          if ( SectorCountFromLbn <= v136 )
          {
            goto LABEL_198;
          }
          goto LABEL_197;
        }
        v71 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v136 )
        {
          v71 = v136;
          SectorCountFromLbn = v136;
        }
        v72 = v71 << *(_DWORD *)(v10 + 488);
        BytesRead = v72;
        v149 = v72;
        v114 = 0;
        a2->MdlAddress = Mdl;
        if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
        {
          IoClearFsTrackOffsetState(a2);
        }
        LODWORD(Index) = BytesRead;
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v10 + 224),
          v10,
          a3,
          v120 << *(_BYTE *)(v10 + 488),
          v132 << *(_BYTE *)(v10 + 488),
          (ULONG64)Index,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 200) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        a2->IoStatus.Information = 0LL;
        if ( *(_QWORD *)(a3 + 504) )
        {
          v73 = *(_DWORD *)(a3 + 200);
          if ( v73 >= 0 && (v73 & 0x4000000) != 0 && qword_140099A40 )
          {
            qword_140099A40(PoolWithTag, &v144, (unsigned int)BytesRead);
          }
        }
        if ( *(_QWORD *)(a3 + 504) )
        {
          v74 = *(_DWORD *)(a3 + 200);
          if ( v74 >= 0 && (v74 & 0x2000000) != 0 && qword_140099A48 )
          {
            qword_140099A48(PoolWithTag, PoolWithTag, &v144, (unsigned int)BytesRead, *(_QWORD *)(a3 + 504));
          }
        }
        if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
        {
          IoClearFsTrackOffsetState(a2);
        }
        LODWORD(Indexa) = BytesRead;
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v10 + 224),
          v10,
          a3,
          v120 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          (ULONG64)Indexa,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 200) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        a2->IoStatus.Information = 0LL;
        a2->MdlAddress = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v139 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v75 = v14 | 1;
          v76 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v124 = v76;
          v122 = v76;
          NtfsCreateInternalAttributeStream(a1, (__int64)v76, 0, 0, 0LL, 0LL);
          NtfsPreloadAllocationInternal(a1, a3, 0, v120, v120 + v139 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)(v76 + 200), v134[0], v132, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry(a3 + 400, v120, SectorCountFromLbn);
          v114 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _QWORD, char *))qword_140099AA8)(
                   a1,
                   *(_QWORD *)(a3 + 184),
                   a3 + 264,
                   0LL,
                   (char *)v117 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          if ( v114 < 0 )
          {
            v99 = v114;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v114 < 0xFFFFFFED
              && v114 != -1073741802
              && (unsigned int)(v114 + 2147483643) > 1
              && v114 != -1073741807
              && v114 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v114, 0xC604Bu);
            }
            NtfsRaiseStatusInternal(a1, v99, 0LL, 0LL, 811083LL);
          }
          memset(v148, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *((_QWORD *)v76 + 23),
                  (_DWORD *)(*((_QWORD *)v76 + 23) + 8LL),
                  *((unsigned int *)v76 + 64),
                  (PCUNICODE_STRING)(v76 + 132),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v148)
            && (*((_DWORD *)v76 + 128) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA9000C6055LL,
              v77,
              (_DWORD *)(*((_QWORD *)v76 + 23) + 8LL),
              *((_QWORD *)v76 + 23),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C6055LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC6055u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*((_QWORD *)v76 + 23) + 8LL),
              *((_QWORD *)v76 + 23),
              811093LL);
          }
          NtfsSnapshotScb((_QWORD *)a1, (__int64)v76);
          *(_QWORD *)(*((_QWORD *)v76 + 62) + 96LL) = a1;
          NtfsAddAttributeAllocation(a1, (__int64)v76, (__int64)v148, v134, &v139, 0);
          NtfsCleanupAttributeContext(v78, v148);
          v109 = 0;
          BytesRead = *((_QWORD *)v76 + 59);
          *(_QWORD *)&v152 = BytesRead;
          NtfsUpdateScbFromAttribute(a1, (__int64)v76, 0LL);
          if ( *(_BYTE *)(*((_QWORD *)v76 + 23) + 38LL) && *((_QWORD *)v76 + 59) != BytesRead )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)v76 + 23),
              (__int64)(*((_QWORD *)v76 + 59) - BytesRead) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
            v75 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation((_LIST_ENTRY *)a1, v120, v120 + v139 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 632) = (char *)v117 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v75 & 0xFE;
          v106 = v14;
          v134[0] += SectorCountFromLbn;
          v56 = v112;
        }
LABEL_198:
        v132 += SectorCountFromLbn;
        v68 = *(_BYTE *)(v10 + 488);
        v117 = (_QWORD *)((char *)v117 + (SectorCountFromLbn << v68));
        v141 = v117;
        v56 -= SectorCountFromLbn << v68;
        v112 = v56;
        v115 = v56;
        v69 = SectorCountFromLbn + v120;
        v150 = SectorCountFromLbn + v120;
        v70 = v151;
      }
      v79 = v136;
LABEL_197:
      SectorCountFromLbn = v79;
      goto LABEL_198;
    }
    if ( !v121 )
    {
      v121 = 1;
      v67 = v14 | 0x20;
      if ( (v29 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v146);
        v29 &= ~1u;
        v108 = v29;
      }
      NtfsReleasePagingResourcePriv(v66, a3);
      v14 = v67 & 0xF9;
      v106 = v14;
      v62 = v117;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0xC5F29u);
  }
  v114 = -1073741697;
LABEL_79:
  PoolWithTag = P;
  v29 = v108;
  v14 = v106;
  v124 = v122;
LABEL_246:
  *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( (v14 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
    v14 &= ~0x10u;
  }
  if ( PoolWithTag && (v14 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
    a2->MdlAddress = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( (v29 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v29 &= ~2u;
  }
  NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v29 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v146;
      *(_OWORD *)(a1 + 80) = v147;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v146);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v14 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v128 = 0;
      for ( j = 0; ; ++j )
      {
        v128 = j;
        if ( j >= 2 )
        {
          break;
        }
        k = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !k || k == *(_QWORD *)(a3 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 184);
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(k, *(_QWORD *)(a3 + 184));
      v127 = 0;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v127 = k;
        if ( (unsigned int)k >= 2 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) == *(_QWORD *)(a3 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = 0LL;
        }
      }
    }
    v14 &= 0xF9u;
  }
  if ( (v14 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v14 &= ~1u;
  }
  if ( (v14 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
    v14 &= ~8u;
  }
LABEL_275:
  *(_DWORD *)(a1 + 16) &= ~0x80000000;
  if ( v109 )
  {
    NtfsCleanupAttributeContext(k, v148);
  }
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    a2->MdlAddress = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v14 & 6) != 0 )
  {
    v95 = (_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 24) )
    {
      v96 = 0;
      while ( *v95 && *v95 != *(_QWORD *)(a3 + 184) )
      {
        ++v96;
        ++v95;
        if ( v96 >= 2 )
        {
          goto LABEL_291;
        }
      }
      *(_QWORD *)(a1 + 8LL * v96 + 40) = *(_QWORD *)(a3 + 184);
    }
    else
    {
      NtfsReleasePagingResourcePriv(v94, *(_QWORD *)(a3 + 184));
      do
      {
        if ( *v95 == *(_QWORD *)(a3 + 184) )
        {
          *v95 = 0LL;
        }
        ++v95;
        --v145;
      }
      while ( v145 );
    }
  }
LABEL_291:
  if ( (v14 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  }
  if ( (v14 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
  }
  return (unsigned int)v9;
}
