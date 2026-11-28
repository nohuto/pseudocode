/*
 * XREFs of NtfsLockFsRtlHeader @ 0x14001F9F0
 * Callers:
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9874 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBECC (NtfsFlushStreamThroughCache.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 120, a2 + 160);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = a2;
  return result;
}
