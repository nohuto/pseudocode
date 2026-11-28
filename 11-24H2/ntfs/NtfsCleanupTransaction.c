/*
 * XREFs of NtfsCleanupTransaction @ 0x140019440
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1400258C0 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 *     NtfsOpenNewAttr @ 0x14013E794 (NtfsOpenNewAttr.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsEncryptionFsctl @ 0x140266858 (NtfsEncryptionFsctl.c)
 *     NtfsSetObjectId @ 0x14027B130 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetKnownFolderInfo @ 0x14029C69C (NtfsSetKnownFolderInfo.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14029DD4C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx

  v3 = *(_QWORD *)(a1 + 136);
  if ( a1 != v3 && *(_BYTE *)(a1 + 28) == 3 )
    v3 = a1;
  result = *(unsigned int *)(v3 + 20);
  if ( (int)result < 0 )
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
  if ( a2 < 0 && (a3 || *(_DWORD *)(v3 + 24)) )
    NtfsRaiseStatusInternal(a1, a2, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v6 = *(_DWORD *)(v3 + 20);
    if ( v6 < 0 )
      NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  }
  return result;
}
