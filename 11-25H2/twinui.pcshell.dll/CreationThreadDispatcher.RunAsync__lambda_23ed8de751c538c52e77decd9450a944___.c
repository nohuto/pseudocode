/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 * Callers:
 *     _lambda_4802900165e5ad3ea79c8ae159d497fd_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c37ce9f170d4da3b3f9d499a18af5893_::__lambda_c37ce9f170d4da3b3f9d499a18af5893_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_34ce1b9f7aa725bcbbd17cec1b787e88_____lambda_34ce1b9f7aa725bcbbd17cec1b787e88___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___(
        volatile int *a1,
        __int64 a2)
{
  volatile int *v3; // rax
  __int64 v4; // r8
  volatile int *v5; // rdx
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  unsigned int v9; // esi
  volatile int *v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v13; // [rsp+70h] [rbp+20h] BYREF
  volatile int *v14; // [rsp+78h] [rbp+28h] BYREF

  v14 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v14, (volatile int *)a2);
  v3 = *(volatile int **)a2;
  *(_QWORD *)a2 = 0LL;
  v11[0] = v3;
  v11[1] = *(volatile int **)(a2 + 8);
  v12 = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef(&v12, v5);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_34ce1b9f7aa725bcbbd17cec1b787e88_____lambda_34ce1b9f7aa725bcbbd17cec1b787e88___(
         &v13,
         (__int64 *)v11);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(3LL, 0LL, 0LL, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  lambda_c37ce9f170d4da3b3f9d499a18af5893_::__lambda_c37ce9f170d4da3b3f9d499a18af5893_(v11);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a2);
  return v9;
}
