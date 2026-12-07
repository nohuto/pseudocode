/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_6016a4952a1cba8173ba454c267c23ee___
 * Callers:
 *     ?DispatchToImmersiveShellThread@?$produce@UImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIImmersiveShellThreadDispatcher@34567@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_00240b7ecf0f21591ff2c0aa4694bf15_::__lambda_00240b7ecf0f21591ff2c0aa4694bf15_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_00240b7ecf0f21591ff2c0aa4694bf15_____lambda_00240b7ecf0f21591ff2c0aa4694bf15___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_6016a4952a1cba8173ba454c267c23ee___(
        volatile int *a1,
        volatile int *a2,
        unsigned int a3)
{
  volatile int *v6; // rdx
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  unsigned int v10; // edi
  winrt::impl::implements_delegate_base *v12; // [rsp+30h] [rbp-10h] BYREF
  volatile int *v13; // [rsp+38h] [rbp-8h] BYREF
  volatile signed __int32 *v14; // [rsp+60h] [rbp+20h] BYREF
  volatile int *v15; // [rsp+68h] [rbp+28h] BYREF

  v15 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v15, a2);
  v12 = *(winrt::impl::implements_delegate_base **)a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v12);
  v13 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v13, v6);
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_00240b7ecf0f21591ff2c0aa4694bf15_____lambda_00240b7ecf0f21591ff2c0aa4694bf15___(
         &v14,
         &v12,
         -a3);
  v8 = (__int64)*v7;
  *v7 = 0LL;
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
  }
  v10 = SHTaskPoolQueueTask(3LL, a3 != 0 ? 2 : 0, a3, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  lambda_00240b7ecf0f21591ff2c0aa4694bf15_::__lambda_00240b7ecf0f21591ff2c0aa4694bf15_((volatile int **)&v12);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
  return v10;
}
