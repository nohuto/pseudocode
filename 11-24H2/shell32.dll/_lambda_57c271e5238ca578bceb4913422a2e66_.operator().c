/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(struct DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  void *v11; // [rsp+30h] [rbp-30h] BYREF
  COLORREF v12; // [rsp+38h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+3Ch] [rbp-24h] BYREF
  struct DirectUI::Element *v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v11 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      253LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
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
      DirectUI::Element::StartDefer((__int64)v7, (__int64)&v15);
      v8 = DirectUI::Element::SetBackgroundColor((__int64)v7, pColor | 0xFF000000);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          261LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v8);
      }
      v9 = DUI_SetDescendentElementForegroundColor(v7, L"BannerTitle", v12);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          262LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v9);
      }
      v10 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v12);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          263LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v10);
      }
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
    v6,
    (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)(unsigned int)ThemeColor);
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11);
  return v5;
}
