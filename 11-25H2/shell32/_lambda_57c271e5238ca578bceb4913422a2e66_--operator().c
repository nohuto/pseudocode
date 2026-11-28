/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1801C5440
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1801C53B0 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x18009BE40 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BA524 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  DirectUI::Element *v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  void *v11; // [rsp+30h] [rbp-30h] BYREF
  COLORREF v12; // [rsp+38h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+3Ch] [rbp-24h] BYREF
  DirectUI::Element *v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v11 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  pColor = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v5 = ThemeColor;
  if ( ThemeColor >= 0 )
  {
    v12 = 0;
    ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v12);
    v5 = ThemeColor;
    if ( ThemeColor >= 0 )
    {
      v7 = *a1;
      v14 = v7;
      v15 = 0;
      DirectUI::Element::StartDefer(v7, &v15);
      v8 = DirectUI::Element::SetBackgroundColor(v7, pColor | 0xFF000000);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x105,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v8);
      v9 = DUI_SetDescendentElementForegroundColor(v7, L"BannerTitle", v12);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x106,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v9);
      v10 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v12);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v10);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 257LL;
  }
  else
  {
    v6 = 255LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)(unsigned int)ThemeColor);
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11);
  return v5;
}
