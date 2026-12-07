/*
 * XREFs of InitVariantFromIDList
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z
 *     SHOpenOrGetWebBrowserApp
 * Callees:
 *     <none>
 */

HRESULT __fastcall InitVariantFromIDList(const ITEMIDLIST *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSize(a1);
  return InitVariantFromBuffer(a1, v4, a2);
}
