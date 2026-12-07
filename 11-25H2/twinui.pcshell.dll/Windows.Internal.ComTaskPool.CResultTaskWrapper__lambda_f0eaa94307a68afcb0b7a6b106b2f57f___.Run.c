/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f0eaa94307a68afcb0b7a6b106b2f57f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UwpWindowVisibilityChanged@UwpWindowEventDispatcher@@UEAAJPEAUIWindowVisibilityChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f0eaa94307a68afcb0b7a6b106b2f57f___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  __int64 (***v3)(void); // rdx
  int v4; // eax
  int v5; // ebx
  int *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 16) + 296LL);
  v3 = **(__int64 (*****)(void))(a1 + 24);
  if ( *((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (***)(void)))v2->Ptr + 11) == UwpWindowEventDispatcher::UwpWindowVisibilityChanged )
  {
    v4 = UwpWindowEventDispatcher::UwpWindowVisibilityChanged(v2, v3);
  }
  else
  {
    v4 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (***)(void)))v2->Ptr + 11))(v2, v3);
  }
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      613LL,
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
