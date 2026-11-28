/*
 * XREFs of ?QueryInterface@CFSDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CB90
 * Callers:
 *     ?QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180462CA0 (-QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180462CB0 (-QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSDropTarget::QueryInterface(CFSDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18060B920, a2, a3);
}
