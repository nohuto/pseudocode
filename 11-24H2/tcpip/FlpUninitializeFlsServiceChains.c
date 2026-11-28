/*
 * XREFs of FlpUninitializeFlsServiceChains @ 0x14012A58C
 * Callers:
 *     FlpCreateClientInterface @ 0x1400FCA64 (FlpCreateClientInterface.c)
 *     FlpDestroyClientInterface @ 0x140140EB4 (FlpDestroyClientInterface.c)
 * Callees:
 *     FlpUninitializeFlsServiceChain @ 0x14012A5BC (FlpUninitializeFlsServiceChain.c)
 */

__int64 __fastcall FlpUninitializeFlsServiceChains(__int64 a1)
{
  __int64 v2; // rcx

  FlpUninitializeFlsServiceChain(a1, a1 + 264);
  return FlpUninitializeFlsServiceChain(v2, a1 + 256);
}
