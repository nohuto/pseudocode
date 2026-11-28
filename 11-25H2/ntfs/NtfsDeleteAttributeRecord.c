/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x14019A6B0
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401612BC (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161D78 (NtfsDeleteReparsePointInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CE20 (NtfsUpgradeFileSecurity.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A274 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsModifySecurity @ 0x1401D5E5C (NtfsModifySecurity.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E660 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsReplaceFileEas @ 0x1402433B8 (NtfsReplaceFileEas.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251AC8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsInitializeStorageReserve @ 0x1402754BC (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x14027D524 (NtfsUpgradeSecurity.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290A00 (NtfsStoreSecurityDescriptor.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 *     NtfsRepairDeleteAttribute @ 0x1402A8EC0 (NtfsRepairDeleteAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140042044 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C260 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x140251A54 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A99E4 (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v5; // r12
  __int64 v8; // rax
  DWORD *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r13
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // r12
  int v19; // ecx
  int v20; // r9d
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // [rsp+70h] [rbp-48h]
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+10h] BYREF
  int v27; // [rsp+D0h] [rbp+18h]
  LARGE_INTEGER v28; // [rsp+D8h] [rbp+20h] BYREF

  v27 = a3;
  v5 = a3;
  v8 = *(_QWORD *)(a2 + 96);
  v25 = v8;
  v9 = *(DWORD **)a4;
  v28.LowPart = **(_DWORD **)a4;
  v10 = *(_QWORD *)(a4 + 8);
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, a2, (_QWORD *)a4, 1, 0);
    v9 = *(DWORD **)a4;
    v10 = *(_QWORD *)(a4 + 8);
    v8 = v25;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v8 + 360);
    if ( *(_QWORD *)(a2 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 0);
    }
  }
  v11 = *(_QWORD *)(a2 + 96);
  v12 = *(_BYTE *)(v11 + 492);
  if ( *(_QWORD *)(a4 + 48) )
    v13 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v13 << v12;
  v15 = *(_QWORD *)(v11 + 48);
  if ( (v13 << v12) + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      a4,
      (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  FileOffset.LowPart = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a4 + 48) )
      v16 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v16 = *(unsigned int *)(a2 + 8);
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v25 + 48),
                                    *(void **)(a4 + 16),
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (__int64 *)v9,
                                    v9[1],
                                    v16 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    (unsigned __int16)v9 - (unsigned __int16)v10,
                                    0,
                                    *(_DWORD *)(v25 + 360));
  }
  v17 = (_DWORD)v9 - v10;
  v18 = v10 + v17;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14669,
      *(unsigned __int16 *)(v10 + 42),
      *(_DWORD *)(v10 + 44),
      *(_BYTE *)(v10 + 32),
      *(_DWORD *)v18);
  v19 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v18 + 4);
  *(_DWORD *)(v10 + 24) = v19;
  if ( (*(_BYTE *)(v18 + 22) & 1) != 0 )
    --*(_WORD *)(v10 + 18);
  memmove((void *)(v10 + v17), (const void *)(v18 + *(unsigned int *)(v18 + 4)), v19 - v17);
  *(_BYTE *)(a4 + 24) = 1;
  if ( *(_QWORD *)(a4 + 48) )
    v21 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v21 = *(_QWORD *)(a2 + 8);
  if ( FileOffset.LowPart && *(_QWORD *)(a4 + 40) )
    NtfsDeleteFromAttributeList(a1, a2);
  if ( (v27 & 8) != 0 && v28.LowPart == 128 )
  {
    FileOffset.QuadPart = 0LL;
    v22 = *(_QWORD *)(a2 + 96);
    v23 = *(unsigned int *)(v22 + 360);
    v28.QuadPart = (unsigned __int64)(unsigned int)v21 << *(_BYTE *)(v22 + 492);
    v24 = *(_QWORD *)(v22 + 48);
    if ( v28.QuadPart + v23 > *(_QWORD *)(v24 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v20,
        (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
        *(_QWORD *)(v24 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 184) + 8, *(_QWORD *)(v24 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v24 + 280), &v28, v23, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&FileOffset) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                                    (void *)FileOffset.QuadPart,
                                    37,
                                    0LL,
                                    *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24),
                                    0,
                                    0LL,
                                    0,
                                    (unsigned __int64)(unsigned int)v21 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    *(_DWORD *)(v10 + 24),
                                    0,
                                    *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    NtfsRestartZeroEndOfFileRecord(
      v10,
      *(unsigned int *)(v10 + 24),
      (unsigned int)(*(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24)));
    if ( FileOffset.QuadPart )
      CcUnpinData((PVOID)FileOffset.QuadPart);
  }
  if ( (v27 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
    NtfsDeallocateMftRecord(a1, v25, (unsigned int)v21);
}
