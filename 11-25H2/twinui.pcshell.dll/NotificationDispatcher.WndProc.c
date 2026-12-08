/*
 * XREFs of ?WndProc@NotificationDispatcher@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke
 *     CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall NotificationDispatcher::WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v5; // rbx
  signed __int32 i; // eax
  __int64 *v7; // rsi
  __int64 v8; // r14
  __int64 *v9; // r15
  __int64 *j; // rdi
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64); // rax
  signed __int32 v13; // edx
  __int64 *v15; // rdi
  LONG_PTR v16; // [rsp+20h] [rbp-48h]

  if ( a2 != 1025 )
  {
    return DefWindowProcW(a1, a2, a3, a4);
  }
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v5 = WindowLongPtrW;
  v16 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    for ( i = *(_DWORD *)(WindowLongPtrW + 36);
          i != 0x7FFFFFFF && i != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 36), i + 1, i);
          i = *(_DWORD *)(v5 + 36) )
    {
      ;
    }
    v5 = v16;
  }
  if ( v5 && !*(_BYTE *)(v5 + 88) )
  {
    *(_BYTE *)(v5 + 88) = 1;
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 80));
    v7 = *(__int64 **)(v5 + 48);
    v8 = *(_QWORD *)(v5 + 56);
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 64) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_QWORD *)(v5 + 72) = 0LL;
    if ( v5 != -80 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 80));
    }
    v9 = &v7[v8];
    for ( j = v7; j != v9; ++j )
    {
      v11 = *j;
      v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*j + 24LL);
      if ( v12 == CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke )
      {
        CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke(v11);
      }
      else if ( v12 == CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke )
      {
        CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke(v11);
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD))v12)(v11, 0LL);
      }
    }
    *(_BYTE *)(v5 + 88) = 0;
    AcquireSRWLockShared((PSRWLOCK)(v5 + 80));
    if ( *(_QWORD *)(v5 + 56) )
    {
      PostMessageW(*(HWND *)(v5 + 40), 0x401u, 0LL, 0LL);
    }
    if ( v5 != -80 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(v5 + 80));
    }
    if ( v7 )
    {
      if ( v8 )
      {
        v15 = v7;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15++);
          --v8;
        }
        while ( v8 );
      }
      CoTaskMemFree(v7);
    }
  }
  if ( v5 )
  {
    do
    {
      v13 = *(_DWORD *)(v5 + 36);
    }
    while ( v13 != 0x7FFFFFFF && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 36), v13 - 1, v13) );
    if ( v13 == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v16 + 72LL))(v16, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  return 0LL;
}
