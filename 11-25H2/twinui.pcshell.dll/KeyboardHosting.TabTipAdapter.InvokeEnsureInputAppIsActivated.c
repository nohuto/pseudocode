/*
 * XREFs of ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(
        KeyboardHosting::TabTipAdapter *this)
{
  TouchKeyboardExperienceManager *v1; // rcx
  __int64 (*v2)(void); // rax
  int IsActivated; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (TouchKeyboardExperienceManager *)*((_QWORD *)this + 9);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 56LL);
  if ( (char *)v2 == (char *)TouchKeyboardExperienceManager::EnsureInputAppIsActivated )
  {
    IsActivated = TouchKeyboardExperienceManager::EnsureInputAppIsActivated(v1);
  }
  else
  {
    IsActivated = v2();
  }
  v4 = IsActivated;
  if ( IsActivated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    133LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)IsActivated);
  return v4;
}
