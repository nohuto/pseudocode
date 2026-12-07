/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a79a1f45c30c14fa7b293f8724b2270e___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = InputDialMenuStateModel::_ProcessFocusChangedEvent(
         *(InputDialMenuStateModel **)(a1 + 16),
         *(CallerIdentity **)(a1 + 24));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1086LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v1);
  }
}
