/*
 * XREFs of CMFAllocFn
 * Callers:
 *     XpressDecodeCreate
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CMFAllocFn(__int64 a1, int a2)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, 'cmfP');
}
