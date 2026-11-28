/*
 * XREFs of ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180501974
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180502004 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800F8404 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z @ 0x180203FE8 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802045D0 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802216B0 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180232DF4 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1804ECD80 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804EEB20 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x1804FBED8 (--1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x1804FEEE4 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x1804FFEB8 (-StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@QEAA_NXZ @ 0x180502F80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopWallpaper::_RefreshCDMSpotlightHotspot(CDesktopWallpaper *this, const unsigned __int16 *a2)
{
  wchar_t *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // r8
  unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // r10
  _WORD *v13; // r11
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v18; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[8]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v21[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[8]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v23[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v24[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v25[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v27[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v28[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v29[42]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v29[0] = (__int64)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v29,
    a2);
  v18 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
  {
    v4 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
    v5 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>((__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205");
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 2993LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_10;
    }
  }
  else
  {
    v4 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v5 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>((__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201");
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 2998LL;
      goto LABEL_6;
    }
  }
  SaveAndEmitDesktopSpotlightIconShown((char *)v4);
  GetSpotlightHotspotAttributes((__int64)v19);
  winrt::hstring::c_str((winrt::hstring *)v28);
  winrt::hstring::c_str((winrt::hstring *)v27);
  winrt::hstring::c_str((winrt::hstring *)v26);
  winrt::hstring::c_str((winrt::hstring *)v25);
  winrt::hstring::c_str((winrt::hstring *)v24);
  winrt::hstring::c_str((winrt::hstring *)v19);
  winrt::hstring::c_str((winrt::hstring *)v22);
  winrt::hstring::c_str((winrt::hstring *)v21);
  winrt::hstring::c_str((winrt::hstring *)v23);
  v8 = winrt::hstring::c_str((winrt::hstring *)v20);
  LOBYTE(v17) = v27[9];
  LOBYTE(v16) = v27[8];
  v14 = CDesktopWallpaper::_SetSpotlightHotspot((__int64)this, v8, v10, v18, v12, v16, v17, v9, v11, v13);
  v6 = v14;
  if ( v14 >= 0 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v29,
      0);
    SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v19);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC9,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v14);
    SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v19);
  }
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v18);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity((DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v29);
  return v6;
}
