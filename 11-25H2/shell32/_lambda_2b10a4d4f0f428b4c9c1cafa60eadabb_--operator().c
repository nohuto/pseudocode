/*
 * XREFs of _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x1805AE144
 * Callers:
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805AF230 (-SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180019CE8 (-IsHighContrast@@YAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x18009BE40 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BA524 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  HRESULT ThemeColor; // eax
  DirectUI::Element *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  COLORREF v18; // [rsp+38h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+3Ch] [rbp-24h] BYREF
  DirectUI::Element *v20; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"FileExplorerBannerContainer");
  v17 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 2147943568LL;
    v5 = 197LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)v4);
    goto LABEL_26;
  }
  pColor = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 199LL;
LABEL_5:
    v4 = (unsigned int)ThemeColor;
    goto LABEL_6;
  }
  v18 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v18);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 201LL;
    goto LABEL_5;
  }
  v7 = *a1;
  v20 = v7;
  v21 = 0;
  DirectUI::Element::StartDefer(v7, &v21);
  v8 = DirectUI::Element::SetBackgroundColor(v7, pColor | 0xFF000000);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCD,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v8);
  if ( (unsigned int)IsHighContrast() )
  {
    v9 = DirectUI::Element::SetBorderColor(v7, v18 | 0xFF000000);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD1,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v9);
    v10 = DirectUI::Element::SetBorderThickness(v7, 0, 0, 0, 2);
    v11 = retaddr;
    if ( v10 >= 0 )
      goto LABEL_19;
    v12 = 210LL;
    goto LABEL_18;
  }
  v10 = DirectUI::Element::SetBorderThickness(v7, 0, 0, 0, 0);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v12 = 214LL;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v12,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v10);
  }
LABEL_19:
  v13 = DUI_SetDescendentElementForegroundColor(v7, L"BannerLogo", v18);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD9,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v13);
  v14 = DUI_SetDescendentElementForegroundColor(v7, L"BannerGlyph", v18);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDA,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v14);
  v15 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v18);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDB,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v15);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  v3 = 0;
LABEL_26:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v17);
  return v3;
}
