/*
 * XREFs of memcmp @ 0x14005B4E0
 * Callers:
 *     NtfsFindExistingLcb @ 0x14001EDF0 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     CompareEventEntry @ 0x140032930 (CompareEventEntry.c)
 *     TxfPrimaryLinkConflict @ 0x1400431EC (TxfPrimaryLinkConflict.c)
 *     NtfsCompareAttributes @ 0x14004F600 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x140052820 (NtfsTelemetryFailedMountDataCompare.c)
 *     DplWrapUnprotect @ 0x140058668 (DplWrapUnprotect.c)
 *     NtfsLookupCorruptionLru @ 0x1400CC504 (NtfsLookupCorruptionLru.c)
 *     NtfsSynchronizeBootSectors @ 0x1400D1C28 (NtfsSynchronizeBootSectors.c)
 *     NtfsCheckLinkForNewLink @ 0x1400D27F4 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     EfspValidateAndParseFsctl @ 0x14012B048 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C77C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameDesKeyBlob @ 0x14012D070 (EfsSameDesKeyBlob.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     EfsSameAesKeyBlob @ 0x14014CBA4 (EfsSameAesKeyBlob.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x140155B10 (NtfsFindInFileRecord.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x140164398 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsQueryNameInfo @ 0x14016B050 (NtfsQueryNameInfo.c)
 *     NtfsCheckExistingFile @ 0x140180DD0 (NtfsCheckExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1401816B0 (NtfsOpenExistingAttr.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 *     TxfSetUpNtfsPtrs @ 0x140184840 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateTxfScb @ 0x140184CD0 (TxfCreateTxfScb.c)
 *     NtfsFsdClose @ 0x14018A7C0 (NtfsFsdClose.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsFindPrefixHashEntry @ 0x1401957C0 (NtfsFindPrefixHashEntry.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     TxfMatchIsoNames @ 0x1401CF530 (TxfMatchIsoNames.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8940 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA50C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     NtfsFileIsEqual @ 0x140211890 (NtfsFileIsEqual.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsCreatePrerestartScb @ 0x1402210B8 (NtfsCreatePrerestartScb.c)
 *     NtfsQueryEaUserEaList @ 0x140232090 (NtfsQueryEaUserEaList.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x140244400 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsNameIsStillPresent @ 0x140252604 (NtfsNameIsStillPresent.c)
 *     NtfsCheckLinkForRename @ 0x14025AF00 (NtfsCheckLinkForRename.c)
 *     NtfsFileNameIsEqual @ 0x14025B548 (NtfsFileNameIsEqual.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtOfsCollateSid @ 0x140290E10 (NtOfsCollateSid.c)
 *     EfsSameContext @ 0x1402A8054 (EfsSameContext.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
