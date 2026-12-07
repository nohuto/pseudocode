/*
 * XREFs of _lambda_6a43264b6f0a6819dc1062b3b8003837_::operator()
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_6a43264b6f0a6819dc1062b3b8003837___
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_6a43264b6f0a6819dc1062b3b8003837_::operator()(_QWORD **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[15] + 112LL))((*a1)[15], *a1[1], 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1294LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
