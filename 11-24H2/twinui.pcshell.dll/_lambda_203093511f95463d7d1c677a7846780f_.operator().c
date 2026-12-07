/*
 * XREFs of _lambda_203093511f95463d7d1c677a7846780f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_203093511f95463d7d1c677a7846780f___::Run
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_203093511f95463d7d1c677a7846780f_::operator()(_QWORD **a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*a1)[16];
  if ( !v2 )
  {
    v3 = -2147467259;
    v4 = 1293LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 72LL))(v2, *a1[1]);
  if ( v3 < 0 )
  {
    v4 = 1294LL;
    goto LABEL_3;
  }
  return 0LL;
}
