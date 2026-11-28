/*
 * XREFs of NtfsZeroRangeInStream @ 0x1401316B0
 * Callers:
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     NtfsZeroRange @ 0x14025C9FC (NtfsZeroRange.c)
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001BAD0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfLogRedoZeroData @ 0x140104ED4 (TxfLogRedoZeroData.c)
 *     NtfsCheckLocksInZeroRange @ 0x140132D94 (NtfsCheckLocksInZeroRange.c)
 *     NtfsFreeReservedClusters @ 0x140132E30 (NtfsFreeReservedClusters.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     NtfsAllocateDiskFullContext @ 0x140171D64 (NtfsAllocateDiskFullContext.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x140198790 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A9488 (NtfsFlushAndPurgeScb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9874 (NtfsCacheCoherencyFlush.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 *     NtfsCheckForReservedClusters @ 0x1401CD8E8 (NtfsCheckForReservedClusters.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsZeroDataInCache @ 0x1402782C0 (NtfsZeroDataInCache.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027ED70 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  __int64 v8; // r12
  BOOLEAN v10; // r15
  __int64 v11; // rsi
  unsigned int i; // edx
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  NTSTATUS v19; // eax
  int v20; // edx
  _QWORD *v21; // rsi
  __int64 v22; // r14
  __int64 v23; // r15
  __int16 v24; // ax
  int v25; // r12d
  int v26; // eax
  signed __int64 v27; // r15
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // r15
  __int64 v31; // rsi
  unsigned __int64 v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rsi
  __int64 v42; // rax
  int v43; // r9d
  int v44; // r9d
  int v45; // eax
  __int64 v46; // rcx
  signed __int64 v47; // rsi
  __int64 v48; // r14
  signed __int64 v49; // rax
  __int64 v50; // rax
  int v51; // edx
  __int64 v52; // rcx
  __int16 v53; // ax
  char v54; // r14
  __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rsi
  void *v58; // r14
  __int64 v59; // rcx
  bool v60; // zf
  int v61; // ecx
  int v62; // edx
  int v63; // eax
  char v64; // cl
  unsigned __int64 v65; // rsi
  char v66; // al
  unsigned int v67; // ecx
  unsigned int v68; // r8d
  unsigned __int64 v69; // rax
  int v70; // r8d
  __int64 v71; // rcx
  _QWORD *v72; // rdx
  signed __int64 v73; // r9
  signed __int64 v74; // rdx
  int v75; // r9d
  signed __int64 v76; // rcx
  signed __int64 *v77; // r8
  signed __int64 v78; // r10
  int v79; // r9d
  __int64 v81; // rcx
  _QWORD *v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // eax
  unsigned int j; // eax
  __int64 v87; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1A8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-1A8h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-1A8h]
  PLARGE_INTEGER Timeoutc; // [rsp+20h] [rbp-1A8h]
  char v92[8]; // [rsp+28h] [rbp-1A0h]
  char v93[8]; // [rsp+30h] [rbp-198h]
  char v94; // [rsp+50h] [rbp-178h]
  char v95; // [rsp+51h] [rbp-177h]
  NTSTATUS v96; // [rsp+54h] [rbp-174h] BYREF
  char v97; // [rsp+58h] [rbp-170h]
  __int64 v98; // [rsp+60h] [rbp-168h] BYREF
  signed __int64 v99; // [rsp+68h] [rbp-160h] BYREF
  char v100; // [rsp+70h] [rbp-158h]
  char v101; // [rsp+71h] [rbp-157h]
  __int64 v102; // [rsp+78h] [rbp-150h]
  __int64 v103; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v104; // [rsp+88h] [rbp-140h]
  __int64 v105; // [rsp+90h] [rbp-138h]
  __int64 v106; // [rsp+98h] [rbp-130h]
  __int64 v107; // [rsp+A0h] [rbp-128h]
  __int64 v108; // [rsp+A8h] [rbp-120h]
  void *v109; // [rsp+B0h] [rbp-118h]
  int v110; // [rsp+B8h] [rbp-110h]
  __int64 v111; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v112; // [rsp+C8h] [rbp-100h]
  __int64 v113[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD v114[9]; // [rsp+130h] [rbp-98h] BYREF

  v8 = a2;
  v10 = 0;
  v96 = 0;
  v94 = 0;
  v95 = 0;
  v105 = -1LL;
  v11 = 0LL;
  v99 = 0LL;
  v103 = 0LL;
  v111 = 0LL;
  memset(v113, 0, 0x58uLL);
  v97 = 0;
  v100 = 0;
  v106 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v104 = 0;
      for ( i = 0; ; ++i )
      {
        v104 = i;
        if ( i >= 2 )
          break;
        v13 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 184) )
          goto LABEL_15;
      }
      v14 = 0LL;
      if ( *(_WORD *)a3 == 1794 )
      {
        v14 = a3;
      }
      else if ( *(_QWORD *)(a3 + 16) )
      {
        v14 = *(_QWORD *)(a3 + 184);
      }
      do
      {
        if ( (*(_DWORD *)(v14 + 16) & 0x200) == 0
          || a1
          && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
           || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2160LL)) )
        {
          if ( v10 )
            break;
        }
        else
        {
          if ( v10 )
            ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v10 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
      }
      while ( v10 );
      FsRtlAcquireEofLock(a3 + 120, a3 + 160);
      v10 = 0;
      if ( a1 )
        *(_QWORD *)(a1 + 56) = a3;
      v95 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v94 = 1;
    }
LABEL_15:
    v15 = *(_DWORD *)(a3 + 512);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34242u);
      v96 = -1073741533;
      goto LABEL_283;
    }
    if ( (v15 & 0x10000) != 0 )
      break;
    if ( (a6 & 1) != 0 )
    {
      v53 = *(_WORD *)(a3 + 460);
      if ( v53 >= 0 )
      {
        LOBYTE(v13) = (_BYTE)v53 != 0;
        if ( (_BYTE)v53 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x34256u);
          v96 = -1073741811;
          goto LABEL_283;
        }
      }
    }
    if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x34260u);
      v96 = -1073740637;
      goto LABEL_283;
    }
    if ( v8 )
    {
      if ( !v100 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 32);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v54 = 0;
            if ( !v94 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v94 = 1;
              v54 = 1;
            }
            v96 = TxfSetupTransactionContextFromCcb(a1, v8, 1, 0, 0LL);
            if ( v96 < 0 )
              goto LABEL_283;
            v106 = *(_QWORD *)(a1 + 392);
            v100 = 1;
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v54 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
              v94 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    v17 = *a4;
    v13 = *(_QWORD *)(a3 + 32);
    if ( *a4 >= a5 || v17 >= v13 )
      goto LABEL_89;
    v101 = 0;
    if ( (a6 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        if ( !v94 )
        {
          NtfsAcquireExclusiveScbEx(a1, a3, 0);
          v94 = 1;
        }
        memset(v113, 0, 0x58uLL);
        v97 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a3 + 184),
                                 (PCUNICODE_STRING)(a3 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v113)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214049, v44, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034421LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34421u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 214049LL);
        }
        NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 184), v113);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( v8 )
      {
        v11 = a5 - v17;
        v98 = a5 - v17;
        v18 = a5 - v17;
        if ( a5 > v13 )
        {
          v11 = v13 - v17;
          v98 = v13 - v17;
          v18 = v13 - v17;
        }
        if ( v18 > 0x40000000 )
          v11 = 0x40000000LL;
        v98 = v11;
        v19 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 104), (__int64)a4, v11);
        v96 = v19;
        if ( v19 )
        {
          if ( v19 != 264 )
            goto LABEL_283;
        }
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, *a4, v11, 0LL);
      NtfsReleaseExclusiveFcbList(a1);
      if ( v8 )
        NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 184), *(_QWORD *)(v8 + 32));
      if ( v106 )
      {
        v55 = *a4;
        v56 = *(_QWORD *)(a3 + 32);
        if ( *a4 < v56 )
        {
          v108 = 0LL;
          v109 = 0LL;
          if ( a5 <= v56 )
            v56 = a5;
          v57 = v56 - v55;
          v108 = v57;
          v58 = (void *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 528), 0, 1);
          v109 = v58;
          if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0
            || (v59 = *(_QWORD *)(a3 + 528)) == 0
            || (v60 = (*(_DWORD *)(v59 + 24) & 0x800) == 0, v61 = 1, v60) )
          {
            v61 = 0;
          }
          v96 = TxfLogPriorToWrite(a1, v8, (__int64)v58, *a4, v57, 0LL, v61, *(_WORD *)(a3 + 460) & 0x80FF);
          if ( v58 )
            TxfDereferenceTxfVscb(v58);
          if ( v96 < 0 )
            goto LABEL_283;
          if ( (*(_DWORD *)(v8 + 80) & 0x10) != 0
            || (*(_DWORD *)(a3 + 200) & 8) != 0
            || (*(_WORD *)(a3 + 460) & 0x80FF) != 0 )
          {
            TxfFlushUndoPriorToDiskWrite(a1, v8, *a4, (unsigned int)(a5 - *(_DWORD *)a4));
          }
        }
      }
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        v40 = *a4;
        v41 = a5 - *a4;
        v98 = v41;
        v42 = *(_QWORD *)(a3 + 32);
        if ( a5 > v42 )
        {
          v41 = v42 - v40;
          v98 = v42 - v40;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        {
          v45 = NtfsCacheCoherencyFlush(a1, v20, a3, v40, v41, 1, 0);
          v96 = v45;
          if ( v45 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x34368u);
            v45 = -1073741797;
            v96 = -1073741797;
            v41 = v98;
          }
          if ( v45 < 0 )
            goto LABEL_283;
        }
        if ( !v94 )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, a3, 0);
          v94 = 1;
        }
        memset(v113, 0, 0x58uLL);
        v97 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a3 + 184),
                                 (PCUNICODE_STRING)(a3 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v113)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213893, v43, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034385LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34385u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 213893LL);
        }
        LODWORD(Timeouta) = v41;
        NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 184), (SIZE_T)Timeouta, 0, 1, 0, 0, (__int64)v113);
        if ( v106 && (*(_DWORD *)(v106 + 16) & 0x9000000) != 0 )
        {
          TxfLogRedoZeroData(a1, v106, a3, a4, &v98);
          v41 = v98;
        }
        NtfsCheckpointCurrentTransaction(a1);
        *a4 += v41;
LABEL_89:
        if ( !v96 && v8 && ((*(_DWORD *)(v8 + 80) & 8) != 0 || (*(_DWORD *)(v8 + 80) & 0x10) != 0) )
        {
          if ( (a6 & 1) == 0 )
          {
            if ( *(_DWORD *)(a3 + 208) != *(_DWORD *)(a3 + 204) || *(_BYTE *)(a3 + 460) )
            {
              LOBYTE(Timeout) = 0;
              v96 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, (_DWORD)Timeout);
              NtfsNormalizeAndCleanupTransaction(a1, &v96);
              if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
              {
                if ( !v94 )
                {
                  NtfsPurgeFileRecordCache(a1);
                  NtfsAcquireExclusiveScbEx(a1, a3, 0);
                  v94 = 1;
                }
                v92[0] = 0;
                LOBYTE(v79) = 1;
                NtfsWriteFileSizes(a1, a3, 0, v79, 1, *(_QWORD *)v92);
                NtfsCheckpointCurrentTransaction(a1);
              }
            }
            else
            {
              if ( !v94 )
              {
                NtfsPurgeFileRecordCache(a1);
                NtfsAcquireExclusiveScbEx(a1, a3, 0);
                v94 = 1;
              }
              NtfsFlushAndPurgeScb(a1, a3);
            }
          }
          LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 232LL), NtfsLargeMax, 0LL, 0LL);
        }
        goto LABEL_283;
      }
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        LOBYTE(Timeout) = 0;
        v96 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, (_DWORD)Timeout);
        NtfsNormalizeAndCleanupTransaction(a1, &v96);
      }
      if ( v105 == -1 )
      {
        v21 = (_QWORD *)(a3 + 40);
        v22 = *a4;
        v23 = *(_QWORD *)(a3 + 40);
        if ( *a4 > v23 )
        {
          memset(v114, 0, 0x5CuLL);
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
          {
            v63 = NtfsCacheCoherencyFlush(a1, v62, a3, v23, v22 - v23, 1, 0);
            v96 = v63;
            v10 = 0;
            if ( v63 == -1073740747 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x343CCu);
                v21 = (_QWORD *)(a3 + 40);
              }
              v63 = -1073741797;
              v96 = -1073741797;
            }
            if ( v63 < 0 )
              goto LABEL_283;
          }
          else
          {
            v10 = 0;
          }
          if ( *a4 > *v21 )
          {
            NtfsInitializeIoContext(a1, v114, 0);
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
            *(_QWORD *)v93 = 0LL;
            *(_QWORD *)v92 = 0LL;
            Timeout = (PLARGE_INTEGER)(*a4 - *v21);
            if ( !(unsigned __int8)NtfsZeroData(a1, a3, v8) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214009LL);
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
            NtfsFreeIoContext(a1);
          }
        }
        else
        {
          v10 = 0;
        }
      }
    }
    v24 = *(_WORD *)(a3 + 460);
    if ( v24 < 0 || (_BYTE)v24 && (*(_DWORD *)(a3 + 512) & 0x40000) == 0 )
    {
      v25 = 1 << *(_BYTE *)(a3 + 462);
      v110 = v25;
      v26 = *(_DWORD *)(a3 + 452);
      v27 = *a4 & ~(unsigned __int64)(unsigned int)(v26 - 1);
      v99 = v27;
      v28 = a5;
      v102 = a5;
      v29 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v29 )
      {
        v28 = -v26 & (unsigned __int64)(v29 + v26 - 1);
        v102 = v28;
      }
      v30 = v27 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
      v112 = v30;
      v31 = v30;
      v107 = v30;
      while ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v31, &v111, &v103) )
      {
        v31 += v103;
        v107 = v31;
        v64 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
        if ( v31 << v64 >= v28 )
        {
          v31 = v28 >> v64;
          v107 = v28 >> v64;
          break;
        }
      }
      v32 = -v25 & (unsigned __int64)v31;
      v107 = v32;
      if ( v32 != v30 )
      {
        v65 = v32 - v30;
        v103 = v65;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v30, &v103);
          v65 = v103;
        }
        v30 += v65;
        v112 = v30;
      }
      v13 = *(_QWORD *)(a3 + 192);
      LOBYTE(v13) = *(_BYTE *)(v13 + 488);
      v33 = v30 << v13;
      v99 = v30 << v13;
      if ( v30 << v13 >= v28 )
      {
        *a4 = v28;
        v8 = a2;
        goto LABEL_89;
      }
      v34 = *a4;
      v35 = *(unsigned int *)(a3 + 452);
      if ( v33 < *a4 )
      {
        v11 = v33 + *(unsigned int *)(a3 + 452) - v34;
        v98 = v11;
        if ( v33 + v35 > v28 )
        {
          v11 = v28 - v34;
          v98 = v28 - v34;
        }
        v10 = 0;
        if ( (a6 & 1) == 0 )
        {
          v66 = NtfsReserveClusters(a1, 0);
          v67 = *(_DWORD *)(a3 + 452);
          if ( !v66 )
          {
            NtfsAllocateDiskFullContext(a1, v67, 0x264000344AFLL);
            if ( NtfsStatusDebugFlags )
            {
              v68 = 214192;
              goto LABEL_214;
            }
LABEL_215:
            v96 = -1073741697;
            goto LABEL_283;
          }
          NtfsZeroDataInCache(
            a1,
            a3,
            v99 + (*(_DWORD *)a4 & (v67 - 1)),
            (unsigned int)v11,
            Timeoutb,
            *(_QWORD *)v92,
            *(_QWORD *)v93);
        }
        v99 += *(_DWORD *)a4 & (unsigned int)(*(_DWORD *)(a3 + 452) - 1);
        goto LABEL_229;
      }
      if ( v35 + v33 > v28 )
      {
        v11 = (unsigned int)v28 & ((_DWORD)v35 - 1);
        v98 = v11;
        v10 = 0;
        if ( (a6 & 1) == 0 )
        {
          if ( !(unsigned __int8)NtfsReserveClusters(a1, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 452), 0x265000344D9LL);
            if ( NtfsStatusDebugFlags )
            {
              v68 = 214234;
LABEL_214:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v68);
            }
            goto LABEL_215;
          }
          NtfsZeroDataInCache(a1, a3, v99, (unsigned int)v11, Timeoutc, *(_QWORD *)v92, *(_QWORD *)v93);
        }
        goto LABEL_229;
      }
      v36 = v28 - v33;
      v98 = v36;
      if ( v36 > 0x40000000 )
      {
        v98 = 0x40000000LL;
        v36 = 0x40000000LL;
      }
      v11 = v36 & -(int)v35;
      v98 = v11;
      if ( v34 == v105 && v11 > (unsigned int)v35 )
      {
        v11 = (unsigned int)v35;
        v98 = (unsigned int)v35;
        v102 = (unsigned int)v35 + v99;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        if ( (a6 & 1) == 0 && !(unsigned __int8)NtfsPurgeCacheSection(a1, a3, &v99, (unsigned int)v11, 0) )
        {
          v96 = NtfsCacheCoherencyFlush(a1, v51, a3, v99, v11, 1, 0);
          if ( v96 == -1073740747 )
          {
            v52 = *(unsigned int *)(a3 + 452);
            if ( v11 > v52 )
            {
              v11 = (unsigned int)v52;
              v98 = *(unsigned int *)(a3 + 452);
              v102 = v99 + v52;
            }
            if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a3, &v99, (unsigned int)v11, 0) )
            {
              if ( *a4 == v105 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3453Au);
                v96 = -1073741797;
                goto LABEL_283;
              }
              v11 = 0LL;
              v98 = 0LL;
            }
          }
        }
      }
      if ( !v11 )
      {
        v10 = 0;
LABEL_229:
        v8 = a2;
        goto LABEL_66;
      }
      if ( !v94 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        v94 = 1;
      }
      v37 = v11 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
      v103 = v30 + v37 - 1;
      v8 = a2;
      if ( v30 > v103 )
      {
        v10 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, v30 + v37 - 1, 1, 1);
        v10 = 0;
        if ( *(_BYTE *)(a3 + 460) )
        {
          v69 = v103 << *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
          if ( *(_QWORD *)(a3 + 464) < v69 )
            *(_QWORD *)(a3 + 464) = v69;
        }
      }
      NtfsFreeReservedClusters(a1, a3, v99, v11, 1);
    }
    else
    {
      v46 = *a4;
      v99 = v46;
      v47 = (v46 + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v48 = v47;
      v102 = v47;
      v49 = *(_QWORD *)(a3 + 32);
      if ( v47 > v49 )
      {
        v48 = *(_QWORD *)(a3 + 32);
        v102 = v48;
        v47 = v49;
      }
      if ( v47 > a5 )
      {
        v48 = a5;
        v102 = a5;
        v47 = a5;
      }
      v11 = v47 - v46;
      v98 = v11;
      v50 = v11;
      if ( v46 == v105 && v11 > 4096 )
      {
        v11 = 4096LL;
        v98 = 4096LL;
        v48 = v99 + 4096;
        v102 = v99 + 4096;
        v50 = 4096LL;
      }
      if ( v50 )
      {
        if ( v99 < *(_QWORD *)(a3 + 40) )
          NtfsZeroDataInCache(a1, a3, v99, (unsigned int)v11, Timeout, *(_QWORD *)v92, *(_QWORD *)v93);
        if ( v48 < a5 )
          v101 = 1;
      }
    }
LABEL_66:
    v38 = *(_QWORD *)(a3 + 40);
    if ( v11 + v99 > v38 && *a4 < v38 )
    {
      FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
      if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
        v11 = v98;
      v70 = *(_DWORD *)(a3 + 200);
      if ( (v70 & 0x20000) != 0 )
      {
        v71 = v11 + v99;
        v72 = (_QWORD *)(a3 + 464);
        v73 = *(_QWORD *)(a3 + 464);
        if ( v73 < v11 + v99 )
        {
          if ( (v70 & 0x200) == 0 )
            goto LABEL_251;
LABEL_250:
          v11 = v98;
          goto LABEL_251;
        }
        if ( *(_QWORD *)(a3 + 40) > v71 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
          {
            if ( v71 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v70 & 0x200) != 0 && v73 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v72 = (_QWORD *)(a3 + 464);
                v11 = v98;
              }
              *v72 = v11 + v99;
            }
            else if ( (__int64)((v71 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v73 )
            {
              if ( (v70 & 0x200) != 0 )
                v11 = v98;
              *(_QWORD *)(a3 + 464) = (v11 + v99 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
          }
          else
          {
            if ( (v70 & 0x200) != 0 && v73 != v71 )
              goto LABEL_250;
LABEL_251:
            *v72 = v11 + v99;
          }
        }
      }
      *(_QWORD *)(a3 + 40) = v11 + v99;
      v74 = *(_QWORD *)(a3 + 32);
      if ( *(_QWORD *)(a3 + 40) > v74 )
      {
        if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
        {
          v74 = *(_QWORD *)(a3 + 32);
          v11 = v98;
        }
        v75 = *(_DWORD *)(a3 + 200);
        v76 = v74;
        if ( (v75 & 0x20000) != 0 )
        {
          v77 = (signed __int64 *)(a3 + 464);
          v78 = *(_QWORD *)(a3 + 464);
          if ( v78 < v74 )
          {
            if ( (v75 & 0x200) == 0 )
              goto LABEL_272;
LABEL_271:
            v11 = v98;
            goto LABEL_272;
          }
          if ( *(_QWORD *)(a3 + 40) > v74 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
            {
              if ( v74 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v74 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v78 )
                {
                  if ( (v75 & 0x200) != 0 )
                    v11 = v98;
                  v76 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_273;
              }
              if ( (v75 & 0x200) != 0 && v78 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v77 = (signed __int64 *)(a3 + 464);
                goto LABEL_271;
              }
            }
            else if ( (v75 & 0x200) != 0 && v78 != v74 )
            {
              goto LABEL_271;
            }
LABEL_272:
            v76 = *(_QWORD *)(a3 + 32);
            *v77 = v76;
          }
        }
LABEL_273:
        *(_QWORD *)(a3 + 40) = v76;
      }
      FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
    }
    if ( v106 && (*(_DWORD *)(v106 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v106, a3, &v99, &v98);
      v11 = v98;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v105 = *a4;
    if ( v11 )
      *a4 = v11 + v99;
    if ( v95 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v39 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v39 = *(_QWORD *)(a3 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
      v95 = 0;
    }
    if ( v94 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v94 = 0;
    }
    if ( v8 && v101 )
      CcCanIWrite((PFILE_OBJECT)v8, 0x40000u, 1u, 0);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x34247u);
  v96 = -1073741202;
LABEL_283:
  if ( v96 == 259 )
  {
    if ( v95 )
      NtfsReleasePagingResourcePriv(v13, a3);
  }
  else
  {
    if ( v95 )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v87 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v87 || v87 == *(_QWORD *)(a3 + 184) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 184);
            break;
          }
        }
      }
      else
      {
        v81 = *(_QWORD *)(a3 + 184);
        if ( *(_WORD *)v81 != 1794 )
          v81 = *(_QWORD *)(v81 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v81 + 112));
        v82 = (_QWORD *)(a1 + 40);
        v83 = 2LL;
        do
        {
          if ( *v82 == *(_QWORD *)(a3 + 184) )
            *v82 = 0LL;
          ++v82;
          --v83;
        }
        while ( v83 );
      }
    }
    if ( v94 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v84 = *(_QWORD *)(a1 + 136);
    v85 = *(_DWORD *)(v84 + 4);
    if ( (v85 & 2) != 0 )
      *(_DWORD *)(v84 + 4) = v85 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v97 )
    NtfsCleanupAttributeContext(v13, v113);
  return (unsigned int)v96;
}
