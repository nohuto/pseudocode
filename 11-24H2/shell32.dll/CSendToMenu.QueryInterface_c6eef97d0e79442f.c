/*
 * XREFs of ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((LPUNKNOWN *)(a1 - 40), a2, a3);
}
