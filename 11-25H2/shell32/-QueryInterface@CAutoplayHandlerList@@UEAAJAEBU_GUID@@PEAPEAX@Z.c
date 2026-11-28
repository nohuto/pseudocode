/*
 * XREFs of ?QueryInterface@CAutoplayHandlerList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802313E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandlerList::QueryInterface(CAutoplayHandlerList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622420, a2, a3);
}
