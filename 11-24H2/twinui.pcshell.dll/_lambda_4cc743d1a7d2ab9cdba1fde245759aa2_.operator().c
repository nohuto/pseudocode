/*
 * XREFs of _lambda_4cc743d1a7d2ab9cdba1fde245759aa2_::operator()
 * Callers:
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___::Invoke
 * Callees:
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_4cc743d1a7d2ab9cdba1fde245759aa2_::operator()(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // edi
  int Window; // eax
  unsigned int v6; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v10 = 0LL;
  Window = CWin32ApplicationView::GetWindow((CWin32ApplicationView *)(*a1 + 152LL), &v10);
  v6 = Window;
  if ( Window >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD *, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, v10, a1 + 1, a1[3]);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      411LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)Window);
    return v6;
  }
}
