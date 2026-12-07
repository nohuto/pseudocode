/*
 * XREFs of NtfsRemovePrefix
 * Callers:
 *     NtfsCleanupLinkForRemoval
 *     NtfsClearRecursiveLcb
 *     NtfsCombineLcbs
 *     NtfsCommonCleanup
 *     NtfsDeleteFile
 *     NtfsFullDeleteLcb
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsTeardownFromLcb
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfPrepareToRenameDirectoryOnRollback
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v3 + 184) + 344LL), 0);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a2 + 24) + 696LL, v4, a2 + 88);
      if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFB);
      }
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL, 0LL);
  }
  return result;
}
