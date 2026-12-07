/*
 * XREFs of ?PublishEyeControlState@TouchKeyboardExperienceManager2@@EEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnEyeControlStateChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishEyeControlState(
        TouchKeyboardExperienceManager2 *this,
        __int64 a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    return KeyboardHosting::TabTipAdapter::OnEyeControlStateChanged(v2, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1302LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
