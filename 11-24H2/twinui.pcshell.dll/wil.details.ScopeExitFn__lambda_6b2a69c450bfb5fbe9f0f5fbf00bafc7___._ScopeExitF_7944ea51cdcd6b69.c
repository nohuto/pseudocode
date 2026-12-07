/*
 * XREFs of wil::details::ScopeExitFn__lambda_6b2a69c450bfb5fbe9f0f5fbf00bafc7___::_ScopeExitFn__lambda_6b2a69c450bfb5fbe9f0f5fbf00bafc7___
 * Callers:
 *     _AccessibilityExperienceManager::_OnViewCreated_::_1_::dtor$5
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::ScopeExitFn__lambda_6b2a69c450bfb5fbe9f0f5fbf00bafc7___::_ScopeExitFn__lambda_6b2a69c450bfb5fbe9f0f5fbf00bafc7___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 344LL))(**(_QWORD **)a1, 0LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        930LL,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
