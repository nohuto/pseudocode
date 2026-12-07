/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMockLocalProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMockLocalProvider::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMockLocalProvider::QueryInterface((CMockLocalProvider *)(a1 - 8), a2, a3);
}
