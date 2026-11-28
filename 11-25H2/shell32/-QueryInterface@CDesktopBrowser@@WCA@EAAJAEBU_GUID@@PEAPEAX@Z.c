/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDesktopBrowser::QueryInterface((CDesktopBrowser *)(a1 - 32), a2, a3);
}
