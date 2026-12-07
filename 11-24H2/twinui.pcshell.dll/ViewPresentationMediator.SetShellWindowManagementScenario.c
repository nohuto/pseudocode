/*
 * XREFs of ?SetShellWindowManagementScenario@ViewPresentationMediator@@UEAAJW4WINDOW_MANAGEMENT_BEHAVIOR_SCENARIO@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableShellWindowManagementBehavior@ViewPresentationMediator@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ViewPresentationMediator::SetShellWindowManagementScenario(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (unsigned int)a3 & a2;
  *(_DWORD *)(a1 + 200) = v5 | *(_DWORD *)(a1 + 200) & ~a2;
  v6 = ViewPresentationMediator::EnableShellWindowManagementBehavior((ViewPresentationMediator *)(a1 - 104), v5, a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      246LL,
      (__int64)"pcshell\\twinui\\viewpresentationmediator\\lib\\viewpresentationmediator.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
