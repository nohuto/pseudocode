/*
 * XREFs of ??0StackPanel@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ @ 0x1804C793C
 * Callers:
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804CA4AC (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@?$factory_cache_entry@UStackPanel@Controls@Xaml@UI@Microsoft@winrt@@UIStackPanelFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@Z @ 0x1804C61C8 (--$call@AEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@-$factory_cache_entry@UStackPanel@Contro.c)
 *     ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z @ 0x1804C839C (--R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Micro.c)
 */

winrt::Microsoft::UI::Xaml::Controls::StackPanel *__fastcall winrt::Microsoft::UI::Xaml::Controls::StackPanel::StackPanel(
        winrt::Microsoft::UI::Xaml::Controls::StackPanel *this)
{
  __int64 v3; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v4[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v5; // [rsp+48h] [rbp-18h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h] BYREF

  v4[2] = this;
  *(_QWORD *)this = 0LL;
  v6 = 0LL;
  v5 = 0LL;
  v4[0] = &v6;
  v4[1] = &v5;
  v4[3] = &qword_180764088;
  _InterlockedIncrement64(&qword_180764088);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::StackPanel,winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory> )
  {
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(
      v4,
      &v3,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::StackPanel,winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>);
    _InterlockedDecrement64(&qword_180764088);
  }
  else
  {
    _InterlockedDecrement64(&qword_180764088);
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::StackPanel,winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>::call<_lambda_dbf28d62c67b14cb9807fc7f28fef895_ &>(
      (__int64)this,
      (__int64)&v3,
      (__int64)v4);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, &v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v5);
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
  return this;
}
