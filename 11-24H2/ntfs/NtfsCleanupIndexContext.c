/*
 * XREFs of NtfsCleanupIndexContext @ 0x140160180
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1400D292C (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400FBE0C (NtfsVerifyFileNameInIndex.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x140144140 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x140144F30 (NtfsFindIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x14015DD10 (NtfsDeleteIndexEntry.c)
 *     NtOfsAddRecords @ 0x14015FE20 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x140160048 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A66D0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPushIndexRoot @ 0x1401AE2B8 (NtfsPushIndexRoot.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     NtOfsFindLastRecord @ 0x140227494 (NtOfsFindLastRecord.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x140293808 (NtfsFindHighestIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293978 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1402B1FEC (NtOfsUpdateRecord.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupIndexContext(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  unsigned int i; // ebx
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  v3 = (_QWORD *)(a1 + 96);
  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*v3 + 656LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(*v3 + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*v3 + 656LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 96);
  if ( v7 != (void *)(a2 + 112) )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a2 + 16);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v9 = *(void **)(a2 + 40);
  if ( v9 )
  {
    CcUnpinData(v9);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v10 = *(void **)(a2 + 72);
  if ( v10 )
  {
    CcUnpinData(v10);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
}
