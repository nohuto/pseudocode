/*
 * XREFs of ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z @ 0x18031FAD0
 * Callers:
 *     ?CreateCreativeForActionReporting@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIrisCreative@Iris@Services@WindowsUdk@winrt@@PEBG000@Z @ 0x180321848 (-CreateCreativeForActionReporting@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIrisC.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x1803268A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@Z @ 0x18031DEB8 (--$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@-$factory_cache_entry@UIrisCreative@Iris.c)
 *     ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z @ 0x180320314 (--R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@Window.c)
 */

// Hidden C++ exception states: #wind=1
winrt::WindowsUdk::Services::Iris::IrisCreative *__fastcall winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative(
        winrt::WindowsUdk::Services::Iris::IrisCreative *this,
        const struct winrt::param::hstring *a2)
{
  const struct winrt::param::hstring *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = a2;
  v5 = &qword_1804D2688;
  _InterlockedIncrement64(&qword_1804D2688);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory> )
  {
    _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(
      &v4,
      this,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>);
    _InterlockedDecrement64(&qword_1804D2688);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804D2688);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::call<_lambda_f2d2bd2f21d3b5d0093a056179f012c2_ &>(
      (__int64)this,
      (__int64)this,
      (__int64)&v4);
  }
  return this;
}
