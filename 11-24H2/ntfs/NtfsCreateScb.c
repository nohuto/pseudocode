/*
 * XREFs of NtfsCreateScb @ 0x1401820E0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfIsNameVisibleInParent @ 0x140104C6C (TxfIsNameVisibleInParent.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x14011C05C (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsGetReparsePointValue @ 0x1401382D0 (NtfsGetReparsePointValue.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C2E0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsOpenNewAttr @ 0x14013E794 (NtfsOpenNewAttr.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142AA8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A80 (NtfsQueryFileLayoutWorker.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsBuildRelativeName @ 0x140169480 (NtfsBuildRelativeName.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x14016AC20 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfGetNextIsoStream @ 0x1401803D0 (TxfGetNextIsoStream.c)
 *     NtfsBreakBatchOplock @ 0x140181AF0 (NtfsBreakBatchOplock.c)
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 *     TxfMoveAttrInternal @ 0x140184F9C (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CF00 (NtfsUpgradeFileSecurity.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     MakeRoomForAttribute @ 0x1401B2BFC (MakeRoomForAttribute.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1401BA230 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1401BBC40 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsLookupLcnWorker @ 0x140209740 (NtfsLookupLcnWorker.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsOpenRootDirectory @ 0x140218E7C (NtfsOpenRootDirectory.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     TxfCreateBackupFileInternal @ 0x1402269FC (TxfCreateBackupFileInternal.c)
 *     NtOfsCreateIndex @ 0x140227110 (NtOfsCreateIndex.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     NtfsSetBitmapBits @ 0x14025CDFC (NtfsSetBitmapBits.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B9F0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsDeleteEncryptionContext @ 0x140026750 (NtfsDeleteEncryptionContext.c)
 *     NtfsInitializeNtfsMcb @ 0x1400269D0 (NtfsInitializeNtfsMcb.c)
 *     FsLibUninitializeRangeLock @ 0x140027680 (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x14002AA50 (NtfsUninitializeNtfsMcb.c)
 *     NtfsAllocateEresourcePriv @ 0x14002AC50 (NtfsAllocateEresourcePriv.c)
 *     FsLibInitializeRangeLock @ 0x14002B760 (FsLibInitializeRangeLock.c)
 *     FsLibInitializeGenericTableAvl @ 0x140031D8C (FsLibInitializeGenericTableAvl.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     TxfCreateTxfFcb @ 0x1401844E0 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfScb @ 0x1401EC30C (TxfDereferenceTxfScb.c)
 */

__int16 *__fastcall NtfsCreateScb(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        char a5,
        __int64 a6,
        char *a7)
{
  __int64 v10; // rbx
  char *v11; // rsi
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 *v16; // rcx
  PIRP TopLevelIrp; // rax
  bool v18; // cl
  __int64 v19; // rax
  char v21; // bl
  unsigned int v22; // eax
  __int16 v23; // di
  int v24; // eax
  __int16 *PoolWithTag; // rax
  __int16 *v26; // rsi
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _WORD *v30; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  unsigned int v32; // ecx
  _WORD *v33; // rax
  struct _ERESOURCE *v34; // rdi
  unsigned int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rcx
  char v38; // bl
  size_t Length; // rdi
  int v40; // eax
  __int64 v41; // rdx
  _WORD *v42; // rcx
  PVOID v43; // rax
  int v44; // ecx
  __int16 v45; // cx
  __int16 v46; // r9
  int v47; // eax
  char v48; // bl
  __int64 v49; // rdi
  __int64 v50; // r15
  int v51; // r12d
  __int64 v52; // rdi
  __int16 v53; // ax
  __int64 *v54; // rcx
  PVOID v55; // rax
  struct _KEVENT *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  __int16 v60; // ax
  char v61; // [rsp+30h] [rbp-B8h]
  char v62; // [rsp+31h] [rbp-B7h] BYREF
  __int16 v63; // [rsp+34h] [rbp-B4h]
  __int16 v64; // [rsp+38h] [rbp-B0h]
  __int16 *v65; // [rsp+40h] [rbp-A8h]
  unsigned int v66; // [rsp+48h] [rbp-A0h]
  unsigned int v67; // [rsp+4Ch] [rbp-9Ch]
  _OWORD v68[2]; // [rsp+50h] [rbp-98h] BYREF
  int v69; // [rsp+70h] [rbp-78h]
  int v70; // [rsp+74h] [rbp-74h]
  __int64 v71; // [rsp+78h] [rbp-70h]
  _WORD *v72; // [rsp+80h] [rbp-68h]
  __int64 v73; // [rsp+88h] [rbp-60h]
  _WORD *v74; // [rsp+90h] [rbp-58h]
  _WORD *v75; // [rsp+98h] [rbp-50h]
  _WORD *v76; // [rsp+A0h] [rbp-48h]
  __int16 *v77; // [rsp+A8h] [rbp-40h]
  PVOID v78; // [rsp+B0h] [rbp-38h]
  __int64 *i; // [rsp+120h] [rbp+38h]
  __int16 v81; // [rsp+120h] [rbp+38h]

  v10 = 0LL;
  memset(v68, 0, sizeof(v68));
  v62 = 0;
  v11 = &v62;
  if ( a7 )
    v11 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v12 = (_QWORD *)(a2 + 64);
  while ( 1 )
  {
    v13 = v10 ? *(_QWORD **)(v10 + 168) : (_QWORD *)*v12;
    if ( v13 == v12 )
      break;
    v10 = (__int64)(v13 - 21);
    v65 = (__int16 *)(v13 - 21);
    if ( v13 == (_QWORD *)168 )
      goto LABEL_37;
    v14 = *(_QWORD *)(v10 + 528);
    if ( a6 )
      v15 = v14 == a6;
    else
      v15 = (!v14 || (*(_DWORD *)(v14 + 24) & 6) == 0)
         && a3 == *(_DWORD *)(v10 + 256)
         && (*(_DWORD *)(v10 + 512) & 0x1000040) == 0
         && *(_WORD *)(v10 + 264) == a4->Length
         && !memcmp(*(const void **)(v10 + 272), a4->Buffer, *(unsigned __int16 *)(v10 + 264));
    if ( v15 )
    {
      if ( a3 == 160
        && (a4 == &NtfsFileNameIndex || !a4->Length || a4->Length == 8 && *(_QWORD *)a4->Buffer == 0x30003300490024LL) )
      {
        v16 = *(__int64 **)(a2 + 48);
        for ( i = v16; v16 != (__int64 *)(a2 + 48); i = v16 )
        {
          if ( !v16[10] )
          {
            _InterlockedExchange64(v16 + 10, v10);
            v16 = i;
          }
          v16 = (__int64 *)*v16;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
      *v11 = 1;
      TopLevelIrp = IoGetTopLevelIrp();
      v18 = TopLevelIrp
         && *((_BYTE *)TopLevelIrp + 1)
         && _bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL), 9u);
      if ( *(_BYTE *)(a1 + 28) != 3
        && (*(_DWORD *)(a1 + 16) & 0x200000) == 0
        && (!v18 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 16LL) & 0x200000) == 0) )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(v10 + 192) + 48LL);
        if ( !v19 || *(_QWORD *)(v10 + 184) != *(_QWORD *)(v19 + 184) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 104LL) + 64LL)) )
            NtfsSnapshotScb(a1, v10);
        }
      }
      if ( (*(_DWORD *)(v10 + 200) & 0x1000000) != 0 )
        NtfsDeleteEncryptionContext(v10);
      return (__int16 *)v10;
    }
  }
  v65 = 0LL;
LABEL_37:
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    return 0LL;
  }
  v21 = 17;
  v76 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  memset(v68, 0, sizeof(v68));
  *v11 = 0;
  v22 = *(_DWORD *)(a2 + 8);
  if ( a3 == 160 )
  {
    if ( v22 == 5 )
      v60 = 1796;
    else
      v60 = 1795;
    v63 = v60;
    v81 = v60;
    v23 = 776;
    v64 = 776;
  }
  else if ( v22 <= 1 && (a3 == 176 || a3 == 128) )
  {
    v81 = 1798;
    v63 = 1798;
    v23 = 720;
    v64 = 720;
  }
  else
  {
    v81 = 1797;
    v63 = 1797;
    v23 = 640;
    v64 = 640;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v21 = 20;
  }
  v24 = *(_DWORD *)(a2 + 4);
  if ( (v24 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v23, 0x6E66744Eu);
    *(_QWORD *)&v68[0] = PoolWithTag;
    v65 = PoolWithTag;
    v21 |= 2u;
    v77 = PoolWithTag;
    goto LABEL_47;
  }
  if ( a3 != 160 )
  {
    if ( a3 == 128 )
    {
      v26 = (__int16 *)(a2 + 368);
      if ( !*(_WORD *)(a2 + 368) )
      {
        v65 = (__int16 *)(a2 + 368);
        goto LABEL_48;
      }
    }
    PoolWithTag = (__int16 *)ExAllocateFromLookasideListEx(&NtfsScbDataLookasideList);
    *(_QWORD *)&v68[0] = PoolWithTag;
    v65 = PoolWithTag;
    v21 |= 0x20u;
LABEL_47:
    v26 = PoolWithTag;
    goto LABEL_48;
  }
  if ( (v24 & 0x400) == 0 || (v26 = (__int16 *)(a2 + 368), *(_WORD *)(a2 + 368)) )
  {
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x308uLL, 0x5366744Eu);
    *(_QWORD *)&v68[0] = PoolWithTag;
    v65 = PoolWithTag;
    v77 = PoolWithTag;
    goto LABEL_47;
  }
  v65 = (__int16 *)(a2 + 368);
LABEL_48:
  memset(v26, 0, v23);
  *v26 = v81;
  v26[1] = v23;
  if ( (v21 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 112) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 28) || !*(_QWORD *)(a1 + 104) )
        goto LABEL_57;
      v32 = 0;
      v66 = 0;
      while ( v32 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v32 + 40) )
          goto LABEL_57;
        v66 = ++v32;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_57:
        if ( !*(_QWORD *)(a2 + 112) )
        {
          v30 = *(_WORD **)(a2 + 104);
          if ( *v30 == 1859 )
            EresourcePriv = (struct _ERESOURCE *)(v30 + 140);
          else
            EresourcePriv = NtfsAllocateEresourcePriv();
          *(_QWORD *)(a2 + 112) = EresourcePriv;
        }
      }
      else if ( !*(_QWORD *)(a2 + 112) )
      {
        v33 = *(_WORD **)(a2 + 104);
        if ( *v33 == 1859 )
          v34 = (struct _ERESOURCE *)(v33 + 140);
        else
          v34 = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(v34, 1u);
        v35 = 0;
        v67 = 0;
        while ( v35 < 2 )
        {
          v36 = a1 + 8LL * v35;
          v37 = *(_QWORD *)(v36 + 40);
          if ( !v37 || v37 == a2 )
          {
            *(_QWORD *)(v36 + 40) = a2;
            break;
          }
          v67 = ++v35;
        }
        *(_QWORD *)(a2 + 112) = v34;
        *((_QWORD *)v26 + 2) = *(_QWORD *)(a2 + 112);
        goto LABEL_49;
      }
    }
    *((_QWORD *)v26 + 2) = *(_QWORD *)(a2 + 112);
  }
LABEL_49:
  v27 = v26 + 84;
  v28 = (_QWORD *)(a2 + 64);
  v29 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v29 + 8) != a2 + 64 )
    __fastfail(3u);
  *v27 = v29;
  *((_QWORD *)v26 + 22) = v28;
  *(_QWORD *)(v29 + 8) = v27;
  *v28 = v27;
  v38 = v21 | 8;
  v61 = v38;
  *((_QWORD *)v26 + 23) = a2;
  *((_QWORD *)v26 + 24) = *(_QWORD *)(a2 + 96);
  Length = a4->Length;
  if ( (_WORD)Length )
  {
    if ( (_DWORD)Length == 8 && !memcmp(a4->Buffer, L"$I30", Length) )
    {
      *(UNICODE_STRING *)(v26 + 132) = NtfsFileNameIndex;
    }
    else
    {
      v26[132] = Length;
      v26[133] = a4->Length + 2;
      v55 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a4->Length + 2LL, 0x7346744Eu);
      v78 = v55;
      *((_QWORD *)&v68[0] + 1) = v55;
      *((_QWORD *)v26 + 34) = v55;
      memmove(v55, a4->Buffer, a4->Length);
      *(_WORD *)(*((_QWORD *)v26 + 34) + 2 * ((unsigned __int64)a4->Length >> 1)) = 0;
    }
  }
  *((_DWORD *)v26 + 64) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)v26 + 23) + 4LL) & 0x100) == 0 )
    *((_DWORD *)v26 + 128) |= 0x80u;
  if ( v81 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)v26 + 20, (POOL_TYPE)512);
    v74 = v26 + 320;
    FsRtlInitializeLargeMcb((PLARGE_MCB)v26 + 21, (POOL_TYPE)512);
    v75 = v26 + 336;
  }
  if ( (v38 & 2) != 0 )
  {
    *((_DWORD *)v26 + 128) |= 0x10u;
    v56 = (struct _KEVENT *)ExAllocateFromLookasideListEx(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)v26 + 6) = v56;
    *((_QWORD *)&v68[1] + 1) = v56;
    v56->Header.LockNV = 1;
    v56->Header.WaitListHead.Flink = 0LL;
    LODWORD(v56->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v56 + 1, SynchronizationEvent, 0);
  }
  else
  {
    *((_QWORD *)v26 + 6) = *(_QWORD *)(a2 + 104) + 8LL;
  }
  v40 = *(_DWORD *)(a2 + 4);
  if ( (v40 & 4) != 0 )
  {
    *((_BYTE *)v26 + 4) |= 0x40u;
    *((_BYTE *)v26 + 6) |= 8u;
  }
  else
  {
    v41 = 0LL;
    if ( (v40 & 2) != 0 || PoolType == 512 )
      v41 = 1LL;
    ExInitializeAutoExpandPushLock(v26 + 280, v41);
    *((_BYTE *)v26 + 4) |= 0x40u;
    *((_BYTE *)v26 + 6) |= 2u;
    *((_BYTE *)v26 + 7) = *((_BYTE *)v26 + 7) & 0xF | 0x50;
    *((_QWORD *)v26 + 8) = v26 + 28;
    *((_QWORD *)v26 + 7) = v26 + 28;
    *((_QWORD *)v26 + 9) = 0LL;
    *((_QWORD *)v26 + 10) = 0LL;
    *((_QWORD *)v26 + 11) = 0LL;
    *((_QWORD *)v26 + 12) = 0LL;
    *((_DWORD *)v26 + 26) = 0;
    *((_QWORD *)v26 + 14) = 0LL;
    if ( a2 != -336 )
      *((_QWORD *)v26 + 10) = a2 + 336;
    if ( v26 != (__int16 *)-560LL )
      *((_QWORD *)v26 + 12) = v26 + 280;
  }
  v42 = (_WORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  if ( *v42 )
  {
    v43 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
    *(_QWORD *)&v68[1] = v43;
    *((_QWORD *)v26 + 36) = v43;
    memset(v43, 0, 0x48uLL);
    **((_WORD **)v26 + 36) = 1799;
    *(_WORD *)(*((_QWORD *)v26 + 36) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v26 + 36) + 40LL) = *((_QWORD *)v26 + 24);
    v44 = 0;
  }
  else
  {
    *(_QWORD *)&v68[1] = *(_QWORD *)(a2 + 104) + 168LL;
    *((_QWORD *)v26 + 36) = v42;
    memset(v42, 0, 0x48uLL);
    **((_WORD **)v26 + 36) = 1799;
    *(_WORD *)(*((_QWORD *)v26 + 36) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v26 + 36) + 40LL) = *((_QWORD *)v26 + 24);
    v44 = 1;
  }
  *(_DWORD *)(*((_QWORD *)v26 + 36) + 68LL) = v44;
  FsRtlInitializeEofLock(v26 + 60, v26);
  if ( (*((_DWORD *)v26 + 128) & 0x10) != 0 )
    v45 = 512;
  else
    v45 = PoolType;
  v46 = 512;
  if ( (*((_DWORD *)v26 + 128) & 0x10) == 0 )
    v46 = 1;
  NtfsInitializeNtfsMcb((__int64)(v26 + 200), (__int64)v26, (__int64)(v26 + 152), v46, v45);
  v72 = v26 + 200;
  FsLibInitializeRangeLock((_QWORD *)(*((_QWORD *)v26 + 36) + 48LL));
  v73 = *((_QWORD *)v26 + 36) + 48LL;
  *((_QWORD *)v26 + 61) = v26 + 240;
  *((_QWORD *)v26 + 60) = v26 + 240;
  if ( (unsigned __int16)(v81 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)v26 + 11);
    v76 = v26 + 44;
  }
  if ( v81 == 1797 )
  {
    *((_QWORD *)v26 + 75) = v26 + 296;
    *((_QWORD *)v26 + 74) = v26 + 296;
    if ( (v38 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 1944LL) == *(_QWORD *)(a2 + 8)
      && a4->Length == 4
      && *(_DWORD *)a4->Buffer == 4849700 )
    {
      *((_DWORD *)v26 + 128) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)v26 + 73) = v26 + 288;
    *((_QWORD *)v26 + 72) = v26 + 288;
    if ( a3 == 160 )
    {
      *((_QWORD *)v26 + 81) = v26 + 320;
      *((_QWORD *)v26 + 80) = v26 + 320;
      *((_QWORD *)v26 + 95) = v26 + 376;
      *((_QWORD *)v26 + 94) = v26 + 376;
      v53 = v26[132];
      if ( !v53 || v53 == 8 && **((_QWORD **)v26 + 34) == 0x30003300490024LL )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)v26 + 87);
        v54 = *(__int64 **)(a2 + 48);
        while ( v54 != (__int64 *)(a2 + 48) )
        {
          _InterlockedExchange64(v54 + 10, (__int64)v26);
          v54 = (__int64 *)*v54;
          v26 = v65;
          v38 = v61;
        }
      }
    }
  }
  v69 = 0;
  v70 = 0x10000;
  v47 = *((_DWORD *)v26 + 64);
  if ( v47 == 160 || v47 == 128 && !v26[132] && *(_DWORD *)(*((_QWORD *)v26 + 23) + 8LL) <= 2u )
    *((_DWORD *)v26 + 128) |= 8u;
  if ( (v38 & 1) != 0 )
    *((_DWORD *)v26 + 128) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    *((_DWORD *)v26 + 128) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    *((_DWORD *)v26 + 128) |= 0x4000000u;
  if ( *((_DWORD *)v26 + 64) == 160 && *((wchar_t **)v26 + 34) != L"$I30" )
    *((_DWORD *)v26 + 128) |= 4u;
  *((_QWORD *)v26 + 1) = *(_QWORD *)(a2 + 104) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)v26 + 55) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v48 = v38 & 0xEF;
  if ( !*((_QWORD *)v26 + 66) )
  {
    v49 = *((_QWORD *)v26 + 23);
    if ( !*(_QWORD *)(v49 + 328) )
      *(_QWORD *)(v49 + 328) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v49 + 96),
                                 *(_QWORD *)(v49 + 320),
                                 (int)v49 + 8,
                                 *(_DWORD *)(v49 + 4) & 0x400,
                                 0,
                                 1);
    v50 = *(_QWORD *)(v49 + 328);
    if ( v50 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 136), 1u);
      if ( !*(_QWORD *)(v49 + 320) )
      {
        v58 = *(_QWORD *)(v50 + 40);
        if ( v58 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v58 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v50 + 40) + 36LL));
          v59 = *(_QWORD *)(v49 + 320);
          if ( v59 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v59 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v49 + 320) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v49 + 320));
          }
          *(_QWORD *)(v49 + 320) = *(_QWORD *)(v50 + 40);
          v26 = v65;
        }
      }
      if ( a6 )
      {
        *((_QWORD *)v26 + 66) = a6;
        ++*(_DWORD *)(a6 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
        v51 = *((_DWORD *)v26 + 64);
        v71 = 0LL;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 136), 1u);
        v52 = *(_QWORD *)(v50 + 32);
        v71 = v52;
        while ( v52 )
        {
          if ( v51 == *(_DWORD *)(v52 + 4)
            && (*(_DWORD *)(v52 + 24) & 6) == 0
            && *(_WORD *)(v52 + 8) == v26[132]
            && !memcmp(*(const void **)(v52 + 16), *((const void **)v26 + 34), *(unsigned __int16 *)(v52 + 8)) )
          {
            ++*(_DWORD *)(v52 + 28);
            break;
          }
          v52 = *(_QWORD *)(v52 + 72);
          v71 = v52;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
        *((_QWORD *)v26 + 66) = v52;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 136), 1u);
      }
      if ( *((_DWORD *)v26 + 64) == 128 )
      {
        v57 = *((_QWORD *)v26 + 66);
        if ( v57 )
        {
          if ( (*(_DWORD *)(v50 + 4) & 0x100) != 0 )
            *(_DWORD *)(v57 + 24) |= 1u;
          if ( (*(_DWORD *)(*((_QWORD *)v26 + 66) + 24LL) & 6) != 0 )
            *((_DWORD *)v26 + 128) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 136));
    }
  }
  if ( (v48 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return v26;
}
