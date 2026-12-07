/*
 * XREFs of ?QueryInterface@CEnumerableObjectCollection@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CEnumerableObjectCollection::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEnumerableObjectCollection::QueryInterface((CEnumerableObjectCollection *)(a1 - 16), a2, a3);
}
