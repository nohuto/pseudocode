/*
 * XREFs of TxfCreateAndAcquireFcb
 * Callers:
 *     TxfFsctlListTransLockedFiles
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfResolvePrimaryLinkConflict
 *     TxfResolveShortNameConflict
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateFcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 *__fastcall TxfCreateAndAcquireFcb(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, _BYTE *a6)
{
  __int64 v7; // rsi
  __int64 *v8; // rdi
  int v10; // [rsp+20h] [rbp-38h]
  __int16 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v11 = 0;
  LODWORD(v12) = 1;
  v13 = 0LL;
  v10 = a4 != 0 ? 34 : 32;
  v7 = NtfsCreateFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96), a2, a3, v10, &v12, v11);
  v13 = v7;
  if ( !NtfsAcquireExclusiveFcb(a1, v7, 0LL, a5 != 0 ? 3 : 1) && a5 )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2660369LL);
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  v8 = (__int64 *)v13;
  if ( (*(_DWORD *)(v13 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v13, 0LL, 0LL);
    NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, v8);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
  {
    *a6 = 1;
  }
  return v8;
}
