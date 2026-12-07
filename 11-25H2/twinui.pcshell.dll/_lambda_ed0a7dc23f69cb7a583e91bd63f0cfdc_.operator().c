/*
 * XREFs of _lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc_::operator()
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___::_ScopeExitFn__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc_::operator()(_QWORD **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[16] + 40LL))((*a1)[16], *a1[1], *a1[2]);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1049LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
