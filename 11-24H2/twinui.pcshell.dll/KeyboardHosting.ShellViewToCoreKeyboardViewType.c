/*
 * XREFs of ?ShellViewToCoreKeyboardViewType@KeyboardHosting@@YA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4ShellView@Shell@6WindowsUdk@winrt@@@Z
 * Callers:
 *     ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 */

__int64 __fastcall KeyboardHosting::ShellViewToCoreKeyboardViewType(int a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx
  const char *v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v2 = a1 - 12;
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 4LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return 2LL;
  }
  if ( v4 != 5 )
  {
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x70,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\ViewTypeHelper.h",
      "Unexpected ShellView",
      v6);
  }
  return 13LL;
}
