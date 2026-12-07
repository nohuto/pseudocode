/*
 * XREFs of ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callers:
 *     ?OnTabTipRegistryChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?OnThemeOrHighContrastChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateVisibileViewsBorder@TextUIController@KeyboardHosting@@QEAAJXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager2::UpdateVisibileViewsBorder(TouchKeyboardExperienceManager2 *this)
{
  KeyboardHosting::TextUIController *v1; // rcx
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 56);
  if ( !v1 )
  {
    return 0LL;
  }
  updated = KeyboardHosting::TextUIController::UpdateVisibileViewsBorder(v1);
  v3 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1039LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
