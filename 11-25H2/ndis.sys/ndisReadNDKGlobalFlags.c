/*
 * XREFs of ?ndisReadNDKGlobalFlags@@YAKXZ
 * Callers:
 *     NdisReadConfiguration
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 */

__int64 ndisReadNDKGlobalFlags(void)
{
  return mem::ReadNoFence<unsigned long,void>(&dword_140133250);
}
