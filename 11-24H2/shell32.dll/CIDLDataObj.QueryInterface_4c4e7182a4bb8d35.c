/*
 * XREFs of ?QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CIDLDataObj::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIDLDataObj::QueryInterface((CIDLDataObj *)(a1 - 24), a2, a3);
}
