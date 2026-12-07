/*
 * XREFs of ?ReactivateForDrag@CStartExperienceManager@@UEAAJ_K00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportReactivatingForDrag@?$consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2@UDockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K00@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CStartExperienceManager::ReactivateForDrag(
        CStartExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_QWORD *)this + 69) )
  {
    winrt::impl::consume_WindowsUdk_UI_StartScreen_Implementation_IDockedStartController2<winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController>::ReportReactivatingForDrag(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 69,
      a2,
      a3,
      a4);
  }
  return 0LL;
}
