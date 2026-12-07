/*
 * XREFs of ?v_ContinueDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTitleBarInvoker::v_ContinueDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 34);
  if ( !v2 )
  {
    return 2147500037LL;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT))(*(_QWORD *)v2 + 80LL))(v2, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      465LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
