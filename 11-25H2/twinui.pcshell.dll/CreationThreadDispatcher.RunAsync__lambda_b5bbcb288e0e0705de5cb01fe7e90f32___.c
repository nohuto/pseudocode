/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_b5bbcb288e0e0705de5cb01fe7e90f32___
 * Callers:
 *     ?NotifyWorkspaceRect@AccessibilityExperienceManager@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486_____lambda_cff52597f8fe2439634647fde85cc486___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_b5bbcb288e0e0705de5cb01fe7e90f32___(
        volatile int *a1,
        volatile int *a2)
{
  volatile int *v2; // r8
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // esi
  volatile int *v8; // rdx
  volatile int *v10; // [rsp+30h] [rbp-18h] BYREF
  volatile int *v11[2]; // [rsp+38h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 11), a2);
  }
  v10 = v2;
  v11[0] = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)v11, a2);
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486_____lambda_cff52597f8fe2439634647fde85cc486___(
         &v12,
         &v10);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v6);
  }
  v7 = SHTaskPoolQueueTask(3LL, 0LL, 0LL, 0LL, v5, 0LL);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v11);
  if ( a1 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(
      (__int64)a1,
      v8);
  }
  return v7;
}
