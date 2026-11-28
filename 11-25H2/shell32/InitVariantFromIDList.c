/*
 * XREFs of InitVariantFromIDList @ 0x180222F68
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x180317230 (SHOpenOrGetWebBrowserApp.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x180452F20 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1804CBBF0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall InitVariantFromIDList(const ITEMIDLIST *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSize(a1);
  return InitVariantFromBuffer(a1, v4, a2);
}
