/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4a8036fb16a009a5acaf39ed7add1898___
 * Callers:
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a8036fb16a009a5acaf39ed7add1898_____lambda_4a8036fb16a009a5acaf39ed7add1898___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4a8036fb16a009a5acaf39ed7add1898___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        volatile signed __int32 *a5,
        __int64 a6)
{
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  unsigned int v11; // edi

  v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a8036fb16a009a5acaf39ed7add1898_____lambda_4a8036fb16a009a5acaf39ed7add1898___(
         &a5,
         a6);
  v9 = (__int64)*v8;
  *v8 = 0LL;
  v10 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v10);
  }
  v11 = SHTaskPoolQueueTask(0LL, 2LL, a3, a4, v9, 0LL);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v11;
}
