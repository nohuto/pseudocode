/*
 * XREFs of FllCleanupClientContext @ 0x140199870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FllCleanupClientContext(_QWORD *a1)
{
  *(_QWORD *)(a1[5] + 216LL) = 0LL;
  ExFreePoolWithTag(a1, 0);
}
