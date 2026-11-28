/*
 * XREFs of FlpUninitializeFlsServiceChains @ 0x14012A82C
 * Callers:
 *     FlpCreateClientInterface @ 0x1400FCD04 (FlpCreateClientInterface.c)
 *     FlpDestroyClientInterface @ 0x140141044 (FlpDestroyClientInterface.c)
 * Callees:
 *     FlpUninitializeFlsServiceChain @ 0x14012A85C (FlpUninitializeFlsServiceChain.c)
 */

__int64 __fastcall FlpUninitializeFlsServiceChains(__int64 a1)
{
  __int64 v2; // rcx

  FlpUninitializeFlsServiceChain(a1, a1 + 264);
  return FlpUninitializeFlsServiceChain(v2, a1 + 256);
}
