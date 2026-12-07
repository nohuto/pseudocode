/*
 * XREFs of ?OnTouchKeyboardInvoked@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnKeyboardButtonRequestShow@TouchKeyboardExperienceManager2@@UEAAJXZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnTouchKeyboardInvoked(TouchKeyboardExperienceManager2 *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TouchKeyboardExperienceManager2::OnKeyboardButtonRequestShow((TouchKeyboardExperienceManager2 *)((char *)this - 80));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1156LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v1);
  }
}
