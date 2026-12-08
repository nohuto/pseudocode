/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ed661cab4c0748bde0f8672b00db087b___
 * Callers:
 *     ?UpdateWindowState@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@W4GameBarWindowState@3456@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b_____lambda_ed661cab4c0748bde0f8672b00db087b___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ed661cab4c0748bde0f8672b00db087b___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  unsigned int v12; // edi
  volatile signed __int32 *v14; // [rsp+30h] [rbp-18h] BYREF

  v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b_____lambda_ed661cab4c0748bde0f8672b00db087b___(
         &v14,
         a4);
  v10 = (__int64)*v9;
  *v9 = 0LL;
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
  }
  v12 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v10, 0LL);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v12;
}
