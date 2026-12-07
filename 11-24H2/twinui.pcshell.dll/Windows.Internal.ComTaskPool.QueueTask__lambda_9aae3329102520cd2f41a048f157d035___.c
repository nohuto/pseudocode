/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_9aae3329102520cd2f41a048f157d035___
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa___
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9aae3329102520cd2f41a048f157d035_____lambda_9aae3329102520cd2f41a048f157d035___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_9aae3329102520cd2f41a048f157d035___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4)
{
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // edi
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9aae3329102520cd2f41a048f157d035_____lambda_9aae3329102520cd2f41a048f157d035___(
         &v10,
         a4);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(1LL, 32LL, a3, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}
