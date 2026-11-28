/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x140290F40
 * Callers:
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsLockFsRtlHeader @ 0x14001F9F0 (NtfsLockFsRtlHeader.c)
 *     LfsSetDefragLsn @ 0x14001FF40 (LfsSetDefragLsn.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     NtfsDeleteEncryptionContext @ 0x140026750 (NtfsDeleteEncryptionContext.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x140040300 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer @ 0x140047320 (McTemplateU0ppwwpipdzdd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAllocateClusters @ 0x140133210 (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x140136320 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x14013F600 (NtfsCreateAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsPersistDelayedAllocation @ 0x140173BA0 (NtfsPersistDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174350 (NtfsReleaseDelayedAllocation.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402463B4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsSingleAsync @ 0x140247E8C (NtfsSingleAsync.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254100 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1402684B8 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x14027E03C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, int a5)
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
  struct _MDL *v24; // rax
  struct _MDL *v25; // rsi
  __int64 v26; // r8
  PVOID v27; // rax
  unsigned int v28; // esi
  __int64 v29; // rcx
  char v30; // si
  char v31; // si
  char v32; // bl
  __int64 *v33; // rdi
  int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  char v38; // bl
  int v39; // eax
  unsigned int v40; // r8d
  __int64 v41; // rdx
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // cx
  int v44; // edi
  _DWORD *v45; // rcx
  char v46; // si
  char v47; // bl
  __int64 v48; // rcx
  __int64 v49; // rcx
  char v50; // si
  char v51; // bl
  __int16 *Scb; // rdi
  bool v53; // zf
  int v54; // eax
  int v55; // eax
  __int64 v56; // rcx
  int v57; // edi
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // r9
  int v62; // eax
  _QWORD *v63; // rcx
  int v64; // eax
  unsigned __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  char v68; // bl
  char v69; // r8
  LONGLONG v70; // rdx
  LONGLONG v71; // r9
  int v72; // eax
  unsigned int v73; // eax
  int v74; // eax
  int v75; // eax
  char v76; // bl
  __int16 *v77; // rdi
  int v78; // r9d
  __int64 v79; // rcx
  LONGLONG v80; // rcx
  unsigned __int64 v81; // rdx
  __int64 v82; // r8
  int v83; // eax
  __int64 v84; // rcx
  unsigned int i; // eax
  __int64 v86; // rcx
  __int16 *v87; // rbx
  int v88; // ecx
  __int64 v89; // rcx
  unsigned int v90; // r8d
  __int64 v91; // rdx
  char v92; // al
  int v93; // eax
  unsigned int j; // eax
  __int64 v95; // rcx
  _QWORD *v96; // rsi
  unsigned int v97; // eax
  int v99; // ebx
  int v100; // ebx
  PIRP Irp; // [rsp+B8h] [rbp-318h]
  PIRP Irpa; // [rsp+B8h] [rbp-318h]
  size_t v103; // [rsp+D0h] [rbp-300h]
  unsigned __int8 v104; // [rsp+118h] [rbp-2B8h]
  unsigned __int8 v105; // [rsp+118h] [rbp-2B8h]
  unsigned __int8 v106; // [rsp+118h] [rbp-2B8h]
  char v107; // [rsp+119h] [rbp-2B7h]
  char v108; // [rsp+11Ch] [rbp-2B4h]
  char v109; // [rsp+11Dh] [rbp-2B3h]
  char v110; // [rsp+11Fh] [rbp-2B1h]
  int v111; // [rsp+120h] [rbp-2B0h]
  bool v112[4]; // [rsp+124h] [rbp-2ACh] BYREF
  signed int v113; // [rsp+128h] [rbp-2A8h]
  int v114; // [rsp+12Ch] [rbp-2A4h]
  int v115; // [rsp+130h] [rbp-2A0h]
  _QWORD *v116; // [rsp+138h] [rbp-298h]
  PVOID P; // [rsp+140h] [rbp-290h] BYREF
  ULONG v118; // [rsp+148h] [rbp-288h]
  LONGLONG v119; // [rsp+150h] [rbp-280h]
  __int16 v120; // [rsp+15Ch] [rbp-274h]
  __int16 *v121; // [rsp+168h] [rbp-268h]
  __int64 v122; // [rsp+170h] [rbp-260h]
  __int16 *v123; // [rsp+178h] [rbp-258h]
  PMDL Mdl; // [rsp+180h] [rbp-250h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+188h] [rbp-248h] BYREF
  int v126; // [rsp+190h] [rbp-240h]
  unsigned int v127; // [rsp+194h] [rbp-23Ch]
  signed int v128; // [rsp+198h] [rbp-238h]
  int v129; // [rsp+19Ch] [rbp-234h]
  LONGLONG v131; // [rsp+1A8h] [rbp-228h] BYREF
  __int64 v132; // [rsp+1B0h] [rbp-220h] BYREF
  __int64 v133[2]; // [rsp+1B8h] [rbp-218h] BYREF
  unsigned int v134; // [rsp+1C8h] [rbp-208h]
  LONGLONG v135; // [rsp+1D0h] [rbp-200h]
  ULONG v136; // [rsp+1D8h] [rbp-1F8h] BYREF
  LONGLONG Lbn; // [rsp+1E0h] [rbp-1F0h] BYREF
  __int64 v138; // [rsp+1E8h] [rbp-1E8h] BYREF
  __int64 v139; // [rsp+1F0h] [rbp-1E0h] BYREF
  _QWORD *v140; // [rsp+1F8h] [rbp-1D8h]
  __int128 v141; // [rsp+208h] [rbp-1C8h]
  __int128 v142; // [rsp+218h] [rbp-1B8h]
  LONGLONG v143; // [rsp+228h] [rbp-1A8h] BYREF
  __int64 v144; // [rsp+230h] [rbp-1A0h]
  __int128 v145; // [rsp+238h] [rbp-198h] BYREF
  __int128 v146; // [rsp+248h] [rbp-188h]
  __int64 v147[12]; // [rsp+258h] [rbp-178h] BYREF
  unsigned int v148; // [rsp+2B8h] [rbp-118h]
  LONGLONG v149; // [rsp+2C0h] [rbp-110h]
  __int128 v150; // [rsp+2D8h] [rbp-F8h]
  __int128 v151; // [rsp+2E8h] [rbp-E8h]
  _OWORD v152[3]; // [rsp+2F8h] [rbp-D8h] BYREF
  __int64 v153; // [rsp+328h] [rbp-A8h]
  _OWORD v154[9]; // [rsp+338h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v113 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v133[1] = v10;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v114 = 0;
  v12 = memset(v154, 0, 0x5CuLL);
  v145 = 0LL;
  v146 = 0LL;
  v132 = 0LL;
  v120 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v12) = 0;
  v115 = (int)v12;
  v110 = 0;
  v123 = 0LL;
  v121 = 0LL;
  v107 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v147, 0, 0x58uLL);
  v108 = 1;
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
  v104 = v14;
  v129 = *(_DWORD *)(a3 + 512);
  v144 = 2LL;
  if ( (v129 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v17 = 0;
        v118 = 0;
      }
      else
      {
        v17 = *(_WORD *)(v15 + 6);
        v118 = v17;
      }
      *(_QWORD *)&v141 = v17;
      *((_QWORD *)&v141 + 1) = v15 + 32;
      v151 = v141;
      McTemplateU0ppwwpipdzdd_EtwWriteTransfer(
        *(unsigned int *)(a3 + 256),
        *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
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
    v104 = v14;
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
    v104 = v14;
  }
  v20 = *(_DWORD *)(a3 + 512);
  if ( (v20 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v18 = 810065;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v18);
LABEL_19:
    PoolWithTag = P;
    v14 = v104;
    goto LABEL_275;
  }
  if ( (v20 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v18 = 810075;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_DWORD *)(a3 + 256),
            (PCUNICODE_STRING)(a3 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v147) )
    {
      v9 = 0;
      goto LABEL_275;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v147[0]);
    NtfsCleanupAttributeContext(v21, v147);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  v14 &= ~1u;
  NtfsCleanupAttributeContext(v22, v147);
  v108 = 0;
  v23 = *(_DWORD *)(v10 + 356);
  if ( v23 < 0x200000 )
    v23 = 0x200000;
  v128 = v23;
  v118 = v23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v23, 0x4446744Eu);
  P = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_45;
  v24 = IoAllocateMdl(PoolWithTag, v23, 0, 0, 0LL);
  v25 = v24;
  Mdl = v24;
  if ( v24 )
  {
    MmBuildMdlForNonPagedPool(v24);
    MmMdlPageContentsState(v25, 1LL, v26);
    v27 = PoolWithTag;
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    v27 = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
  }
  if ( !v27 )
  {
LABEL_45:
    v14 |= 0x40u;
    if ( (*(_DWORD *)(a3 + 512) & 8) != 0 )
      v28 = *(_DWORD *)(*(_QWORD *)(v10 + 5512) + 144LL);
    else
      v28 = dword_140099C88;
    if ( v28 < *(_DWORD *)(v10 + 356) )
      v28 = *(_DWORD *)(v10 + 356);
    v128 = v28;
    v118 = v28;
  }
  NtfsInitializeIoContext(a1, v154, 0);
  if ( (v14 & 6) != 0 )
  {
    NtfsReleasePagingResourcePriv(v29, a3);
    v14 &= 0xF9u;
  }
  v30 = 0;
  while ( 2 )
  {
    if ( (_BYTE)v115 )
      goto LABEL_246;
    v131 = 0LL;
    v139 = 0LL;
    v133[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v14 & 0x20) != 0 )
    {
      memset(v152, 0, sizeof(v152));
      v153 = 0LL;
      v112[0] = 0;
      v31 = v30 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      v109 = 0;
      NtfsAcquireSharedVcb(a1, v10, 1);
      v32 = v14 & 0xD7 | 8;
      v33 = (__int64 *)(a1 + 96);
      v34 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v34 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC5D31u);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 810289LL);
      }
      if ( (v34 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC5D3Au);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 810298LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v10 + 1400));
        v109 = 1;
      }
      v122 = a1 + 96;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v109 )
      {
        KeWaitForSingleObject((PVOID)(v10 + 1400), Executive, 0, 0, 0LL);
        v33 = (__int64 *)v122;
      }
      NtfsCheckpointVolume(a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*v33 + 232), NtfsLargeMax);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v35, &deviosup_c23898, v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *v33, &NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v152);
      v30 = v31 | 8;
      v107 = v30;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v36, &deviosup_c23913, v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v37, v10, 18);
      v112[0] = (v32 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v152, v112);
      if ( v112[0] )
        NtfsReleaseVcb(a1, v10);
      v14 = v32 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v38 = v14 | 8;
      if ( (v30 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v14 = v38 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v14 = v38 | 4;
      }
      v105 = v14;
      v39 = *(_DWORD *)(a3 + 512);
      if ( (v39 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_78:
          v113 = v9;
          goto LABEL_79;
        }
        v40 = 810417;
LABEL_77:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v40);
        goto LABEL_78;
      }
      if ( (v39 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v40 = 810427;
        goto LABEL_77;
      }
      if ( (v39 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v40 = 810437;
        goto LABEL_77;
      }
      if ( (v39 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v118 = *(_DWORD *)(a4 + 4);
          v41 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
          v42 = *(_WORD *)(v41 + 6);
          if ( v42 > 0x40u || (v42 & 1) != 0 )
          {
            v43 = 0;
            v129 = 0;
          }
          else
          {
            v43 = *(_WORD *)(v41 + 6);
            v129 = v43;
          }
          *(_QWORD *)&v142 = v43;
          *((_QWORD *)&v142 + 1) = v41 + 32;
          v150 = v142;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 264) >> 1,
            &deviosup_c24018,
            KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v40 = 810468;
        goto LABEL_77;
      }
      if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
      {
        v9 = -1073740637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_78;
        v40 = 810478;
        goto LABEL_77;
      }
      v44 = v128;
      v111 = v128;
      v114 = v128;
      v45 = (_DWORD *)(a3 + 632);
      v116 = (_QWORD *)(a3 + 632);
      v119 = a3 + 40;
      if ( *(_QWORD *)(a3 + 632) + v128 >= *(__int64 *)(a3 + 40) )
      {
        v44 = -*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL) & (*(_DWORD *)(a3 + 40)
                                                           - *v45
                                                           + *(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL)
                                                           - 1);
        v114 = v44;
        if ( v44 > v128 )
          v44 = v128;
        v111 = v44;
        v114 = v44;
        v45 = v116;
      }
      if ( (v14 & 4) == 0 )
        goto LABEL_119;
      NtfsLockFsRtlHeader(a1, a3);
      v46 = v30 | 2;
      if ( *v116 + v44 < *(__int64 *)v119 )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v147, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v47 = v14 | 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 184),
                  (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                  128,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v147) )
          {
            NtfsReleasePagingResourcePriv(v48, a3);
            v47 &= ~4u;
            v46 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v47 & 0xFE;
          v105 = v14;
          NtfsCleanupAttributeContext(v49, v147);
          v108 = 0;
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v119, a3);
        v14 &= ~4u;
        v105 = v14;
        v46 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v30 = v46 & 0xFD;
      v107 = v30;
      if ( (v30 & 4) == 0 )
        break;
      if ( (v14 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v14 &= ~8u;
      }
    }
    v45 = (_DWORD *)(a3 + 632);
    v116 = (_QWORD *)(a3 + 632);
    v119 = a3 + 40;
LABEL_119:
    v50 = v30 & 0xFB;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      v51 = v14 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v123 = Scb;
      v121 = Scb;
      *((_DWORD *)Scb + 128) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v147, 0, 0x58uLL);
      v53 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)Scb + 23),
              (_DWORD *)(*((_QWORD *)Scb + 23) + 8LL),
              *((_DWORD *)Scb + 64),
              (PCUNICODE_STRING)(Scb + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)v147) == 0;
      v54 = *((_DWORD *)Scb + 128);
      if ( v53 )
      {
        *((_DWORD *)Scb + 128) = v54 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 23), (__int64)v121, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 128) &= ~0x40u;
        PoolWithTag = P;
        v55 = v118;
        v128 = v118;
        v111 = v114;
        LOBYTE(v55) = v110;
        v115 = v55;
        v123 = v121;
      }
      else
      {
        *((_DWORD *)Scb + 128) = v54 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v147[0]);
        NtfsSnapshotScb(a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 62) + 96LL) = a1;
        if ( *(_BYTE *)(v147[0] + 8) )
        {
          NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          v116 = (_QWORD *)(a3 + 632);
          v119 = a3 + 40;
        }
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v56, v147);
      v108 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v14 = v51 & 0xFE;
      v105 = v14;
      NtfsReleaseQuotaControlIfOwned(a1);
      v45 = v116;
    }
    v122 = (__int64)v45;
    if ( (v50 & 0x10) != 0 )
    {
      v122 = (__int64)v45;
      v57 = v111;
      if ( *(_QWORD *)(a3 + 632) + v111 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v14 = v14 & 0xF9 | 4;
        v105 = v14;
        v122 = a3 + 632;
        v45 = v116;
      }
    }
    else
    {
      v57 = v111;
    }
    v30 = v50 & 0xEF;
    v107 = v30;
    v58 = *(_QWORD *)v45;
    v59 = *(_QWORD *)v119;
    v116 = (_QWORD *)v59;
    if ( v58 >= v59 )
    {
      v140 = (_QWORD *)v59;
      v115 = 1;
      v110 = 1;
LABEL_131:
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      v14 |= 1u;
      v106 = v14;
      v60 = (__int64)v116;
      if ( (_BYTE)v115 )
        v60 = -1LL;
      v61 = (unsigned __int8)v115;
      if ( (a5 & 0x2000000) == 0 )
        v61 = 0LL;
      Irp = (PIRP)v60;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64))qword_140099AA8)(
             a1,
             *(_QWORD *)(a3 + 184),
             a3 + 264,
             v61);
      v113 = v9;
      if ( v9 < 0 )
      {
        v99 = v113;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v113 < 0xFFFFFFED
          && v113 != -1073741802
          && (unsigned int)(v113 + 2147483643) > 1
          && v113 != -1073741807
          && v113 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v113, 0xC60FBu);
        }
        NtfsRaiseStatusInternal(a1, v99, 0, 0, 811259LL);
      }
      NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
      if ( (_BYTE)v115 )
      {
        v83 = a5;
        if ( (a5 & 0x4000000) != 0 )
        {
          NtfsDeleteEncryptionContext(a3);
          *(_QWORD *)(a3 + 632) = -1LL;
          v83 = a5;
        }
        else
        {
          *(_QWORD *)(a3 + 632) = 0LL;
        }
        *(_DWORD *)(a3 + 200) &= ~v83;
      }
      else
      {
        *(_QWORD *)(a3 + 632) = v116;
      }
      *(_DWORD *)(a1 + 16) &= ~0x40000u;
      if ( (v30 & 2) != 0 )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        v30 &= ~2u;
        v107 = v30;
      }
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( PoolWithTag && (v14 & 0x40) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
        v84 = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        PoolWithTag = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v30 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v145);
        v30 &= ~1u;
        v107 = v30;
      }
      if ( v123 )
      {
        NtfsDeleteInternalAttributeStream(a1, (__int64)v123, 1, 0);
        v84 = 0LL;
        v123 = 0LL;
        v121 = 0LL;
      }
      if ( (v14 & 6) != 0 )
      {
        NtfsReleasePagingResourcePriv(v84, a3);
        v14 &= 0xF9u;
        v106 = v14;
      }
      if ( (v14 & 1) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
        v14 &= ~1u;
        v106 = v14;
      }
      if ( (a5 & 0x2000000) != 0 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (_BYTE)v115 )
        {
          NtfsReleaseQuotaControlIfOwned(a1);
          memset(v147, 0, 0x58uLL);
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          v134 = 0;
          for ( i = 0; ; ++i )
          {
            v134 = i;
            if ( i >= 2 )
              break;
            v86 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v86 || v86 == *(_QWORD *)(a3 + 184) )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 184);
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v87 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v121 = v87;
          v88 = *((_DWORD *)v87 + 128) | 0x800000;
          *((_DWORD *)v87 + 128) = v88;
          *((_DWORD *)v87 + 128) = v88 | 0x80;
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(a3 + 184),
                 (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                 128,
                 (PCUNICODE_STRING)&NtfsEfsBackupName,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v147) )
          {
            do
            {
              NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 184), 7, (__int64)v147);
              v90 = *((_DWORD *)v87 + 64);
              v91 = *((_QWORD *)v87 + 23);
              if ( v147[5] )
              {
                LODWORD(v103) = 0;
                v92 = NtfsLookupExternalAttribute(
                        a1,
                        v91,
                        v90,
                        (unsigned __int64)(v87 + 132),
                        0LL,
                        0,
                        0LL,
                        v103,
                        (__int64)v147);
              }
              else
              {
                v92 = NtfsLookupInFileRecord(
                        a1,
                        v91,
                        0LL,
                        v90,
                        (PCUNICODE_STRING)(v87 + 132),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v147);
              }
            }
            while ( v92 );
          }
          NtfsCleanupAttributeContext(v89, v147);
          v108 = 0;
          NtfsCheckpointCurrentTransaction(a1);
          *((_DWORD *)v87 + 128) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v87, 0LL, 0, 0LL);
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
          v9 = v113;
          PoolWithTag = P;
          v128 = v118;
          v93 = v114;
          v30 = v107;
          v14 = v106;
          LOBYTE(v93) = v110;
          v115 = v93;
          v123 = v121;
          goto LABEL_241;
        }
      }
      else
      {
LABEL_241:
        if ( (_BYTE)v115 )
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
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
    NtfsAcquireRange(a1, a3, v58, v57, 0, (__int64)&v145);
    v30 |= 1u;
    v107 = v30;
  }
  v62 = *(_DWORD *)(a3 + 200);
  if ( (v62 & a5) == 0 )
    *(_DWORD *)(a3 + 200) = a5 | v62;
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v63 = *(_QWORD **)v122;
  v116 = v63;
  v140 = v63;
  while ( 2 )
  {
    LOBYTE(v64) = v115;
    while ( 1 )
    {
      if ( (_BYTE)v64 || v57 <= 0 )
        goto LABEL_131;
      if ( (v14 & 4) != 0 && (v30 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 632), v57, 0, (__int64)&v145);
        v30 |= 1u;
        v107 = v30;
        v63 = v116;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(
                              a1,
                              a3,
                              ((__int64)v63 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                              &v131,
                              &v139)
        && v131 != -1 )
      {
        break;
      }
      v81 = v139 << *(_BYTE *)(v10 + 488);
      if ( v57 < v81 )
        LODWORD(v81) = v57;
      v132 = (__int64)(*(unsigned int *)(v10 + 480) + (unsigned __int64)(unsigned int)v81) >> *(_BYTE *)(v10 + 488);
      v82 = v132 << *(_BYTE *)(v10 + 488);
      v63 = (_QWORD *)((char *)v116 + v82);
      v116 = v63;
      v140 = v63;
      v57 -= v82;
      v111 = v57;
      v114 = v57;
LABEL_205:
      v64 = (unsigned __int8)v115;
      if ( (__int64)v63 >= *(_QWORD *)(a3 + 40) )
        v64 = 1;
      v115 = v64;
      v110 = v64;
    }
    v65 = v139 << *(_BYTE *)(v10 + 488);
    if ( v57 < v65 )
      v65 = (unsigned int)v57;
    v132 = (__int64)(*(unsigned int *)(v10 + 480) + v65) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 192),
                            a3,
                            ((__int64)v116 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1,
                            v132,
                            0LL,
                            0,
                            v14 >> 7,
                            1,
                            (__int64)&v132) )
    {
      v120 = 0;
      if ( (v14 & 0x40) != 0 )
      {
        v136 = v132 << *(_BYTE *)(v10 + 488);
        NtfsCreateMdlAndBuffer(a1, v66, 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0), (POOL_TYPE)516, &v136, &Mdl, &P);
        PoolWithTag = P;
      }
      v69 = *(_BYTE *)(v10 + 488);
      v70 = ((__int64)v116 + *(unsigned int *)(v10 + 480)) >> v69;
      v149 = v70;
      v71 = v70 + v132 - 1;
      *(_QWORD *)&v150 = v71;
      while ( 1 )
      {
        v119 = v70;
        if ( v70 > v71 || v70 < 0 )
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
          v63 = v116;
          goto LABEL_205;
        }
        v143 = v70 << v69;
        v135 = v71 - v70 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v71 - v70 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v70,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v80 = v135;
          if ( SectorCountFromLbn <= v135 )
            goto LABEL_198;
          goto LABEL_197;
        }
        v72 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v135 )
        {
          v72 = v135;
          SectorCountFromLbn = v135;
        }
        v73 = v72 << *(_DWORD *)(v10 + 488);
        v122 = v73;
        v148 = v73;
        v113 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v10 + 224),
          v10,
          a3,
          v119 << *(_BYTE *)(v10 + 488),
          v131 << *(_BYTE *)(v10 + 488),
          v122,
          (_IRP *)a2,
          3,
          0,
          (*(_DWORD *)(a3 + 200) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( *(_QWORD *)(a3 + 504) )
        {
          v74 = *(_DWORD *)(a3 + 200);
          if ( v74 >= 0 && (v74 & 0x4000000) != 0 && qword_140099A40 )
            qword_140099A40(PoolWithTag, &v143, (unsigned int)v122);
        }
        if ( *(_QWORD *)(a3 + 504) )
        {
          v75 = *(_DWORD *)(a3 + 200);
          if ( v75 >= 0 && (v75 & 0x2000000) != 0 && qword_140099A48 )
            qword_140099A48(PoolWithTag, PoolWithTag, &v143, (unsigned int)v122, *(_QWORD *)(a3 + 504));
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v10 + 224),
          v10,
          a3,
          v119 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          v122,
          (_IRP *)a2,
          4,
          0,
          (*(_DWORD *)(a3 + 200) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v138 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v76 = v14 | 1;
          v77 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v123 = v77;
          v121 = v77;
          NtfsCreateInternalAttributeStream(a1, (__int64)v77, 0, 0, 0LL, 0LL);
          NtfsPreloadAllocationInternal(a1, a3, 0, v119, v119 + v138 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)(v77 + 200), v133[0], v131, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry(a3 + 400, v119, SectorCountFromLbn);
          v113 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _QWORD, char *))qword_140099AA8)(
                   a1,
                   *(_QWORD *)(a3 + 184),
                   a3 + 264,
                   0LL,
                   (char *)v116 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          if ( v113 < 0 )
          {
            v100 = v113;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v113 < 0xFFFFFFED
              && v113 != -1073741802
              && (unsigned int)(v113 + 2147483643) > 1
              && v113 != -1073741807
              && v113 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v113, 0xC604Bu);
            }
            NtfsRaiseStatusInternal(a1, v100, 0, 0, 811083LL);
          }
          memset(v147, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)v77 + 23),
                  (_DWORD *)(*((_QWORD *)v77 + 23) + 8LL),
                  *((_DWORD *)v77 + 64),
                  (PCUNICODE_STRING)(v77 + 132),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v147)
            && (*((_DWORD *)v77 + 128) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              811093,
              v78,
              (_DWORD *)(*((_QWORD *)v77 + 23) + 8LL),
              *((_QWORD *)v77 + 23),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C6055LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6055u);
            NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v77 + 23) + 8, *((_QWORD *)v77 + 23), 811093LL);
          }
          NtfsSnapshotScb(a1, (__int64)v77);
          *(_QWORD *)(*((_QWORD *)v77 + 62) + 96LL) = a1;
          NtfsAddAttributeAllocation((_DWORD *)a1, (__int64)v77, (__int64)v147, v133, &v138, 0);
          NtfsCleanupAttributeContext(v79, v147);
          v108 = 0;
          v122 = *((_QWORD *)v77 + 59);
          *(_QWORD *)&v151 = v122;
          NtfsUpdateScbFromAttribute(a1, (__int64)v77, 0LL);
          if ( *(_BYTE *)(*((_QWORD *)v77 + 23) + 38LL) && *((_QWORD *)v77 + 59) != v122 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)v77 + 23),
              (*((_QWORD *)v77 + 59) - v122) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
            v76 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation(a1, v119, v119 + v138 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 632) = (char *)v116 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v76 & 0xFE;
          v105 = v14;
          v133[0] += SectorCountFromLbn;
          v57 = v111;
        }
LABEL_198:
        v131 += SectorCountFromLbn;
        v69 = *(_BYTE *)(v10 + 488);
        v116 = (_QWORD *)((char *)v116 + (SectorCountFromLbn << v69));
        v140 = v116;
        v57 -= SectorCountFromLbn << v69;
        v111 = v57;
        v114 = v57;
        v70 = SectorCountFromLbn + v119;
        v149 = SectorCountFromLbn + v119;
        v71 = v150;
      }
      v80 = v135;
LABEL_197:
      SectorCountFromLbn = v80;
      goto LABEL_198;
    }
    if ( !v120 )
    {
      v120 = 1;
      v68 = v14 | 0x20;
      if ( (v30 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v145);
        v30 &= ~1u;
        v107 = v30;
      }
      NtfsReleasePagingResourcePriv(v67, a3);
      v14 = v68 & 0xF9;
      v105 = v14;
      v63 = v116;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0xC5F29u);
  v113 = -1073741697;
LABEL_79:
  PoolWithTag = P;
  v30 = v107;
  v14 = v105;
  v123 = v121;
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
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( (v30 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v30 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v30 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v145;
      *(_OWORD *)(a1 + 80) = v146;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v145);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v14 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v127 = 0;
      for ( j = 0; ; ++j )
      {
        v127 = j;
        if ( j >= 2 )
          break;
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
      v126 = 0;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v126 = k;
        if ( (unsigned int)k >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) == *(_QWORD *)(a3 + 184) )
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = 0LL;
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
  if ( v108 )
    NtfsCleanupAttributeContext(k, v147);
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v14 & 6) != 0 )
  {
    v96 = (_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 24) )
    {
      v97 = 0;
      while ( *v96 && *v96 != *(_QWORD *)(a3 + 184) )
      {
        ++v97;
        ++v96;
        if ( v97 >= 2 )
          goto LABEL_291;
      }
      *(_QWORD *)(a1 + 8LL * v97 + 40) = *(_QWORD *)(a3 + 184);
    }
    else
    {
      NtfsReleasePagingResourcePriv(v95, *(_QWORD *)(a3 + 184));
      do
      {
        if ( *v96 == *(_QWORD *)(a3 + 184) )
          *v96 = 0LL;
        ++v96;
        --v144;
      }
      while ( v144 );
    }
  }
LABEL_291:
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  if ( (v14 & 8) != 0 )
    NtfsReleaseVcb(a1, v10);
  return (unsigned int)v9;
}
