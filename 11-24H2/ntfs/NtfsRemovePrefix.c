/*
 * XREFs of NtfsRemovePrefix @ 0x14015C450
 * Callers:
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     NtfsFullDeleteLcb @ 0x14015A410 (NtfsFullDeleteLcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x140164190 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsClearRecursiveLcb @ 0x1401D5224 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsCombineLcbs @ 0x140210C98 (NtfsCombineLcbs.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x14001EF50 (FsLibRemoveElementGenericTableAvlEx.c)
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v3 + 184) + 344LL, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a2 + 24) + 696LL, v4, a2 + 88);
      if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFB);
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL, 0LL);
  }
  return result;
}
