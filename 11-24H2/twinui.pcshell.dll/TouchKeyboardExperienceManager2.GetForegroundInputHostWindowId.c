/*
 * XREFs of ?GetForegroundInputHostWindowId@TouchKeyboardExperienceManager2@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForegroundInputHostWindowId@TabTipAdapter@KeyboardHosting@@QEAAJPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetForegroundInputHostWindowId(
        TouchKeyboardExperienceManager2 *this,
        unsigned int *a2)
{
  int ForegroundInputHostWindowId; // ebx
  __int64 v3; // rdx
  KeyboardHosting::TabTipAdapter *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    ForegroundInputHostWindowId = -2147467261;
    v3 = 460LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)ForegroundInputHostWindowId);
    return (unsigned int)ForegroundInputHostWindowId;
  }
  *a2 = 0;
  v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 22);
  if ( !v5 )
  {
    ForegroundInputHostWindowId = -2147467259;
    v3 = 462LL;
    goto LABEL_3;
  }
  ForegroundInputHostWindowId = KeyboardHosting::TabTipAdapter::GetForegroundInputHostWindowId(v5, a2);
  if ( ForegroundInputHostWindowId < 0 )
  {
    v3 = 463LL;
    goto LABEL_3;
  }
  return 0LL;
}
