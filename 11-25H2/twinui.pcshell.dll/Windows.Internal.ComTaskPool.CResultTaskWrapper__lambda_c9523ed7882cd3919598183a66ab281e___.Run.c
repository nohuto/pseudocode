/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c9523ed7882cd3919598183a66ab281e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivationRequestedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_c9523ed7882cd3919598183a66ab281e___::Run(
        __int64 a1)
{
  std::_Ref_count_base ***v2; // rcx
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivationRequestedEventArgs *v3; // rdx
  int v4; // eax
  int v5; // ebx
  int *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(std::_Ref_count_base ****)(*(_QWORD *)(a1 + 16) + 296LL);
  v3 = **(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivationRequestedEventArgs ***)(a1 + 24);
  if ( (*v2)[9] == (std::_Ref_count_base *)UwpWindowEventDispatcher::UwpWindowActivationRequested )
  {
    v4 = UwpWindowEventDispatcher::UwpWindowActivationRequested(v2, v3);
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(std::_Ref_count_base ***, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivationRequestedEventArgs *))(*v2)[9])(
           v2,
           v3);
  }
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      812LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v4);
  }
  result = *(int **)(a1 + 32);
  *result = v5;
  return result;
}
