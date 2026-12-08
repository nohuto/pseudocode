/*
 * XREFs of ?DispatchNotifications@NotificationDispatcher@@QEAAXXZ
 * Callers:
 *     ?FlushChangeNotifications@ApplicationViewManagerVisibilityDebouncer@@UEAAJXZ
 *     ?FlushChangeNotifications@CApplicationViewManager@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke
 *     CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotificationDispatcher::DispatchNotifications(NotificationDispatcher *this)
{
  RTL_SRWLOCK *v2; // rbp
  __int64 *v3; // rdi
  __int64 v4; // r14
  __int64 *v5; // r15
  __int64 *i; // rsi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64); // rax
  __int64 *v9; // rbx

  if ( !*((_BYTE *)this + 88) )
  {
    *((_BYTE *)this + 88) = 1;
    v2 = (RTL_SRWLOCK *)((char *)this + 80);
    AcquireSRWLockExclusive((PSRWLOCK)this + 10);
    v3 = (__int64 *)*((_QWORD *)this + 6);
    v4 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    v5 = &v3[v4];
    for ( i = v3; i != v5; ++i )
    {
      v7 = *i;
      v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 24LL);
      if ( v8 == CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke )
      {
        CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke(v7);
      }
      else if ( v8 == CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke )
      {
        CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke(v7);
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD))v8)(v7, 0LL);
      }
    }
    *((_BYTE *)this + 88) = 0;
    AcquireSRWLockShared(v2);
    if ( *((_QWORD *)this + 7) )
    {
      PostMessageW(*((HWND *)this + 5), 0x401u, 0LL, 0LL);
    }
    if ( v2 )
    {
      ReleaseSRWLockShared(v2);
    }
    if ( v3 )
    {
      if ( v4 )
      {
        v9 = v3;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9++);
          --v4;
        }
        while ( v4 );
      }
      CoTaskMemFree(v3);
    }
  }
}
