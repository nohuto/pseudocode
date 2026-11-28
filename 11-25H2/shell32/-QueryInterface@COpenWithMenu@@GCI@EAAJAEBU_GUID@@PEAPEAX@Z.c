/*
 * XREFs of ?QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B8C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenWithMenu::QueryInterface((COpenWithMenu *)(a1 - 40), a2, a3);
}
