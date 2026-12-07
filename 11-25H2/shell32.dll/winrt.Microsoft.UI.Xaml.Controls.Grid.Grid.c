/*
 * XREFs of ??0Grid@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@?$factory_cache_entry@UGrid@Controls@Xaml@UI@Microsoft@winrt@@UIGridFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
winrt::Microsoft::UI::Xaml::Controls::Grid *__fastcall winrt::Microsoft::UI::Xaml::Controls::Grid::Grid(
        winrt::Microsoft::UI::Xaml::Controls::Grid *this)
{
  __int64 v3; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v4[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v5; // [rsp+48h] [rbp-18h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h] BYREF

  v4[2] = this;
  *(_QWORD *)this = 0LL;
  v6 = 0LL;
  v5 = 0LL;
  v4[0] = &v6;
  v4[1] = &v5;
  v4[3] = &qword_1807640A8;
  _InterlockedIncrement64(&qword_1807640A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory> )
  {
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(
      v4,
      &v3,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>);
    _InterlockedDecrement64(&qword_1807640A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807640A8);
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>::call<_lambda_b94d6569fef409326279720e1347fd9f_ &>(
      (__int64)this,
      &v3,
      v4);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, &v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v5);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
  }
  return this;
}
