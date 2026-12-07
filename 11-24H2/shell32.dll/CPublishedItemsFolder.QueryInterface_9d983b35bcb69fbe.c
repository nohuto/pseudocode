/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPublishedItemsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 152), a2, a3);
}
