/*
 * XREFs of ?OnIdleStateChanged@UwpWindowEventDispatcher@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetRegistration@UwpWindowWrapperBase@@UEAA?AV?$shared_ptr@UViewEventRegistration@@@std@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UwpWindowEventDispatcher::OnIdleStateChanged(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  __int64 *Ptr; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rcx
  _QWORD *(__fastcall *v9)(__int64, __int64 *); // rax
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = this + 36;
  AcquireSRWLockExclusive(this + 36);
  Ptr = (__int64 *)this[23].Ptr;
  v7 = (__int64 *)this[24].Ptr;
  try
  {
    while ( Ptr != v7 )
    {
      v8 = *Ptr;
      v9 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)*Ptr + 264LL);
      if ( v9 == UwpWindowWrapperBase::GetRegistration )
      {
        UwpWindowWrapperBase::GetRegistration(v8, &v12);
      }
      else
      {
        v9(v8, &v12);
      }
      if ( (*(_BYTE *)(v12 + 16) & 2) == 0 )
      {
        v10 = *(_QWORD *)*Ptr;
        if ( a2 )
        {
          (*(void (**)(void))(v10 + 376))();
        }
        else
        {
          (*(void (**)(void))(v10 + 384))();
        }
      }
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
      ++Ptr;
    }
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FE,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v5);
  }
  return result;
}
