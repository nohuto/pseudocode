/*
 * XREFs of ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     GetUrlSchemeW
 *     SHActivateContext
 *     SHDeactivateContext
 */

_BOOL8 __fastcall IsLinkSafe(HWND a1, const ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  int UrlSchemeW; // eax
  ULONG_PTR ulCookie[2]; // [rsp+30h] [rbp-1498h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-1488h] BYREF
  WCHAR cText[264]; // [rsp+250h] [rbp-1278h] BYREF
  unsigned __int16 v9[2088]; // [rsp+460h] [rbp-1068h] BYREF

  v3 = 1;
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, v9, 0x824u, 0LL) >= 0 )
  {
    UrlSchemeW = GetUrlSchemeW(v9);
    if ( UrlSchemeW == 15 || UrlSchemeW == 16 )
    {
      LoadStringW(g_hinst, 0x105Du, Buffer, 260);
      LoadStringW(g_hinst, 0x105Eu, cText, 260);
      ulCookie[0] = 0LL;
      SHActivateContext(ulCookie);
      v3 = ShellMessageBoxW(g_hinst, a1, cText, Buffer, 0x134u) == 6;
      if ( ulCookie[0] )
      {
        SHDeactivateContext(ulCookie[0]);
      }
    }
  }
  return v3;
}
