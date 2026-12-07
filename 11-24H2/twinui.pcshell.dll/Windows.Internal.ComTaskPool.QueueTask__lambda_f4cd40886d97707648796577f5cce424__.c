/*
 * XREFs of ??$QueueTask@V_lambda_f4cd40886d97707648796577f5cce424_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f4cd40886d97707648796577f5cce424_@@@Z
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_f4cd40886d97707648796577f5cce424_@@@ComTaskPool@Internal@Windows@@V_lambda_f4cd40886d97707648796577f5cce424_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f4cd40886d97707648796577f5cce424_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_f4cd40886d97707648796577f5cce424_@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f4cd40886d97707648796577f5cce424_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // edi
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f4cd40886d97707648796577f5cce424_>,_lambda_f4cd40886d97707648796577f5cce424_>(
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
