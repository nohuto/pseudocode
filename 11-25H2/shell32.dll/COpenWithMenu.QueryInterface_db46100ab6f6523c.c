/*
 * XREFs of ?QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenWithMenu::QueryInterface((COpenWithMenu *)(a1 - 8), a2, a3);
}
