/*
 * XREFs of HvlpDiscoverTopologyLocal
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     HvlpDiscoverTopologyWorker
 */

__int64 __fastcall HvlpDiscoverTopologyLocal(__int64 a1, unsigned int a2, unsigned int *a3, _DWORD *a4)
{
  return HvlpDiscoverTopologyWorker(-1, a2, a3, a4);
}
