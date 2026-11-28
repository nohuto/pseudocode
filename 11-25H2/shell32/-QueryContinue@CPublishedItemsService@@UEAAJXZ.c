/*
 * XREFs of ?QueryContinue@CPublishedItemsService@@UEAAJXZ @ 0x18045AD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPublishedItemsService::QueryContinue(CPublishedItemsService *this)
{
  return *((_QWORD *)this - 2) == 0LL;
}
