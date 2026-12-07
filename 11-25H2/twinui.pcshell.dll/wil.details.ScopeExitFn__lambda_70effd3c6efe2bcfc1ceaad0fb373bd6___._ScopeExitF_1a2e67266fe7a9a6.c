/*
 * XREFs of wil::details::ScopeExitFn__lambda_70effd3c6efe2bcfc1ceaad0fb373bd6___::_ScopeExitFn__lambda_70effd3c6efe2bcfc1ceaad0fb373bd6___
 * Callers:
 *     __lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()_::_1_::dtor$2
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ViewCreationTaskFailed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_70effd3c6efe2bcfc1ceaad0fb373bd6___::_ScopeExitFn__lambda_70effd3c6efe2bcfc1ceaad0fb373bd6___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 56LL) + 344LL))(
           *(_QWORD *)(**(_QWORD **)a1 + 56LL),
           0LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v1);
    }
    TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed();
  }
}
