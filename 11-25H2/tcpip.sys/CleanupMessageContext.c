/*
 * XREFs of CleanupMessageContext
 * Callers:
 *     <none>
 * Callees:
 *     FseCleanupSocketOpContext
 */

void __fastcall CleanupMessageContext(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 64);
  FseCleanupSocketOpContext(a1 - 64 + 112);
  ExFreePoolWithTag(v1, 'tSsF');
}
