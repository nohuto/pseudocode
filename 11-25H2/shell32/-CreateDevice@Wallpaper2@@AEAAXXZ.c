/*
 * XREFs of ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800DD838
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1804FA650 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x1804FD8F0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$as@UICompositorInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18021D4F4 (--$as@UICompositorInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ??$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGIDevice@@@1@PEAUID3D11Device@@@Z @ 0x18021D584 (--$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA-AU-$com_ptr@UIDXGIDevice@@@1@PEAUID3D11De.c)
 *     ??$as@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18021D614 (--$as@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x180220CF8 (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x180226D4C (--$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation.c)
 *     ??$CreatedDevice@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x18022DB88 (--$CreatedDevice@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Wallpaper2::CreateDevice(Wallpaper2 *this)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  int v4; // eax
  HRESULT v5; // eax
  char *v6; // rbx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, __int64); // rsi
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, void **); // rsi
  struct IUnknown *v18; // rdx
  void **v19; // rax
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+28h] [rbp-38h] BYREF
  char v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+40h] [rbp-20h] BYREF
  void *ppIFactory; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v24 = 0LL;
  winrt::impl::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v21,
    *(_QWORD *)(*((_QWORD *)this + 3) + 32LL));
  v2 = v21;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL);
  if ( v24 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v24);
  v4 = v3(v2, &v24);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x31D,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v4,
      v21);
  if ( v2 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v21);
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v5 = D2D1CreateFactory(
         D2D1_FACTORY_TYPE_SINGLE_THREADED,
         &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
         &pFactoryOptions,
         &ppIFactory);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x324,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v5,
      v21);
  winrt::impl::as<IDXGIDevice,ID3D11Device,0>(&v22, v24);
  v6 = (char *)(*((_QWORD *)this + 3) + 8LL);
  if ( v6 != &v23 )
  {
    if ( *(_QWORD *)v6 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(*((_QWORD *)this + 3) + 8LL));
    *(_QWORD *)v6 = 0LL;
  }
  v7 = ppIFactory;
  v8 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppIFactory + 136LL);
  v9 = *((_QWORD *)this + 3);
  if ( *(_QWORD *)(v9 + 8) )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(v9 + 8));
  v10 = v9 + 8;
  v11 = v22;
  v12 = v8(v7, v22, v10);
  if ( v12 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x32B,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v12,
      v21);
  v13 = *((_QWORD *)this + 3);
  if ( *(_QWORD *)(v13 + 16) )
  {
    winrt::impl::as<Windows::UI::Composition::ICompositionGraphicsDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(&v21);
    v14 = v21;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(
            v21,
            *(_QWORD *)(*((_QWORD *)this + 3) + 8LL));
    if ( v15 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x331,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v15,
        v21);
    if ( v14 )
LABEL_25:
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v21);
  }
  else
  {
    winrt::impl::as<Windows::UI::Composition::ICompositorInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v21,
      *(_QWORD *)(v13 + 24));
    v16 = v21;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v21 + 40LL);
    v19 = winrt::put_abi((winrt *)(*((_QWORD *)this + 3) + 16LL), v18);
    v20 = v17(v16, *(_QWORD *)(*((_QWORD *)this + 3) + 8LL), v19);
    if ( v20 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v20,
        v21);
    if ( v16 )
      goto LABEL_25;
  }
  *(_BYTE *)(*((_QWORD *)this + 3) + 40LL) = Wallpaper2::IsSupported(this);
  DesktopWallpaperTelemetry::CreatedDevice<bool &>(*((_QWORD *)this + 3) + 40LL);
  if ( v11 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v22);
  if ( ppIFactory )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppIFactory);
  if ( v24 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v24);
}
