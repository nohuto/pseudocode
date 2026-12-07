/*
 * XREFs of ?CreateDevice@Wallpaper2@@AEAAXXZ
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??$as@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UICompositorInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGIDevice@@@1@PEAUID3D11Device@@@Z
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$CreatedDevice@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall Wallpaper2::CreateDevice(Wallpaper2 *this)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD **)); // rdi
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
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD **); // rdx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, void **); // rsi
  struct IUnknown *v19; // rdx
  void **v20; // rax
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-40h] BYREF
  __int64 v23; // [rsp+28h] [rbp-38h] BYREF
  char v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, void *, _QWORD **); // [rsp+38h] [rbp-28h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+40h] [rbp-20h] BYREF
  void *ppIFactory; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v25 = 0LL;
  winrt::impl::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v22,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*((_QWORD *)this + 3) + 32LL));
  v2 = v22;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)v22 + 32LL);
  if ( v25 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v25);
  }
  v4 = v3(v2, &v25);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      797LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v4,
      v22);
  }
  if ( v2 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v22);
  }
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v5 = D2D1CreateFactory(
         D2D1_FACTORY_TYPE_SINGLE_THREADED,
         &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
         &pFactoryOptions,
         &ppIFactory);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      804LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v5,
      v22);
  }
  winrt::impl::as<IDXGIDevice,ID3D11Device,0>(&v23, v25);
  v6 = (char *)(*((_QWORD *)this + 3) + 8LL);
  if ( v6 != &v24 )
  {
    if ( *(_QWORD *)v6 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(*((_QWORD *)this + 3) + 8LL));
    }
    *(_QWORD *)v6 = 0LL;
  }
  v7 = ppIFactory;
  v8 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppIFactory + 136LL);
  v9 = *((_QWORD *)this + 3);
  if ( *(_QWORD *)(v9 + 8) )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(v9 + 8));
  }
  v10 = v9 + 8;
  v11 = v23;
  v12 = v8(v7, v23, v10);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      811LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v12,
      v22);
  }
  v13 = *((_QWORD *)this + 3);
  v14 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v13 + 16);
  if ( v14 )
  {
    winrt::impl::as<Windows::UI::Composition::ICompositionGraphicsDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v22,
      v14);
    v15 = v22;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 32LL))(
            v22,
            *(_QWORD *)(*((_QWORD *)this + 3) + 8LL));
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        817LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v16,
        v22);
    }
    if ( v15 )
    {
LABEL_25:
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v22);
    }
  }
  else
  {
    winrt::impl::as<Windows::UI::Composition::ICompositorInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v22,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v13 + 24));
    v17 = v22;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v22 + 40LL);
    v20 = winrt::put_abi((winrt *)(*((_QWORD *)this + 3) + 16LL), v19);
    v21 = v18(v17, *(_QWORD *)(*((_QWORD *)this + 3) + 8LL), v20);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        824LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v21,
        v22);
    }
    if ( v17 )
    {
      goto LABEL_25;
    }
  }
  *(_BYTE *)(*((_QWORD *)this + 3) + 40LL) = Wallpaper2::IsSupported(this);
  DesktopWallpaperTelemetry::CreatedDevice<bool &>((char *)(*((_QWORD *)this + 3) + 40LL));
  if ( v11 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v23);
  }
  if ( ppIFactory )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&ppIFactory);
  }
  if ( v25 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v25);
  }
}
