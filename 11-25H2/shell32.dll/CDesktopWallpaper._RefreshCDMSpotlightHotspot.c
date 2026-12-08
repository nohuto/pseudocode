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
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rsi
  const unsigned __int16 *v7; // r14
  const unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // rbx
  BYTE *v10; // rax
  unsigned __int16 *v11; // rdx
  BYTE *v12; // r8
  unsigned __int16 *v13; // r9
  unsigned __int16 *v14; // r10
  _WORD *v15; // r11
  int v16; // eax
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  void *v20[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v22[8]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[8]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v25[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v26[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v27[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v28[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v29[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v30[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v31[8]; // [rsp+F8h] [rbp-8h] BYREF
  volatile signed __int32 *v32[42]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v32[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v32,
    a2);
  v20[0] = 0LL;
  v4 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
         (__int64)v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SaveAndEmitDesktopSpotlightIconShown();
    GetSpotlightHotspotAttributes((__int64)v21);
    v6 = winrt::hstring::c_str((winrt::hstring *)v31);
    v7 = winrt::hstring::c_str((winrt::hstring *)v29);
    v8 = winrt::hstring::c_str((winrt::hstring *)v28);
    v9 = winrt::hstring::c_str((winrt::hstring *)v27);
    winrt::hstring::c_str((winrt::hstring *)v26);
    winrt::hstring::c_str((winrt::hstring *)v21);
    winrt::hstring::c_str((winrt::hstring *)v24);
    winrt::hstring::c_str((winrt::hstring *)v23);
    winrt::hstring::c_str((winrt::hstring *)v25);
    v10 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)v22);
    LOBYTE(v19) = v29[9];
    LOBYTE(v18) = v29[8];
    v16 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)this,
            v10,
            v12,
            (unsigned __int16 *)v20[0],
            v14,
            v18,
            v19,
            v11,
            v13,
            v15,
            (__int64)v9,
            (__int64)v8,
            (__int64)v7,
            (__int64)v30,
            (__int64)v6);
    v5 = v16;
    if ( v16 >= 0 )
    {
      wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v32,
        0);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v21);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3353LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v16);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3336LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v20);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity(v32);
  return v5;
}
