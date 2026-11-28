/*
 * XREFs of CleanupMessageContext @ 0x1401B15C0
 * Callers:
 *     <none>
 * Callees:
 *     FseCleanupSocketOpContext @ 0x1401B06C4 (FseCleanupSocketOpContext.c)
 */

void __fastcall CleanupMessageContext(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 64);
  FseCleanupSocketOpContext(a1 - 64 + 112);
  ExFreePoolWithTag(v1, 0x74537346u);
}
