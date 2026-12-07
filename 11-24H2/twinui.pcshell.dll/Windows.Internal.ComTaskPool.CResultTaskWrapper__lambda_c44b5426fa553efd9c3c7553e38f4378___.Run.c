/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c44b5426fa553efd9c3c7553e38f4378___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UwpWindowActivating@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivatingEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c44b5426fa553efd9c3c7553e38f4378___::Run(
        __int64 a1)
{
  UwpWindowEventDispatcher *v2; // rcx
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivatingEventArgs *v3; // rdx
  int v4; // eax
  int v5; // ebx
  int *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(UwpWindowEventDispatcher **)(*(_QWORD *)(a1 + 16) + 296LL);
  v3 = **(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivatingEventArgs ***)(a1 + 24);
  if ( *(__int64 (__fastcall **)(UwpWindowEventDispatcher *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivatingEventArgs *))(*(_QWORD *)v2 + 80LL) == UwpWindowEventDispatcher::UwpWindowActivating )
  {
    v4 = UwpWindowEventDispatcher::UwpWindowActivating(v2, v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(UwpWindowEventDispatcher *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivatingEventArgs *))(*(_QWORD *)v2 + 80LL))(
           v2,
           v3);
  }
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      821LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  result = *(int **)(a1 + 32);
  *result = v5;
  return result;
}
