/*
 * XREFs of EtwpBuffersFlushRequired
 * Callers:
 *     EtwInitialize
 *     EtwpReserveTraceBuffer
 * Callees:
 *     EtwpQueryUsedProcessorCount
 */

bool __fastcall EtwpBuffersFlushRequired(__int64 a1)
{
  int UsedProcessorCount; // eax
  __int64 v3; // rcx
  __int64 v4; // rdx

  if ( !*(_DWORD *)(a1 + 212) )
  {
    return 1;
  }
  UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
  return *(_DWORD *)(v3 + 232) - UsedProcessorCount - *(_DWORD *)(v4 + 228) >= *(_DWORD *)(v4 + 212);
}
