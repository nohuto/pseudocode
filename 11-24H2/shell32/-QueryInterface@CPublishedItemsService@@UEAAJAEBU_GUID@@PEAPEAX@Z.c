/*
 * XREFs of ?QueryInterface@CPublishedItemsService@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DAC40
 * Callers:
 *     ?QueryInterface@CPublishedItemsService@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044ED20 (-QueryInterface@CPublishedItemsService@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
