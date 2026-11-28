/*
 * XREFs of ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x180321180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::Release(__int64 a1, volatile int *a2)
{
  return DefaultLocationUtilsImpl::Release(a1 - 8, a2);
}
