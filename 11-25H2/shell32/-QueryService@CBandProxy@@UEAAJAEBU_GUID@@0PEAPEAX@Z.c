/*
 * XREFs of ?QueryService@CBandProxy@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804532B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandProxy::QueryService(IUnknown **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  return IUnknown_QueryService(*(this - 1), a2, a3, a4);
}
