/*
 * XREFs of ?QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCopyHook::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyHook::QueryInterface((CCopyHook *)(a1 - 8), a2, a3);
}
