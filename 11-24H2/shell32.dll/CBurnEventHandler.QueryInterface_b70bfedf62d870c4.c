/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBurnEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBurnEventHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBurnEventHandler::QueryInterface((CBurnEventHandler *)(a1 - 40), a2, a3);
}
