/*
 * XREFs of ?SetResizingState@CTaskWindow@@UEAAXW4WindowResizingState@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?put_WindowResizingState@UwpWindowWrapperBase@@UEAAJW4WindowResizingState@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTaskWindow::SetResizingState(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 504LL);
    if ( (char *)v3 == (char *)UwpWindowWrapperBase::put_WindowResizingState )
    {
      v4 = UwpWindowWrapperBase::put_WindowResizingState(v2, a2);
    }
    else
    {
      v4 = v3();
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1008LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\taskwindow.cpp",
        (const char *)(unsigned int)v4);
    }
  }
}
