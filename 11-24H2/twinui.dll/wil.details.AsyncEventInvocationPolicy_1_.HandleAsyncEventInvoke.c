/*
 * XREFs of ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z
 * Callers:
 *     ?AsyncEventWorkCallback@?$EventInvocationContext@$00@details@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
        _BYTE *a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3)
{
  char v6; // si
  bool v7; // zf
  RTL_SRWLOCK *v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // rbx
  void (__fastcall ***v10)(_QWORD, __int64); // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  do
  {
    AcquireSRWLockExclusive(a2);
    v7 = *a3 == 0LL;
    v8 = a2;
    v11 = a2;
    if ( v7 )
    {
      *a1 = 0;
      v6 = 1;
    }
    else
    {
      v10 = 0LL;
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        &v10,
        a3);
      v9 = v10;
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        (void (__fastcall ****)(_QWORD, __int64))a3,
        v10 + 1);
      if ( !*a3 )
      {
        a3[1] = a3;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v9)[1])(v9);
      if ( v9 )
      {
        (**v9)(v9, 1LL);
      }
      v8 = v11;
    }
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
  }
  while ( !v6 );
}
