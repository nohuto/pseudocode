/*
 * XREFs of ??$call@P6A?AUhstring@winrt@@AEBUILanguageStatics@Globalization@Windows@2@@Z@?$factory_cache_entry@ULanguage@Globalization@Windows@winrt@@UILanguageStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUhstring@2@AEBUILanguageStatics@Globalization@Windows@2@@Z@Z @ 0x180126E70
 * Callers:
 *     ?CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ @ 0x180129DB0 (-CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180042F58 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180061559 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Globalization::Language,winrt::Windows::Globalization::ILanguageStatics>::call<winrt::hstring (*)(winrt::Windows::Globalization::ILanguageStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  int v6; // [rsp+20h] [rbp-39h] BYREF
  __int64 v7; // [rsp+28h] [rbp-31h] BYREF
  int v8; // [rsp+34h] [rbp-25h] BYREF
  __int64 v9[3]; // [rsp+38h] [rbp-21h] BYREF
  int v10; // [rsp+50h] [rbp-9h] BYREF
  __int128 v11; // [rsp+58h] [rbp-1h]
  _QWORD v12[4]; // [rsp+68h] [rbp+Fh] BYREF
  void (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+2Fh] BYREF
  void (__fastcall ***v14)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  __int64 v15; // [rsp+98h] [rbp+3Fh] BYREF

  v7 = a2;
  v9[0] = (__int64)L"Windows.Globalization.Language";
  v9[1] = 30LL;
  winrt::param::hstring::hstring((__int64)v12, v9);
  v14 = 0LL;
  v10 = 0;
  v11 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    v12,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Globalization::ILanguageStatics>,
    (__int64)&v14);
  winrt::check_hresult(&v8, v6, (__int64)&v10);
  v13 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
  if ( v14 && (v15 = 0LL, (**v14)(v14, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v15), (v7 = v15) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
    v9[2] = (__int64)&qword_18042D2C8;
    _InterlockedIncrement64(&qword_18042D2C8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Globalization::Language,winrt::Windows::Globalization::ILanguageStatics>,
            (signed __int64)v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18042D2D0);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Globalization::Language,winrt::Windows::Globalization::ILanguageStatics>);
    _InterlockedDecrement64(&qword_18042D2C8);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v13);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v13);
  return a2;
}
