/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDesktopBrowser::QueryInterface((CDesktopBrowser *)(a1 - 80), a2, a3);
}
