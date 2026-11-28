/*
 * XREFs of ??$call@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@Z@?$factory_cache_entry@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@UILanguageModelStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@2@@Z@Z @ 0x180127128
 * Callers:
 *     ??$call_factory_cast@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@ZULanguageModel@23456@U123456@V_lambda_4d3a7504db702d3919aece6d07cfe451_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d3a7504db702d3919aece6d07cfe451_@@@Z @ 0x180127380 (--$call_factory_cast@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@ZULa.c)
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
char __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>::call<bool (*)(winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  char v3; // bl
  __int64 v5; // [rsp+20h] [rbp-60h] BYREF
  __int64 v6[3]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-40h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v6[0] = (__int64)L"Microsoft.Windows.AI.Generative.LanguageModel";
  v6[1] = 45LL;
  winrt::param::hstring::hstring((__int64)v7, v6);
  winrt::get_activation_factory<winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>(&v8, v7);
  if ( v8 && (v9 = 0LL, (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v5 = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v5);
    v6[2] = (__int64)&qword_18042D308;
    _InterlockedIncrement64(&qword_18042D308);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18042D310);
    }
    v3 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>);
    _InterlockedDecrement64(&qword_18042D308);
  }
  else
  {
    v3 = (*a2)((__int64 *)&v8);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  return v3;
}
