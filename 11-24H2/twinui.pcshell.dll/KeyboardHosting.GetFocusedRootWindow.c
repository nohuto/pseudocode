/*
 * XREFs of ?GetFocusedRootWindow@KeyboardHosting@@YAPEAUHWND__@@XZ
 * Callers:
 *     ?PublishInputHostHiding@TouchKeyboardExperienceManager2@@EEAAJI@Z
 *     ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     memset_0
 */

HWND __fastcall KeyboardHosting::GetFocusedRootWindow(KeyboardHosting *this)
{
  HWND hwndFocus; // rax
  tagGUITHREADINFO pgui; // [rsp+20h] [rbp-68h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  memset_0(&pgui, 0, sizeof(pgui));
  pgui.cbSize = 72;
  GetGUIThreadInfo(0, &pgui);
  hwndFocus = pgui.hwndFocus;
  if ( !pgui.hwndFocus )
  {
    hwndFocus = GetForegroundWindow();
  }
  return GetAncestor(hwndFocus, 2u);
}
