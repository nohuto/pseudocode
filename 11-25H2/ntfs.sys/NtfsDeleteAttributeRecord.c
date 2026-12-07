/*
 * XREFs of NtfsDeleteAttributeRecord
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsConvertToNonresident
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePointInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifySecurity
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRenameAttributePriv
 *     NtfsRepairDeleteAttribute
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResizeCorruptLog
 *     NtfsSetEncryption
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     PushIndexRoot
 *     TxfClearTxfDataAttribute
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeallocateMftRecord
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteFromAttributeList
 *     NtfsRaiseStatusInternal
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     NtfsWriteLog
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v5; // r12
  __int64 v8; // rax
  ULONG *v9; // rbx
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
  __int64 v20; // r9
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
  v9 = *(ULONG **)a4;
  v28.LowPart = **(_DWORD **)a4;
  v10 = *(_QWORD *)(a4 + 8);
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord((_LIST_ENTRY *)a1, a2, (__int64 *)a4, 1, 0);
    v9 = *(ULONG **)a4;
    v10 = *(_QWORD *)(a4 + 8);
    v8 = v25;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v8 + 360);
    if ( *(_QWORD *)(a2 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      {
        NtfsUpdateFileQuota(a1, 0);
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 96);
  v12 = *(_BYTE *)(v11 + 492);
  if ( *(_QWORD *)(a4 + 48) )
  {
    v13 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v13 = *(unsigned int *)(a2 + 8);
  }
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v13 << v12;
  v15 = *(_QWORD *)(v11 + 48);
  if ( (v13 << v12) + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6300050589LL,
      a4,
      (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329097LL);
    __debugbreak();
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    __debugbreak();
  }
  FileOffset.LowPart = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a4 + 48) )
    {
      v16 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v16 = *(unsigned int *)(a2 + 8);
    }
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v25 + 48),
                             *(_QWORD *)(a4 + 16),
                             6,
                             0LL,
                             0,
                             5,
                             (__int64)v9,
                             v9[1],
                             v16 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                             (unsigned __int16)v9 - (unsigned __int16)v10,
                             0,
                             *(_DWORD *)(v25 + 360));
  }
  v17 = (_DWORD)v9 - v10;
  v18 = v10 + v17;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14669,
      *(unsigned __int16 *)(v10 + 42),
      *(_DWORD *)(v10 + 44),
      *(_BYTE *)(v10 + 32),
      *(_DWORD *)v18);
  }
  v19 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v18 + 4);
  *(_DWORD *)(v10 + 24) = v19;
  if ( (*(_BYTE *)(v18 + 22) & 1) != 0 )
  {
    --*(_WORD *)(v10 + 18);
  }
  memmove((void *)(v10 + v17), (const void *)(v18 + *(unsigned int *)(v18 + 4)), v19 - v17);
  *(_BYTE *)(a4 + 24) = 1;
  if ( *(_QWORD *)(a4 + 48) )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 8);
  }
  if ( FileOffset.LowPart && *(_QWORD *)(a4 + 40) )
  {
    NtfsDeleteFromAttributeList(a1, a2, (_QWORD *)a4);
  }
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
        0x6300050589LL,
        v20,
        (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
        *(_QWORD *)(v24 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 184) + 8, *(_QWORD *)(v24 + 184), 329097LL);
      __debugbreak();
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v24 + 280), &v28, v23, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&FileOffset) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      JUMPOUT(0x14019ABEFLL);
    }
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                             FileOffset.LowPart,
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
    NtfsRestartZeroEndOfFileRecord(v10, *(unsigned int *)(v10 + 24), *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24));
    if ( FileOffset.QuadPart )
    {
      CcUnpinData((PVOID)FileOffset.QuadPart);
    }
  }
  if ( (v27 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
  {
    NtfsDeallocateMftRecord(a1, v25, v21);
  }
}
