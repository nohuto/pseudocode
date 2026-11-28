/*
 * XREFs of NtfsDefragFileInternal @ 0x140240A90
 * Callers:
 *     NtfsDefragFile @ 0x140249558 (NtfsDefragFile.c)
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     LfsSetDefragLsn @ 0x14001FF40 (LfsSetDefragLsn.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1400402AC (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsPreAllocateClusters @ 0x140171D20 (NtfsPreAllocateClusters.c)
 *     NtfsPersistDelayedAllocation @ 0x140173AC0 (NtfsPersistDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174270 (NtfsReleaseDelayedAllocation.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPushIndexRoot @ 0x1401AE1D8 (NtfsPushIndexRoot.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AD64 (NtfsReleaseAllFiles.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402462D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsSingleAsync @ 0x140247DAC (NtfsSingleAsync.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1402683D8 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x14027DF5C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v9; // r13
  __int64 v10; // r14
  char v11; // r12
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  struct _KEVENT *PoolWithTag; // rdi
  __int64 v22; // rdx
  __int64 v23; // rax
  char v24; // r12
  int v25; // eax
  __int64 v26; // rsi
  int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 v34; // cx
  int v35; // eax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  ULONG v38; // edi
  PVOID v39; // rax
  PVOID v40; // r13
  struct _MDL *v41; // rax
  struct _MDL *v42; // rdi
  __int64 v43; // r8
  unsigned int v44; // ecx
  __int64 v45; // rcx
  char v46; // r12
  char v47; // r13
  char v48; // si
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  unsigned int v54; // r8d
  __int64 v55; // rcx
  BOOLEAN v56; // r8
  int v57; // eax
  int v58; // r13d
  __int64 v59; // rdi
  __int64 v60; // rdx
  unsigned int v61; // eax
  unsigned __int16 v62; // cx
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // rdx
  char v66; // cl
  unsigned int v67; // edi
  LONGLONG v68; // r13
  __int64 v69; // rdi
  int Clusters; // edi
  int v71; // ecx
  unsigned int v72; // r14d
  __int64 v73; // r8
  __int64 v74; // r14
  __int64 v75; // rax
  LONGLONG v76; // r14
  __int64 v77; // rdx
  char v78; // al
  __int64 v79; // r8
  __int64 v80; // rdi
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  unsigned int j; // ecx
  __int64 v85; // rdx
  __int64 v86; // rax
  _QWORD *v87; // rcx
  _QWORD *v88; // rax
  __int64 v89; // rdx
  unsigned int k; // ecx
  __int64 v91; // rdx
  bool v92; // zf
  _IRP *v93; // r12
  __int64 v94; // rcx
  PVOID v95; // r13
  NTSTATUS Status; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2D8h]
  unsigned int v99; // [rsp+30h] [rbp-2C8h]
  char v100; // [rsp+80h] [rbp-278h]
  char v101; // [rsp+81h] [rbp-277h]
  int i; // [rsp+84h] [rbp-274h]
  bool v103; // [rsp+88h] [rbp-270h] BYREF
  char v104; // [rsp+89h] [rbp-26Fh]
  PVOID P; // [rsp+90h] [rbp-268h] BYREF
  unsigned int v106; // [rsp+98h] [rbp-260h] BYREF
  unsigned int v107; // [rsp+9Ch] [rbp-25Ch]
  unsigned int v108; // [rsp+A0h] [rbp-258h]
  PMDL Mdl; // [rsp+A8h] [rbp-250h] BYREF
  NTSTATUS v110; // [rsp+B0h] [rbp-248h] BYREF
  __int64 v111; // [rsp+B8h] [rbp-240h]
  int v112; // [rsp+C0h] [rbp-238h]
  int v113; // [rsp+C4h] [rbp-234h]
  _IRP *v114; // [rsp+C8h] [rbp-230h]
  _QWORD v115[2]; // [rsp+D0h] [rbp-228h] BYREF
  LONGLONG v116[2]; // [rsp+E0h] [rbp-218h] BYREF
  __int128 v117; // [rsp+F0h] [rbp-208h]
  __int128 v118; // [rsp+100h] [rbp-1F8h]
  __int64 v119; // [rsp+110h] [rbp-1E8h]
  __int64 v120; // [rsp+118h] [rbp-1E0h]
  __int64 v121; // [rsp+120h] [rbp-1D8h]
  int v122; // [rsp+128h] [rbp-1D0h]
  _IRP *v123; // [rsp+130h] [rbp-1C8h]
  __int64 v124; // [rsp+138h] [rbp-1C0h]
  PVOID v125; // [rsp+140h] [rbp-1B8h]
  __int128 v126; // [rsp+150h] [rbp-1A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+160h] [rbp-198h] BYREF
  __int128 v128; // [rsp+170h] [rbp-188h] BYREF
  PVOID Bcb[2]; // [rsp+180h] [rbp-178h]
  PVOID v130[2]; // [rsp+190h] [rbp-168h]
  __int128 v131; // [rsp+1A0h] [rbp-158h]
  PVOID v132[2]; // [rsp+1B0h] [rbp-148h]
  __int64 v133; // [rsp+1C0h] [rbp-138h]
  __int128 v134; // [rsp+1D0h] [rbp-128h] BYREF
  __int128 v135; // [rsp+1E0h] [rbp-118h]
  _OWORD v136[5]; // [rsp+1F0h] [rbp-108h] BYREF
  __int64 v137; // [rsp+240h] [rbp-B8h]
  int v138; // [rsp+248h] [rbp-B0h]
  __int128 v139; // [rsp+250h] [rbp-A8h]
  __int128 v140; // [rsp+260h] [rbp-98h] BYREF
  __int64 v141; // [rsp+270h] [rbp-88h]
  __int128 v142; // [rsp+278h] [rbp-80h] BYREF
  __int128 v143; // [rsp+288h] [rbp-70h]
  __int128 v144; // [rsp+298h] [rbp-60h]
  __int64 v145; // [rsp+2A8h] [rbp-50h]

  v5 = a4;
  *(_QWORD *)&v117 = a4;
  v114 = a2;
  v124 = a1;
  v123 = a2;
  v115[1] = a3;
  v9 = a5;
  v111 = a5;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  *(_QWORD *)&v118 = v10;
  v121 = v10;
  Mdl = 0LL;
  IoStatus = 0LL;
  P = 0LL;
  memset(v136, 0, sizeof(v136));
  v137 = 0LL;
  v138 = 0;
  v134 = 0LL;
  v135 = 0LL;
  v120 = 0LL;
  v125 = 0LL;
  v11 = 9;
  if ( !a4 )
    v11 = 1;
  v101 = v11;
  v128 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v130 = 0LL;
  v131 = 0LL;
  *(_OWORD *)v132 = 0LL;
  v133 = 0LL;
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    v13 = 0;
LABEL_280:
    v29 = 0;
    goto LABEL_281;
  }
  v14 = *(unsigned int *)(a5 + 24);
  v119 = v14;
  v15 = *(_QWORD *)(a5 + 16);
  v16 = *(_QWORD *)(v10 + 296);
  if ( v15 + v12 > v16 )
  {
    v14 = v16 - v15;
    v119 = v16 - v15;
  }
  if ( !*(_BYTE *)(a3 + 460) || *(_DWORD *)(a3 + 256) != 128 )
  {
    v17 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 >= v17 )
    {
      v119 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v19 = v17 - v18;
      if ( v14 >= v19 )
        v14 = v19;
      v119 = v14;
    }
  }
  if ( v14 > 0 )
  {
    v110 = 0;
    v141 = 0LL;
    v140 = 0x100000002uLL;
    v20 = *(_QWORD *)(a3 + 192);
    *((_QWORD *)&v140 + 1) = v15 << *(_BYTE *)(v20 + 488);
    v141 = v14 << *(_BYTE *)(v20 + 488);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v125 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v22 = *((_QWORD *)a2 + 23);
    *(_BYTE *)(v22 - 72) = 14;
    *(_QWORD *)(v22 - 24) = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
    v23 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v23 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v23 - 8) = PoolWithTag;
    *(_BYTE *)(v23 - 69) = 0;
    *(_BYTE *)(v23 - 69) = 64;
    *(_BYTE *)(v23 - 69) = -64;
    *(_BYTE *)(v23 - 69) = -32;
    v120 = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 3) = &v140;
    v24 = v11 | 4;
    *(_DWORD *)(v22 - 64) = 0;
    *(_DWORD *)(v22 - 56) = 24;
    *(_DWORD *)(v22 - 48) = 5685324;
    *(_QWORD *)(v22 - 40) = 0LL;
    v25 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a3 + 192) + 224LL),
            a2,
            *(_QWORD *)(a3 + 192),
            a3,
            0LL,
            &v110);
    if ( v25 >= 0 )
      v25 = v110;
    if ( v25 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *((_QWORD *)a2 + 3) = v120;
    v11 = v24 & 0xFB;
    v101 = v11;
    v5 = v117;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x20100) != 0 )
  {
    v11 &= ~8u;
    v101 = v11;
    NtfsAcquireExclusiveVcb(a1, v10, 1);
    v26 = 32LL;
    v100 = 32;
    v27 = *(_DWORD *)(v10 + 4);
    if ( (v27 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_25:
        v29 = -1073741202;
        v11 = v101;
        v13 = v100;
        goto LABEL_281;
      }
      v28 = 806328;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v28);
      goto LABEL_25;
    }
    if ( (v27 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4DC2u);
      v29 = -1073741431;
      v13 = 32;
      goto LABEL_281;
    }
  }
  else
  {
    LOBYTE(v26) = 0;
  }
  v30 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(a3 + 256) != 160 && v30 || (v11 &= ~8u, v101 = v11, v30) )
  {
    if ( (v11 & 8) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      LOBYTE(v26) = v26 | 0x10;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      LOBYTE(v26) = v26 | 8;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
  v13 = v26 | 4;
  v100 = v13;
  v110 = *(_DWORD *)(a3 + 512);
  if ( (v110 & 2) != 0 && v5 )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v34 = 0;
          v113 = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          v113 = v34;
        }
        *(_QWORD *)&v117 = v34;
        *((_QWORD *)&v117 + 1) = v32 + 32;
        v118 = v117;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(a3 + 264) >> 1,
          &deviosup_c19957,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC4E07u);
      v29 = -1073741790;
      v11 = v101;
      goto LABEL_281;
    }
    v9 = v111;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    v11 &= ~8u;
    v101 = v11;
  }
  if ( (v13 & 0x10) != 0 && ((v11 & 8) == 0 || (*(_DWORD *)(v5 + 8) & 0x100) == 0) )
  {
    NtfsReleasePagingResourcePriv(v31, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v13 = v13 & 0xE3 | 0xC;
    v100 = v13;
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      v11 &= ~8u;
      v101 = v11;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v5 + 8) & 0x100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v5 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 448);
    }
    if ( (v13 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v13 = v13 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v13 &= ~4u;
    v100 = v13;
  }
  v35 = *(_DWORD *)(a3 + 512);
  if ( (v35 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v28 = 806504;
    goto LABEL_24;
  }
  if ( (v35 & 0x4000000) == 0 )
  {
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
              (__int64)&v128) )
        goto LABEL_280;
      NtfsUpdateScbFromAttribute(a1, a3, v128);
    }
    if ( *(_DWORD *)(a3 + 256) == 160 )
    {
      if ( !*(_DWORD *)(a3 + 736) )
      {
        NtfsCleanupAttributeContext(v31, &v128);
        v128 = 0LL;
        *(_OWORD *)Bcb = 0LL;
        *(_OWORD *)v130 = 0LL;
        v131 = 0LL;
        *(_OWORD *)v132 = 0LL;
        v133 = 0LL;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                144,
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)&v128) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a3 + 184) + 8LL,
            806582,
            0,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            *(_DWORD *)(a3 + 256),
            *(_WORD *)(a3 + 264) >> 1,
            *(void **)(a3 + 272));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4EB6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC4EB6u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 806582LL);
        }
        NtfsUpdateIndexScbFromAttribute(a1, a3, v128, 0);
      }
      if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
        NtfsPushIndexRoot((_DWORD *)a1, a3);
      *(_DWORD *)(a1 + 4) |= 0x8000u;
      v11 = v101;
      v13 = v100;
    }
    NtfsCleanupAttributeContext(v31, &v128);
    if ( (*(_DWORD *)(a3 + 200) & 8) != 0 || *(_QWORD *)(a3 + 24) < *(_QWORD *)(v9 + 8) << *(_BYTE *)(v10 + 488) )
      goto LABEL_280;
    v36 = (unsigned __int64)*(unsigned int *)(v9 + 24) << *(_BYTE *)(v10 + 488);
    v37 = v36;
    if ( v36 > 0x100000 )
      v37 = 0x100000LL;
    if ( v37 <= *(unsigned int *)(v10 + 356) )
    {
      LODWORD(v36) = *(_DWORD *)(v10 + 356);
    }
    else if ( v36 > 0x100000 )
    {
      LODWORD(v36) = 0x100000;
    }
    v38 = v36;
    v106 = v36;
    v39 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v36, 0x4446744Eu);
    v40 = v39;
    P = v39;
    if ( v39 )
    {
      v41 = IoAllocateMdl(v39, v38, 0, 0, 0LL);
      v42 = v41;
      Mdl = v41;
      if ( v41 )
      {
        MmBuildMdlForNonPagedPool(v41);
        MmMdlPageContentsState(v42, 1LL, v43);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v40 = 0LL;
      }
    }
    if ( !v40 )
    {
      v11 |= 2u;
      v101 = v11;
      if ( (*(_DWORD *)(a3 + 512) & 8) != 0 || (v13 & 1) != 0 )
        v44 = *(_DWORD *)(*(_QWORD *)(v10 + 5512) + 144LL);
      else
        v44 = dword_140099C48;
      v106 = v44;
      if ( v44 < *(_DWORD *)(v10 + 356) )
        v44 = *(_DWORD *)(v10 + 356);
      v106 = v44;
    }
    NtfsInitializeIoContext(a1, v136, 0);
    v112 = 10;
    if ( (v13 & 0x18) != 0 )
    {
      NtfsReleasePagingResourcePriv(v45, a3);
      v13 &= 0xE7u;
      v100 = v13;
    }
    if ( (v13 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v13 &= ~4u;
      v100 = v13;
    }
    if ( (v13 & 0x20) != 0 )
    {
      NtfsReleaseVcb(a1, v10);
      v13 &= ~0x20u;
      v100 = v13;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v11 = v101;
      v13 = v100;
    }
    v29 = 0;
    for ( i = 0; ; v29 = i )
    {
      if ( v29 || !*(_DWORD *)(v111 + 24) )
        goto LABEL_281;
      v116[0] = 0LL;
      v115[0] = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v13 < 0 )
      {
        v142 = 0LL;
        v143 = 0LL;
        v144 = 0LL;
        v145 = 0LL;
        v103 = 0;
        v46 = v11 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v10, 18);
        v47 = 0;
        NtfsAcquireSharedVcb(a1, v10, 1);
        v48 = v13 & 0x5F | 0x20;
        v49 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v49 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC4F99u);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 806809LL);
        }
        if ( (v49 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC4FA2u);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 806818LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v10 + 1400));
          v47 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        if ( v47 )
          KeWaitForSingleObject((PVOID)(v10 + 1400), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume(a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v50, &deviosup_c20418, v10);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, &v142);
        v11 = v46 | 0x20;
        v101 = v11;
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v51, &deviosup_c20433, v10);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        NtfsReleaseCheckpointSynchronization(v52, v10, 18);
        v103 = (v48 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, &v142, &v103);
        if ( v103 )
          NtfsReleaseVcb(a1, v10);
        v13 = v48 & 0xDF;
        v100 = v13;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x20100) != 0 )
      {
        v11 &= ~8u;
        v101 = v11;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v13 |= 0x20u;
        v100 = v13;
        v53 = *(_DWORD *)(v10 + 4);
        if ( (v53 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 806922;
            goto LABEL_135;
          }
          goto LABEL_136;
        }
        if ( (v53 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC5014u);
          i = -1073741431;
          goto LABEL_239;
        }
      }
      v55 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( (unsigned int)v55 <= 1 || (_DWORD)v55 == 6 )
      {
        v11 &= ~8u;
        v101 = v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
        NtfsAcquireAllFiles(a1, v10, 7);
        v13 |= 3u;
        v100 = v13;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 512) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
            v13 |= 2u;
            v100 = v13;
            v11 &= ~8u;
            v101 = v11;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v56 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v11 & 8) != 0 )
            {
              NtfsAcquirePagingShared(a1, a3, v56, 0LL);
              v13 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v56);
              v13 |= 8u;
            }
            v100 = v13;
          }
          else
          {
            v11 &= ~8u;
            v101 = v11;
          }
          if ( (v11 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
            v13 |= 4u;
            v100 = v13;
          }
          v57 = *(_DWORD *)(a3 + 512);
          if ( (v57 & 0x400000) == 0 || (v13 & 2) != 0 )
            break;
          if ( (v13 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
            v13 &= ~4u;
            v100 = v13;
          }
          if ( (v13 & 0x18) != 0 )
          {
            NtfsReleasePagingResourcePriv(v55, a3);
            v13 &= 0xE7u;
            v100 = v13;
          }
        }
        if ( (v57 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v54 = 807071;
LABEL_135:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v54);
          }
LABEL_136:
          i = -1073741202;
          v11 = v101;
          v13 = v100;
          goto LABEL_239;
        }
        if ( (v57 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC50A9u);
          i = -1073741431;
          v11 = v101;
          v13 = v100;
          goto LABEL_239;
        }
      }
      v58 = *(_DWORD *)(a3 + 512);
      if ( (v58 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xC50DDu);
        i = -1073741533;
        v11 = v101;
        v13 = v100;
      }
      else
      {
        v59 = v111;
        if ( *(_QWORD *)(v111 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
        {
          *(_DWORD *)(v111 + 24) = 0;
          goto LABEL_239;
        }
        if ( (v58 & 2) == 0 || !(_QWORD)v117 || (v113 = *(_DWORD *)(v117 + 4), (v113 & 0x8000000) != 0) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 256) != 128 )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 288) + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = IoStatus.Status;
              if ( NtfsStatusDebugFlags
                && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                && IoStatus.Status < 0xFFFFFFED
                && IoStatus.Status != -1073741802
                && (unsigned int)(IoStatus.Status + 2147483643) > 1
                && IoStatus.Status != -1073741807
                && IoStatus.Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0xC5113u);
                Status = IoStatus.Status;
              }
              NtfsRaiseStatusInternal(a1, Status, 0, 0, 807187LL);
            }
          }
          if ( (v11 & 8) != 0 )
          {
            NtfsAcquireRange(
              a1,
              a3,
              *(_QWORD *)(v59 + 8) << *(_BYTE *)(v10 + 488),
              (unsigned __int64)*(unsigned int *)(v59 + 24) << *(_BYTE *)(v10 + 488),
              0,
              (__int64)&v134);
            v11 |= 0x10u;
            v101 = v11;
          }
          if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, *(_QWORD *)(v59 + 8), v116, v115) )
          {
            v81 = v115[0];
            *(_QWORD *)(v59 + 8) += v115[0];
            v82 = *(unsigned int *)(v59 + 24);
            if ( v81 <= v82 )
              *(_DWORD *)(v59 + 24) = v82 - v81;
            else
              *(_DWORD *)(v59 + 24) = 0;
            goto LABEL_239;
          }
          v63 = v115[0];
          while ( 2 )
          {
            v64 = *(unsigned int *)(v59 + 24);
            if ( !(_DWORD)v64 || v63 <= 0 )
              goto LABEL_239;
            v65 = v63;
            if ( v64 < v63 )
              v65 = *(unsigned int *)(v59 + 24);
            v66 = *(_BYTE *)(v10 + 488);
            v67 = v106;
            if ( v106 >= (unsigned __int64)(v65 << v66) )
            {
              if ( v64 < v63 )
                v63 = v64;
              v67 = v63 << v66;
            }
            v68 = (__int64)v67 >> v66;
            v119 = v68;
            v69 = v111;
            if ( *(_QWORD *)(v111 + 16) + v68 > *(_QWORD *)(v10 + 296)
              || *(_QWORD *)(v111 + 16) + v68 > *(_QWORD *)(v10 + 5368) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 0xC5146u);
              NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 807238LL);
            }
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
            Clusters = NtfsPreAllocateClusters(
                         a1,
                         v10,
                         *(_QWORD *)(v69 + 16),
                         v68,
                         0LL,
                         (v11 & 8) != 0,
                         *(_QWORD *)(v69 + 8),
                         a3);
            i = Clusters;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
            v13 &= ~0x40u;
            v100 = v13;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v112 )
              {
                if ( Clusters == -1073741267 )
                  Clusters = -1073741791;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)(Clusters - 298) > 1
                  && (unsigned int)Clusters < 0xFFFFFFED
                  && Clusters != -1073741802
                  && (unsigned int)(Clusters + 2147483643) > 1
                  && Clusters != -1073741807
                  && Clusters != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, Clusters, 0xC5171u);
                }
                NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 807281LL);
              }
              --v112;
              v13 |= 0x80u;
              v100 = v13;
              i = 0;
              goto LABEL_239;
            }
            if ( *(_BYTE *)(a3 + 460) && *(_DWORD *)(a3 + 256) == 128 )
            {
              v71 = *(_DWORD *)(v10 + 488);
              v72 = (_DWORD)v68 << v71;
              v73 = v111;
              goto LABEL_217;
            }
            LOBYTE(v71) = *(_BYTE *)(v10 + 488);
            v74 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v10 + 480)) >> v71;
            v73 = v111;
            v75 = *(_QWORD *)(v111 + 8);
            if ( v75 >= v74 )
            {
              v72 = 0;
LABEL_217:
              v77 = v118;
            }
            else
            {
              v76 = v74 - v75;
              if ( v68 < v76 )
                LODWORD(v76) = v68;
              v77 = v118;
              v71 = *(_DWORD *)(v118 + 488);
              v72 = (_DWORD)v76 << v71;
            }
            if ( !v72 )
              goto LABEL_231;
            v78 = v11 & 1;
            v104 = v11 & 1;
            if ( (v11 & 1) != 0 )
            {
              v143 = 0LL;
              v142 = (unsigned __int64)(v116[0] << v71);
              *((_QWORD *)&v142 + 1) = *(_QWORD *)(v73 + 16) << v71;
              v143 = v72;
              Clusters = NtfsDeviceIoControl(
                           a1,
                           *(_DEVICE_OBJECT **)(v77 + 224),
                           0x7C064u,
                           0,
                           &v142,
                           0x20u,
                           0LL,
                           0,
                           0LL);
              i = Clusters;
              v78 = v104;
            }
            if ( v78 && Clusters >= 0 )
            {
LABEL_231:
              v10 = v118;
            }
            else
            {
              i = 0;
              v11 &= ~1u;
              v101 = v11;
              v104 = v11 & 2;
              if ( (v11 & 2) != 0 )
              {
                if ( (*(_DWORD *)(a3 + 512) & 8) != 0 || (v79 = 2LL, (v13 & 1) != 0) )
                  v79 = 1LL;
                NtfsCreateMdlAndBuffer(a1, v77, v79, 516LL, &v106, &Mdl, &P);
              }
              v80 = (__int64)v114;
              *((_QWORD *)v114 + 1) = Mdl;
              NtfsSingleAsync(
                a1,
                *(_QWORD *)(v118 + 224),
                v118,
                a3,
                0LL,
                v116[0] << *(_BYTE *)(v118 + 488),
                v72,
                v80,
                3,
                0,
                4);
              NtfsWaitOnIo(a1, (_IRP *)v80, a3);
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v80 + 48));
              *(_QWORD *)(v80 + 56) = 0LL;
              v99 = v72;
              v10 = v118;
              NtfsSingleAsync(
                a1,
                *(_QWORD *)(v118 + 224),
                v118,
                a3,
                0LL,
                *(_QWORD *)(v111 + 16) << *(_BYTE *)(v118 + 488),
                v99,
                v80,
                4,
                0,
                4);
              NtfsWaitOnIo(a1, (_IRP *)v80, a3);
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v80 + 48));
              *(_QWORD *)(v80 + 56) = 0LL;
              if ( v104 )
              {
                NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
                P = 0LL;
                Mdl = 0LL;
              }
              *(_QWORD *)(v80 + 8) = 0LL;
            }
            LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
            if ( (v11 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Timeout);
              v59 = v111;
            }
            else
            {
              v59 = v111;
              NtfsReallocateRange(a1, a3, *(_QWORD *)(v111 + 8), v68, *(_QWORD *)(v111 + 8), v68, v111 + 16, 1, 0);
              NtfsCheckpointCurrentTransaction(a1);
            }
            ++NtfsTrackDefragActivity;
            *(_QWORD *)(v59 + 16) += v68;
            *(_QWORD *)(v59 + 8) += v68;
            *(_DWORD *)(v59 + 24) -= v68;
            v63 = v115[0] - v68;
            v115[0] -= v68;
            v116[0] += v68;
            continue;
          }
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v60 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
          v61 = *(unsigned __int16 *)(v60 + 6);
          if ( v61 > 0x40 || (v61 & 1) != 0 )
          {
            v62 = 0;
            v122 = 0;
          }
          else
          {
            v62 = *(_WORD *)(v60 + 6);
            v122 = v62;
          }
          *(_QWORD *)&v126 = v62;
          *((_QWORD *)&v126 + 1) = v60 + 32;
          v139 = v126;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 264) >> 1,
            &deviosup_c20724,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC5106u);
        i = -1073741790;
        v11 = v101;
        v13 = v100;
      }
LABEL_239:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v13 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
      if ( P && (v11 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
        *((_QWORD *)v114 + 1) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v11 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v134;
          *(_OWORD *)(a1 + 80) = v135;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v134);
          if ( a1 )
            *(_QWORD *)(a1 + 72) = 0LL;
        }
        v11 &= ~0x10u;
        v101 = v11;
      }
      if ( (v13 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v107 = 0;
          for ( j = 0; ; ++j )
          {
            v107 = j;
            if ( j >= 2 )
              break;
            v85 = a1 + 8LL * j;
            v86 = *(_QWORD *)(v85 + 40);
            if ( !v86 || v86 == *(_QWORD *)(a3 + 184) )
            {
              *(_QWORD *)(v85 + 40) = *(_QWORD *)(a3 + 184);
              break;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(v83, *(_QWORD *)(a3 + 184));
          if ( a1 )
          {
            v108 = 0;
            for ( k = 0; ; ++k )
            {
              v108 = k;
              if ( k >= 2 )
                break;
              v91 = a1 + 8LL * k;
              if ( *(_QWORD *)(v91 + 40) == *(_QWORD *)(a3 + 184) )
                *(_QWORD *)(v91 + 40) = 0LL;
            }
          }
        }
        v13 &= 0xE7u;
        v100 = v13;
      }
      if ( (v13 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
        v13 &= ~4u;
        v100 = v13;
      }
      if ( (v13 & 1) != 0 )
      {
        v87 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 184LL) + 80LL);
        if ( !*v87 )
        {
          v88 = (_QWORD *)(a1 + 144);
          v89 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v89 + 8) != a1 + 144 )
            __fastfail(3u);
          *v87 = v89;
          v87[1] = v88;
          *(_QWORD *)(v89 + 8) = v87;
          *v88 = v87;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 184LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 184LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v10, 6);
        v13 = v100 & 0xFE;
        v100 &= ~1u;
        v11 = v101;
      }
      if ( (v13 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 2328));
        v13 &= ~2u;
        v100 = v13;
      }
      if ( (v13 & 0x20) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v13 &= ~0x20u;
        v100 = v13;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4E72u);
  v29 = -1073741431;
  v11 = v101;
  v13 = v100;
LABEL_281:
  v92 = (v11 & 4) == 0;
  v93 = v114;
  if ( !v92 )
    *((_QWORD *)v114 + 3) = v120;
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v130[1] )
  {
    CcUnpinData(v130[1]);
    v130[1] = 0LL;
  }
  if ( v132[1] )
  {
    CcUnpinData(v132[1]);
    v132[1] = 0LL;
  }
  NtfsFreeIoContext(a1);
  v95 = P;
  if ( P )
  {
    *((_QWORD *)v93 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v95, 0);
  }
  if ( (v13 & 0x18) != 0 )
    NtfsReleasePagingResourcePriv(v94, a3);
  if ( (v13 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  if ( (v13 & 0x20) != 0 )
    NtfsReleaseVcb(a1, v10);
  if ( v125 )
    ExFreePoolWithTag(v125, 0);
  return v29;
}
