/*
 * XREFs of ?OnForegroundChanged@TouchKeyboardExperienceManager2@@EEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnForegroundChanged@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHWND__@@@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnForegroundChanged(
        TouchKeyboardExperienceManager2 *this,
        CallerIdentity *a2,
        __int64 a3,
        const char *a4)
{
  KeyboardHosting::TabTipAdapter *v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    v5 = KeyboardHosting::TabTipAdapter::OnForegroundChanged(v4, a2, a3, a4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1173LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v5);
    }
  }
}
