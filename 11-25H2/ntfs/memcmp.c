/*
 * XREFs of memcmp @ 0x14005B460
 * Callers:
 *     NtfsFindExistingLcb @ 0x14001EDF0 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     CompareEventEntry @ 0x140032930 (CompareEventEntry.c)
 *     TxfPrimaryLinkConflict @ 0x140043198 (TxfPrimaryLinkConflict.c)
 *     NtfsCompareAttributes @ 0x14004F5B0 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x1400527D0 (NtfsTelemetryFailedMountDataCompare.c)
 *     DplWrapUnprotect @ 0x140058618 (DplWrapUnprotect.c)
 *     NtfsLookupCorruptionLru @ 0x1400CC504 (NtfsLookupCorruptionLru.c)
 *     NtfsSynchronizeBootSectors @ 0x1400D1C28 (NtfsSynchronizeBootSectors.c)
 *     NtfsCheckLinkForNewLink @ 0x1400D27F4 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     EfspValidateAndParseFsctl @ 0x14012B048 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C70C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameDesKeyBlob @ 0x14012D000 (EfsSameDesKeyBlob.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     EfsSameAesKeyBlob @ 0x14014CAC4 (EfsSameAesKeyBlob.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x140155A30 (NtfsFindInFileRecord.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsQueryNameInfo @ 0x14016AF70 (NtfsQueryNameInfo.c)
 *     NtfsCheckExistingFile @ 0x140180CF0 (NtfsCheckExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1401815D0 (NtfsOpenExistingAttr.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x140182F80 (NtfsOpenAttribute.c)
 *     TxfSetUpNtfsPtrs @ 0x140184760 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateTxfScb @ 0x140184BF0 (TxfCreateTxfScb.c)
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsFindPrefixHashEntry @ 0x1401956E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B91C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA218 (NtfsUpdateFileNameFlags.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     TxfMatchIsoNames @ 0x1401CF450 (TxfMatchIsoNames.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D56E0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D74A0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8860 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA42C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     NtfsFileIsEqual @ 0x1402117B0 (NtfsFileIsEqual.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 *     NtfsQueryEaUserEaList @ 0x140231FB0 (NtfsQueryEaUserEaList.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x140244320 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsNameIsStillPresent @ 0x140252524 (NtfsNameIsStillPresent.c)
 *     NtfsCheckLinkForRename @ 0x14025AE20 (NtfsCheckLinkForRename.c)
 *     NtfsFileNameIsEqual @ 0x14025B468 (NtfsFileNameIsEqual.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtOfsCollateSid @ 0x140290D30 (NtOfsCollateSid.c)
 *     EfsSameContext @ 0x1402A7FC4 (EfsSameContext.c)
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
