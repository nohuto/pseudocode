/*
 * XREFs of NtfsCleanMftMetadata @ 0x1400E382C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1402A5C1C (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsCleanMftMetadata(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = ExAllocatePoolWithTag(
                                                  (POOL_TYPE)(PoolType | 0x10),
                                                  0x10000uLL,
                                                  0x3066744Eu);
    *(_DWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0x2000;
  }
  result = NtfsIterateMft(a1, (__int64)NtfsCleanFileAndDirectoryMetadataWorker, 0LL);
  if ( (_DWORD)result == -1073741807 )
    return 0LL;
  return result;
}
