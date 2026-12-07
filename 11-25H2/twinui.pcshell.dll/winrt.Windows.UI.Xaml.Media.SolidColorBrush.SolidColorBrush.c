/*
 * XREFs of ??0SolidColorBrush@Media@Xaml@UI@Windows@winrt@@QEAA@AEBUColor@345@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?CreateXamlHost@SharedDesktopBackgroundVisualHost@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_f6412da80843da22cf270b1b12cf80a7_@@@?$factory_cache_entry@USolidColorBrush@Media@Xaml@UI@Windows@winrt@@UISolidColorBrushFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f6412da80843da22cf270b1b12cf80a7_@@@Z
 *     ??R_lambda_cdfc71d4e5fb339911b9247de9cec5c2_@@QEBA@AEBUIXamlSourceFocusNavigationRequestFactory@Hosting@Xaml@UI@Microsoft@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::UI::Xaml::Media::SolidColorBrush *__fastcall winrt::Windows::UI::Xaml::Media::SolidColorBrush::SolidColorBrush(
        winrt::Windows::UI::Xaml::Media::SolidColorBrush *this,
        const struct winrt::Windows::UI::Color *a2)
{
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = (unsigned int *)a2;
  v5 = &qword_18095DC08;
  _InterlockedIncrement64(&qword_18095DC08);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::SolidColorBrush,winrt::Windows::UI::Xaml::Media::ISolidColorBrushFactory> )
  {
    _lambda_cdfc71d4e5fb339911b9247de9cec5c2_::operator()(
      &v4,
      this,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::SolidColorBrush,winrt::Windows::UI::Xaml::Media::ISolidColorBrushFactory>);
    _InterlockedDecrement64(&qword_18095DC08);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095DC08);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Media::SolidColorBrush,winrt::Windows::UI::Xaml::Media::ISolidColorBrushFactory>::call<_lambda_f6412da80843da22cf270b1b12cf80a7_ &>(
      (__int64)this,
      this,
      &v4);
  }
  return this;
}
