/*
 * XREFs of ?v_CanHandleCloseRequest@UwpWindowWrapper@@EEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_08e19f15ae792a297a06aee8f3a7a64f___
 */

char __fastcall UwpWindowWrapper::v_CanHandleCloseRequest(UwpWindowWrapper *this)
{
  char v2; // di
  DWORD CurrentThreadId; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v7[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 232LL))(*((_QWORD *)this + 35));
  v2 = 0;
  v9 = 0;
  *(_QWORD *)v7 = (char *)this - 8;
  *(_QWORD *)&v7[2] = &v9;
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_08e19f15ae792a297a06aee8f3a7a64f___(
         v4,
         CurrentThreadId,
         v7);
  if ( v5 >= 0 )
  {
    return v9 != 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    124LL,
    (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
    (const char *)(unsigned int)v5);
  return v2;
}
