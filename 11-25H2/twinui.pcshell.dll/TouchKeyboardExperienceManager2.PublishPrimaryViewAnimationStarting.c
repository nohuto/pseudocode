/*
 * XREFs of ?PublishPrimaryViewAnimationStarting@TouchKeyboardExperienceManager2@@EEAAJAEBUtagRECT@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPrimaryViewAnimationStarting@TabTipAdapter@KeyboardHosting@@QEAAJAEBUtagRECT@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishPrimaryViewAnimationStarting(
        TouchKeyboardExperienceManager2 *this,
        const struct tagRECT *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    return KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(v3, a2, a3);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1537LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
