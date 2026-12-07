/*
 * XREFs of ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@QEAA_NXZ
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     SaveAndEmitDesktopSpotlightIconShown
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopWallpaper::_RefreshCDMSpotlightHotspot(CDesktopWallpaper *this, const unsigned __int16 *a2)
{
  __int64 v4; // r8
  wchar_t *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rsi
  const unsigned __int16 *v10; // r14
  const unsigned __int16 *v11; // rdi
  const unsigned __int16 *v12; // rbx
  BYTE *v13; // rax
  unsigned __int16 *v14; // rdx
  BYTE *v15; // r8
  unsigned __int16 *v16; // r9
  unsigned __int16 *v17; // r10
  _WORD *v18; // r11
  int v19; // eax
  __int64 v21; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-D0h]
  void *v23[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v24[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[8]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v26[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v27[8]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v28[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v29[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v30[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v32[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v33[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v34[8]; // [rsp+F8h] [rbp-8h] BYREF
  volatile signed __int32 *v35[42]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v35[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v35,
    a2);
  v23[0] = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
  {
    v5 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
    v6 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
           (__int64)v23,
           v4);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2993LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
  }
  else
  {
    v5 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v6 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
           (__int64)v23,
           v4);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2998LL;
      goto LABEL_6;
    }
  }
  SaveAndEmitDesktopSpotlightIconShown((char *)v5);
  GetSpotlightHotspotAttributes((__int64)v24);
  v9 = winrt::hstring::c_str((winrt::hstring *)v34);
  v10 = winrt::hstring::c_str((winrt::hstring *)v32);
  v11 = winrt::hstring::c_str((winrt::hstring *)v31);
  v12 = winrt::hstring::c_str((winrt::hstring *)v30);
  winrt::hstring::c_str((winrt::hstring *)v29);
  winrt::hstring::c_str((winrt::hstring *)v24);
  winrt::hstring::c_str((winrt::hstring *)v27);
  winrt::hstring::c_str((winrt::hstring *)v26);
  winrt::hstring::c_str((winrt::hstring *)v28);
  v13 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)v25);
  LOBYTE(v22) = v32[9];
  LOBYTE(v21) = v32[8];
  v19 = CDesktopWallpaper::_SetSpotlightHotspot(
          (__int64)this,
          v13,
          v15,
          (unsigned __int16 *)v23[0],
          v17,
          v21,
          v22,
          v14,
          v16,
          v18,
          (__int64)v12,
          (__int64)v11,
          (__int64)v10,
          (__int64)v33,
          (__int64)v9);
  v7 = v19;
  if ( v19 >= 0 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v35,
      0);
    SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v24);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3017LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v19);
    SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v24);
  }
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v23);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity(v35);
  return v7;
}
