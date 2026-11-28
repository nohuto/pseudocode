/*
 * XREFs of NtfsClearSupportedFeatures @ 0x14004B530
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x14004B150 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x14004B390 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  unsigned int *v1; // rcx
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7768), MEMORY[0xFFFFF78000000320]);
  v1 = (unsigned int *)(a1 + 7760);
  result = *v1;
  if ( (result & 3) != 0 )
    return ClearFlagInterlocked(v1, 3);
  return result;
}
