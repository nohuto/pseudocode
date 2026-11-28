/*
 * XREFs of ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180510FD4
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180511780 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800C2978 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z @ 0x180202C08 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802031F0 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021E768 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18022F994 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1804F9980 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804FBC10 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180509E78 (--1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x18050DF84 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18050F448 (-StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopWallpaper::_RefreshCDMSpotlightHotspot(CDesktopWallpaper *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // r9
  unsigned __int16 *v10; // r10
  _WORD *v11; // r11
  int v12; // eax
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v16; // [rsp+80h] [rbp-80h] BYREF
  void *v17; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[8]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v19[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v20[8]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v21[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v23[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v24[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v25[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v26[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v27[42]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v27[0] = (__int64)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v27,
    a2);
  v16 = 0LL;
  v4 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>((__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205");
  v5 = v4;
  if ( v4 >= 0 )
  {
    SaveAndEmitDesktopSpotlightIconShown();
    GetSpotlightHotspotAttributes((__int64)&v17);
    winrt::hstring::c_str((winrt::hstring *)v26);
    winrt::hstring::c_str((winrt::hstring *)v25);
    winrt::hstring::c_str((winrt::hstring *)v24);
    winrt::hstring::c_str((winrt::hstring *)v23);
    winrt::hstring::c_str((winrt::hstring *)v22);
    winrt::hstring::c_str((winrt::hstring *)&v17);
    winrt::hstring::c_str((winrt::hstring *)v20);
    winrt::hstring::c_str((winrt::hstring *)v19);
    winrt::hstring::c_str((winrt::hstring *)v21);
    v6 = winrt::hstring::c_str((winrt::hstring *)v18);
    LOBYTE(v15) = v25[9];
    LOBYTE(v14) = v25[8];
    v12 = CDesktopWallpaper::_SetSpotlightHotspot((__int64)this, v6, v8, v16, v10, v14, v15, v7, v9, v11);
    v5 = v12;
    if ( v12 >= 0 )
    {
      wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v27,
        0);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v17);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD19,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v17);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD08,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v16);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity((DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v27);
  return v5;
}
