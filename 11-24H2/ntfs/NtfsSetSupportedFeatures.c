/*
 * XREFs of NtfsSetSupportedFeatures @ 0x14004B62C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x14004B1A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x14004B3E0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsOffloadRead @ 0x14026CE14 (NtfsOffloadRead.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  unsigned int *v1; // rcx
  char result; // al
  unsigned int *v3; // rcx

  _InterlockedExchange64((volatile __int64 *)(a1 + 7768), MEMORY[0xFFFFF78000000320]);
  v1 = (unsigned int *)(a1 + 7760);
  result = *v1 & 3;
  if ( result != 1 )
  {
    ClearFlagInterlocked(v1, 2);
    return SetFlagInterlocked(v3, 1u);
  }
  return result;
}
