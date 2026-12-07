/*
 * XREFs of ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ?QueryInterface@CCopyAsPathMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCopyAsPathMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyAsPathMenu::QueryInterface((CCopyAsPathMenu *)(a1 - 16), a2, a3);
}
