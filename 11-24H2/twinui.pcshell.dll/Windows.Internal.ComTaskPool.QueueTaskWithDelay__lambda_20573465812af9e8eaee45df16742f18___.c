/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_20573465812af9e8eaee45df16742f18___
 * Callers:
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20573465812af9e8eaee45df16742f18_____lambda_20573465812af9e8eaee45df16742f18___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_20573465812af9e8eaee45df16742f18___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        volatile signed __int32 *a6)
{
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  unsigned int v11; // edi
  volatile signed __int32 *v13; // [rsp+30h] [rbp-18h] BYREF

  v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20573465812af9e8eaee45df16742f18_____lambda_20573465812af9e8eaee45df16742f18___(
         &v13,
         a6);
  v9 = (__int64)*v8;
  *v8 = 0LL;
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v10);
  }
  v11 = SHTaskPoolQueueTask(0LL, 2LL, a3, a4, v9, a5);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v11;
}
