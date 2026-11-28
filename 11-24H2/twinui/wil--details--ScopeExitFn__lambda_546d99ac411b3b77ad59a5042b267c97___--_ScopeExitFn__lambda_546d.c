/*
 * XREFs of wil::details::ScopeExitFn__lambda_546d99ac411b3b77ad59a5042b267c97___::_ScopeExitFn__lambda_546d99ac411b3b77ad59a5042b267c97___ @ 0x180150494
 * Callers:
 *     __lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()_::_1_::dtor$0 @ 0x1803BAA54 (__lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_546d99ac411b3b77ad59a5042b267c97___::_ScopeExitFn__lambda_546d99ac411b3b77ad59a5042b267c97___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 344LL))(**(_QWORD **)a1, 0LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
