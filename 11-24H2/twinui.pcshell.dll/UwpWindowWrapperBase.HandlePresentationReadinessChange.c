/*
 * XREFs of ?HandlePresentationReadinessChange@UwpWindowWrapperBase@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?Clear@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 */

void __fastcall UwpWindowWrapperBase::HandlePresentationReadinessChange(UwpWindowWrapperBase *this, __int64 a2)
{
  _QWORD *v4; // rbx
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, char *); // rax
  char *v8; // rdx
  int v9; // r8d
  char v10; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 33) + 208LL))(*((_QWORD *)this + 33), &SRWLock);
  v4 = (_QWORD *)((char *)this + 344);
  v5 = (_DWORD *)((char *)this + 352);
  if ( *((_QWORD *)this + 43) && !*v5 )
  {
    goto LABEL_13;
  }
  if ( a2 == 36 )
  {
    v9 = 4;
    goto LABEL_18;
  }
  if ( a2 == 38 )
  {
    v9 = 2;
LABEL_18:
    UwpWindowReadyState::WaitFlags::Clear((int *)this + 88, (__int64 *)this + 43, v9);
  }
  if ( *v4 )
  {
    if ( !*v5 )
    {
      UwpWindowReadyState::_WaitForUnfreezeIfNecessary((UwpWindowWrapperBase *)((char *)this + 344));
    }
    if ( *v4 && !*v5 )
    {
      v10 = 1;
      v6 = *((_QWORD *)this + 53);
      if ( v6 )
      {
        v7 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 16LL);
        v8 = &v10;
        if ( v7 == std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call )
        {
          std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call(v6, &v10);
          goto LABEL_13;
        }
      }
      else
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      v7(v6, v8);
    }
  }
LABEL_13:
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
