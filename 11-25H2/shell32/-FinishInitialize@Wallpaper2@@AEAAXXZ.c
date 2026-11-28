/*
 * XREFs of ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1804FA650
 * Callers:
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator() @ 0x1804F9CA4 (_lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_--operator().c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800DD838 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x180143D60 (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x180220CF8 (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ??$?0V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@Z @ 0x1804F7CE8 (--$-0V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@-$EventHandler@USharedD3DDeviceRemovedEventArg.c)
 *     ??$?0V_lambda_6594cbe5ee285500ed3cb3287a723d43_@@@?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@QEAA@V_lambda_6594cbe5ee285500ed3cb3287a723d43_@@@Z @ 0x1804F7D88 (--$-0V_lambda_6594cbe5ee285500ed3cb3287a723d43_@@@-$TypedEventHandler@UCompositionCapabilities@C.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1804FA4DC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Wallpaper2::FinishInitialize(Wallpaper2 *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  __int128 v9; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+64h] [rbp-1Ch]
  int v15; // [rsp+68h] [rbp-18h] BYREF
  __int128 v16; // [rsp+70h] [rbp-10h]

  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
    (__int64)this,
    &v8);
  *(_QWORD *)&v9 = Wallpaper2::OnCompositionCapabilitiesChanged;
  DWORD2(v9) = 0;
  HIDWORD(v9) = v14;
  v2 = v8;
  v8 = 0LL;
  v11 = v2;
  v12 = v9;
  winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>(
    &v10,
    &v11);
  v13 = 0LL;
  v3 = *((_QWORD *)this + 5);
  v15 = 0;
  v16 = 0LL;
  v4 = v10;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v10, &v13);
  winrt::check_hresult((int *)&v9, v5, (__int64)&v15);
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  if ( v8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  v6 = *((_QWORD *)this + 3);
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
    (__int64)this,
    &v8);
  *(_QWORD *)&v9 = Wallpaper2::OnDirect3DDeviceLost;
  DWORD2(v9) = 0;
  HIDWORD(v9) = v14;
  v7 = v8;
  v8 = 0LL;
  v11 = v7;
  v12 = v9;
  winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
    &v9,
    &v11);
  winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
    (__int64 **)(v6 + 32),
    &v10,
    (__int64 *)&v9);
  if ( (_QWORD)v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  if ( v8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  if ( Wallpaper2::IsSupported(this) )
    Wallpaper2::CreateDevice(this);
}
