/*
 * XREFs of ?Initialize@Wallpaper2@@AEAAXXZ
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callees:
 *     ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ
 *     ??$call@P6A?AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilitiesStatics@2345@@Z@?$factory_cache_entry@UCompositionCapabilities@Composition@UI@Windows@winrt@@UICompositionCapabilitiesStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositionCapabilities@Composition@UI@Windows@2@AEBUICompositionCapabilitiesStatics@4562@@Z@Z
 *     ??$call@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositor@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___
 */

// Hidden C++ exception states: #wind=2
void __fastcall Wallpaper2::Initialize(Wallpaper2 *this)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall *v9)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+28h] [rbp-20h] BYREF
  void (__fastcall *v10[3])(__int64, __int64 *); // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+30h] BYREF

  _InterlockedIncrement64(&qword_1807641B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>,
      &v12);
    _InterlockedDecrement64(&qword_1807641B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641B8);
    v9 = _lambda_93de59c7ba7574afa65973f54421ad03_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)&v12,
      (void (__fastcall **)(__int64, __int64 *))&v9);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 3) + 24LL), &v12);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  }
  v2 = (__int64 *)winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice((winrt::Windows::UI::Composition::Internal::SharedD3DDevice *)&v8);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 3) + 32LL), v2);
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  }
  v10[1] = (void (__fastcall *)(__int64, __int64 *))&qword_1807641D8;
  _InterlockedIncrement64(&qword_1807641D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>,
      &v13);
    _InterlockedDecrement64(&qword_1807641D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641D8);
    v10[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::call<winrt::Windows::UI::Composition::CompositionCapabilities (*)(winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics const &)>(
      v3,
      (__int64)&v13,
      v10);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 5, &v13);
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v13);
  }
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
    (volatile signed __int64 *)this,
    &v14);
  v4 = v14;
  v14 = 0LL;
  v13 = v4;
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___(
         v6,
         v5,
         **((_DWORD **)this + 3),
         &v13);
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v13);
  }
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      768LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      v8);
  }
}
