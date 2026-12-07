/*
 * XREFs of ?GetCurrentTextSelectionRect@TouchKeyboardExperienceManager2@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetCurrentTextSelectionRect(
        TouchKeyboardExperienceManager2 *this,
        struct tagRECT *a2)
{
  int CurrentTextSelectionRect; // ebx
  __int64 v3; // rdx
  KeyboardHosting::TabTipAdapter *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    CurrentTextSelectionRect = -2147467261;
    v3 = 450LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)CurrentTextSelectionRect);
    return (unsigned int)CurrentTextSelectionRect;
  }
  *a2 = 0LL;
  v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 22);
  if ( !v5 )
  {
    CurrentTextSelectionRect = -2147467259;
    v3 = 452LL;
    goto LABEL_3;
  }
  CurrentTextSelectionRect = KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(v5, a2);
  if ( CurrentTextSelectionRect < 0 )
  {
    v3 = 453LL;
    goto LABEL_3;
  }
  return 0LL;
}
