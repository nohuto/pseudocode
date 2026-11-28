/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052CEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockLocalProvider::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMockLocalProvider::QueryInterface((CMockLocalProvider *)(a1 - 8), a2, a3);
}
