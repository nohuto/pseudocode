/*
 * XREFs of wil::details::ScopeExitFn__lambda_d170cce534a426b9b7fab4c8bef83ff3___::_ScopeExitFn__lambda_d170cce534a426b9b7fab4c8bef83ff3___
 * Callers:
 *     __lambda_ce6b9c345a3d36a68aa82068d567a37e_::operator()_::_1_::dtor$2
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ViewCreationTaskFailed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::ScopeExitFn__lambda_d170cce534a426b9b7fab4c8bef83ff3___::_ScopeExitFn__lambda_d170cce534a426b9b7fab4c8bef83ff3___(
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
        5624LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
    }
    TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed();
  }
}
