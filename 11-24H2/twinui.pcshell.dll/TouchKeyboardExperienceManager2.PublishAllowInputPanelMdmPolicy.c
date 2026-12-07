/*
 * XREFs of ?PublishAllowInputPanelMdmPolicy@TouchKeyboardExperienceManager2@@EEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAllowInputPanelMdmPolicyUpdated@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishAllowInputPanelMdmPolicy(
        TouchKeyboardExperienceManager2 *this,
        __int64 a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    LOBYTE(a2) = (_DWORD)a2 != 0;
    return KeyboardHosting::TabTipAdapter::OnAllowInputPanelMdmPolicyUpdated(v2, a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1308LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
