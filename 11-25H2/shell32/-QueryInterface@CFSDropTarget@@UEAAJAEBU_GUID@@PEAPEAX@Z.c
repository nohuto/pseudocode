/*
 * XREFs of ?QueryInterface@CFSDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801658C0
 * Callers:
 *     ?QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046ECE0 (-QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046ECF0 (-QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSDropTarget::QueryInterface(CFSDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180622440, a2, a3);
}
