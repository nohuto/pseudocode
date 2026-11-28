/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x140026710
 * Callers:
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  if ( a1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  return FsRtlReleaseEofLock(a2 + 120, a2 + 160);
}
