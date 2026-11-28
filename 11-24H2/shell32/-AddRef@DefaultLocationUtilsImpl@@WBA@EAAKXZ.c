/*
 * XREFs of ?AddRef@DefaultLocationUtilsImpl@@WBA@EAAKXZ @ 0x180320DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultLocationUtilsImpl::AddRef(__int64 a1, volatile int *a2)
{
  return ApplicationDefaultCategoriesImpl::AddRef(a1 - 16, a2);
}
