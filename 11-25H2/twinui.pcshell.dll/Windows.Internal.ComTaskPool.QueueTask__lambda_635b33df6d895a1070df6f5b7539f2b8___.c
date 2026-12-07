/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_635b33df6d895a1070df6f5b7539f2b8___
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_19e03c8e42132b9889cd2e32b251bfc4___
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_635b33df6d895a1070df6f5b7539f2b8_____lambda_635b33df6d895a1070df6f5b7539f2b8___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_635b33df6d895a1070df6f5b7539f2b8___(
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

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_635b33df6d895a1070df6f5b7539f2b8_____lambda_635b33df6d895a1070df6f5b7539f2b8___(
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
