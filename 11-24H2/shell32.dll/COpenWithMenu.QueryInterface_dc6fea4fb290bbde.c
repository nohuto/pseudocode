/*
 * XREFs of ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(COpenWithMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180611100, a2, a3);
}
