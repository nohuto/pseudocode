/*
 * XREFs of NtfsSetSupportedFeatures
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 * Callees:
 *     ClearFlagInterlocked
 *     SetFlagInterlocked
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  unsigned int *v1; // rcx
  char result; // al
  unsigned int *v3; // rcx

  _InterlockedExchange64((volatile __int64 *)(a1 + 7768), SharedUserData.TickCountQuad);
  v1 = (unsigned int *)(a1 + 7760);
  result = *v1 & 3;
  if ( result != 1 )
  {
    ClearFlagInterlocked(v1, 2);
    return SetFlagInterlocked(v3, 1u);
  }
  return result;
}
