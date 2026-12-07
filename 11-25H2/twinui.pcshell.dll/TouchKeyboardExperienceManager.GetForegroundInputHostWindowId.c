/*
 * XREFs of ?GetForegroundInputHostWindowId@TouchKeyboardExperienceManager@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForegroundInputHostWindowId@TabTipAdapter@KeyboardHosting@@QEAAJPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::GetForegroundInputHostWindowId(
        TouchKeyboardExperienceManager *this,
        unsigned int *a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  int ForegroundInputHostWindowId; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 48);
  if ( !v2 )
  {
    ForegroundInputHostWindowId = -2147467259;
    v4 = 6320LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ForegroundInputHostWindowId);
    return (unsigned int)ForegroundInputHostWindowId;
  }
  ForegroundInputHostWindowId = KeyboardHosting::TabTipAdapter::GetForegroundInputHostWindowId(v2, a2);
  if ( ForegroundInputHostWindowId < 0 )
  {
    v4 = 6321LL;
    goto LABEL_3;
  }
  return 0LL;
}
