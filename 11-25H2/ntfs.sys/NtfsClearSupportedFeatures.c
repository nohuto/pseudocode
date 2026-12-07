/*
 * XREFs of NtfsClearSupportedFeatures
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 * Callees:
 *     ClearFlagInterlocked
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  unsigned int *v1; // rcx
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7768), SharedUserData.TickCountQuad);
  v1 = (unsigned int *)(a1 + 7760);
  result = *v1;
  if ( (result & 3) != 0 )
  {
    return ClearFlagInterlocked(v1, 3);
  }
  return result;
}
