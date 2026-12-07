/*
 * XREFs of ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18061D6D0, a2, a3);
}
