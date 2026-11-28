/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@AEBUILanguageModelStatics@Generative@AI@3Microsoft@4@@Z@?$factory_cache_entry@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@UILanguageModelStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@2@AEBUILanguageModelStatics@Generative@AI@5Microsoft@2@@Z@Z @ 0x180126D38
 * Callers:
 *     ?CreateAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ @ 0x1801293D0 (-CreateAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ.c)
 *     ?MakeAvailableAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ @ 0x18012B4F0 (-MakeAvailableAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180061559 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@winrt@@YA?AUILanguageModelStatics@Generative@AI@Windows@Microsoft@0@AEBUhstring@param@0@@Z @ 0x180127554 (--$get_activation_factory@UILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@winrt@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Microsoft::Windows::AI::Generative::LanguageModel> (*)(winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-38h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+68h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF

  v6 = a2;
  v7[0] = (__int64)L"Microsoft.Windows.AI.Generative.LanguageModel";
  v7[1] = 45LL;
  winrt::param::hstring::hstring((__int64)v8, v7);
  winrt::get_activation_factory<winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>(&v9, v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6 = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
    v7[2] = (__int64)&qword_18042D308;
    _InterlockedIncrement64(&qword_18042D308);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18042D310);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>);
    _InterlockedDecrement64(&qword_18042D308);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v9);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v9);
  return a2;
}
