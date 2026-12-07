/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___
 * Callers:
 *     ?SetWindowPosition@AccessibilityExperienceManager@@UEAAJIIII@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263_____lambda_9445f458f0d1507106703e79f9044263___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___(
        volatile int *a1,
        volatile int *a2)
{
  __int128 *v2; // r8
  volatile int *v3; // r9
  volatile int *v4; // rdx
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // edi
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  volatile int *v12; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+10h] BYREF
  volatile int *v14; // [rsp+68h] [rbp+18h] BYREF

  v14 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v14, a2);
  v10 = *v2;
  v11 = *((_QWORD *)v2 + 2);
  v12 = v3;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v12, v4);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263_____lambda_9445f458f0d1507106703e79f9044263___(
         &v13,
         (__int64)&v10);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(3LL, 0LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v14);
  return v8;
}
