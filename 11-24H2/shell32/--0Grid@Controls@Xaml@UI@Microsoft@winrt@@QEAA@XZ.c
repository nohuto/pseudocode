/*
 * XREFs of ??0Grid@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ @ 0x1804BC200
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x180201C80 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E2758 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@?$factory_cache_entry@UGrid@Controls@Xaml@UI@Microsoft@winrt@@UIGridFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@Z @ 0x1804BAC3C (--$call@AEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@-$factory_cache_entry@UGrid@Controls@Xam.c)
 *     ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z @ 0x1804BCFD4 (--R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Micro.c)
 */

// Hidden C++ exception states: #wind=4
winrt::Microsoft::UI::Xaml::Controls::Grid *__fastcall winrt::Microsoft::UI::Xaml::Controls::Grid::Grid(
        winrt::Microsoft::UI::Xaml::Controls::Grid *this)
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
  v4[3] = &qword_180748D58;
  _InterlockedIncrement64(&qword_180748D58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory> )
  {
    _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(
      v4,
      &v3,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>);
    _InterlockedDecrement64(&qword_180748D58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180748D58);
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::Grid,winrt::Microsoft::UI::Xaml::Controls::IGridFactory>::call<_lambda_b94d6569fef409326279720e1347fd9f_ &>(
      (__int64)this,
      (__int64)&v3,
      (__int64)v4);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, &v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  if ( v5 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v5);
  if ( v6 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v6);
  return this;
}
