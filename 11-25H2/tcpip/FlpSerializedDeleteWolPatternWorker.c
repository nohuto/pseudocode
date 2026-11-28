/*
 * XREFs of FlpSerializedDeleteWolPatternWorker @ 0x1400FDE50
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x1400FDE94 (FlpRemoveWolPattern.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE86C (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSerializedDeleteWolPatternWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *(void **)(a2 + 40);
  FlpRemoveWolPattern(a1, v2);
  ExFreePoolWithTag(v2, 0);
  return FlpDereferenceWolProviderInterface(a1);
}
