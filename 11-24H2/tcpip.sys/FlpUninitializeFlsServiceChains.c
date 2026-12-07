/*
 * XREFs of FlpUninitializeFlsServiceChains
 * Callers:
 *     FlpCreateClientInterface
 *     FlpDestroyClientInterface
 * Callees:
 *     FlpUninitializeFlsServiceChain
 */

void __fastcall FlpUninitializeFlsServiceChains(__int64 a1)
{
  __int64 v2; // rcx

  FlpUninitializeFlsServiceChain(a1, (PVOID *)(a1 + 264));
  FlpUninitializeFlsServiceChain(v2, (PVOID *)(a1 + 256));
}
