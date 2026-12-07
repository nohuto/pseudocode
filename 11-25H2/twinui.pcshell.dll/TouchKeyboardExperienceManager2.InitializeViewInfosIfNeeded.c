/*
 * XREFs of ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager2::InitializeViewInfosIfNeeded(TouchKeyboardExperienceManager2 *this)
{
  const char *v2; // r9
  KeyboardHosting::TextUIController *v3; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    v3 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 38);
    if ( v3 )
    {
      result = KeyboardHosting::TextUIController::InitializeViewInfosIfNeeded(v3);
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35C,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                           v2);
  }
  return result;
}
