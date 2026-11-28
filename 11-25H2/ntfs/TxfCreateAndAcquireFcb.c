/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1402061BC
 * Callers:
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x14011C05C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x140205FCC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 */

__int64 __fastcall TxfCreateAndAcquireFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v10; // [rsp+20h] [rbp-38h]
  __int16 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v11 = 0;
  LODWORD(v12) = 1;
  v13 = 0LL;
  v10 = a4 != 0 ? 34 : 32;
  v7 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), a2, a3, v10, &v12, v11);
  v13 = v7;
  if ( !NtfsAcquireExclusiveFcb(a1, v7, 0LL, a5 != 0 ? 3 : 1) && a5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2660369LL);
  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  v8 = v13;
  if ( (*(_DWORD *)(v13 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v13, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, v8);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
    *a6 = 1;
  return v8;
}
