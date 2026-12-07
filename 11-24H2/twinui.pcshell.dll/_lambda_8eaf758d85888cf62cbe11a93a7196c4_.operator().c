/*
 * XREFs of _lambda_8eaf758d85888cf62cbe11a93a7196c4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_8eaf758d85888cf62cbe11a93a7196c4___::Run
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UwpWindowAdded@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_8eaf758d85888cf62cbe11a93a7196c4_::operator()(unsigned int **a1)
{
  RTL_SRWLOCK *v2; // rbx
  BOOL v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(__int64, unsigned int, int); // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(*a1 + 64);
  AcquireSRWLockShared(v2);
  v3 = *((_BYTE *)*a1 + 248) == 0;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  v4 = *((_QWORD *)*a1 + 37);
  v5 = *a1[1];
  v6 = *(__int64 (__fastcall **)(__int64, unsigned int, int))(*(_QWORD *)v4 + 48LL);
  if ( v6 == UwpWindowEventDispatcher::UwpWindowAdded )
  {
    v7 = UwpWindowEventDispatcher::UwpWindowAdded(v4, v5, v3);
  }
  else
  {
    v7 = v6(v4, v5, v3);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    586LL,
    (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
