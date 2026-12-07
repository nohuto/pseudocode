/*
 * XREFs of ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::EnsureInputAppIsActivated(TouchKeyboardExperienceManager2 *this)
{
  KeyboardHosting::InputAppLifecycleController *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (KeyboardHosting::InputAppLifecycleController *)*((_QWORD *)this + 37);
  if ( v1 )
  {
    return KeyboardHosting::InputAppLifecycleController::EnsureInputAppIsReady(v1);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    496LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
