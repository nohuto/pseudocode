/*
 * XREFs of ?QueryInterface@CPublishedItemsService@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPublishedItemsService@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItemsService::QueryInterface(
        CPublishedItemsService *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 16, &`CPublishedItemsService::QueryInterface'::`2'::qit, a2, a3);
}
