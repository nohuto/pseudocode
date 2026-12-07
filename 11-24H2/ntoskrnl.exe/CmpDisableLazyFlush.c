/*
 * XREFs of CmpDisableLazyFlush
 * Callers:
 *     CmFreezeRegistry
 *     CmSetLazyFlushState
 * Callees:
 *     <none>
 */

void __fastcall CmpDisableLazyFlush(unsigned int a1)
{
  _InterlockedOr(&CmpHoldLazyFlush, a1);
}
