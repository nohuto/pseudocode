/*
 * XREFs of ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x18047B984
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180480D5C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015B7D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180235984 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?AUIShellHostComponentStatics@Shell@UI@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x18047C110 (--$get_activation_factory@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@winrt@@YA-AUIS.c)
 *     ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x18047EA68 (--R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::call<_lambda_caacdb28c13c56449d2d0d5cb4e25c48_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF

  v7 = a2;
  v8[0] = L"WindowsUdk.UI.Shell.ShellHostComponent";
  v8[1] = 38LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  winrt::get_activation_factory<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>(&v6, v9);
  if ( v6 && (v10 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v7 = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
    v8[2] = &qword_180762358;
    _InterlockedIncrement64(&qword_180762358);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180762360);
    }
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>);
    _InterlockedDecrement64(&qword_180762358);
  }
  else
  {
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(a3, a2, &v6);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return a2;
}
