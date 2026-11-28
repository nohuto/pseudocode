/*
 * XREFs of ?QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDataObj::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIDLDataObj::QueryInterface((CIDLDataObj *)(a1 - 8), a2, a3);
}
