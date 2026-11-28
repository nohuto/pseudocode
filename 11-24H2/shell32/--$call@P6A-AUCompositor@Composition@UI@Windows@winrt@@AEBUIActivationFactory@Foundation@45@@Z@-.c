/*
 * XREFs of ??$call@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositor@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x180184398
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x18003CEE8 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ??$call_factory_cast@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_93de59c7ba7574afa65973f54421ad03_@@@impl@winrt@@YA?A_P$$QEAV_lambda_93de59c7ba7574afa65973f54421ad03_@@@Z @ 0x180215804 (--$call_factory_cast@P6A-AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Found.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x180220A20 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180239068 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  _DWORD *v7; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v8[4]; // [rsp+38h] [rbp-38h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-28h]
  __int64 *v10; // [rsp+50h] [rbp-20h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF

  v6 = a2;
  if ( aWindowsUiCompo_0[33] )
    abort();
  v8[0] = 1;
  v8[1] = 33;
  v9 = L"Windows.UI.Composition.Compositor";
  v7 = v8;
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v11, &v7);
  if ( v11 && (v12 = 0LL, (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12), (v6 = v12) != 0) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v6);
    v10 = &qword_180748E98;
    _InterlockedIncrement64(&qword_180748E98);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_180748E98);
    if ( v11 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v11);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  }
  return a2;
}
