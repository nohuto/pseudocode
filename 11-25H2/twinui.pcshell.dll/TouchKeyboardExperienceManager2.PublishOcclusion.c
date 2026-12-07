/*
 * XREFs of ?PublishOcclusion@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOcclusionToCoreInputViewManager@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishOcclusion(
        TouchKeyboardExperienceManager2 *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  KeyboardHosting::TabTipAdapter *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    return KeyboardHosting::TabTipAdapter::NotifyOcclusionToCoreInputViewManager(v3, a2, a3);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1470LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
