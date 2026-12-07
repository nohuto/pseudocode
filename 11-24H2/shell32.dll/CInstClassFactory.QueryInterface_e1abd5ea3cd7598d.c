/*
 * XREFs of ?QueryInterface@CInstClassFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CInstClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CInstClassFactory::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInstClassFactory::QueryInterface((CInstClassFactory *)(a1 - 8), a2, a3);
}
