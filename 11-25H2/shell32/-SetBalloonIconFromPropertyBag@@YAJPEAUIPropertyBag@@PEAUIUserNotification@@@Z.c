/*
 * XREFs of ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18040C8C0
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18040B900 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetBalloonIconFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT Str; // ebx
  int v5; // eax
  HICON phiconSmall; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[256]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR pszIconFile[272]; // [rsp+240h] [rbp-238h] BYREF

  if ( PSPropertyBag_ReadStr(propBag, L"ToolTip", value, 256) < 0 )
    value[0] = 0;
  Str = PSPropertyBag_ReadStr(propBag, L"IconResource", pszIconFile, 266);
  if ( Str >= 0 )
  {
    v5 = PathParseIconLocationW(pszIconFile);
    phiconSmall = 0LL;
    if ( ExtractIconExW(pszIconFile, v5, 0LL, &phiconSmall, 1u) )
    {
      Str = 0;
      ((void (__fastcall *)(struct IUserNotification *, HICON, WCHAR *))a2->lpVtbl->SetIconInfo)(a2, phiconSmall, value);
      DestroyIcon(phiconSmall);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Str;
}
