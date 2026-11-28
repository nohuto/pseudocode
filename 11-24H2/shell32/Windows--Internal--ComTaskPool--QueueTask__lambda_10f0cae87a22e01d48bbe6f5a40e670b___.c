/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___ @ 0x1805D4D6C
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1805D853C (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10f0cae87a22e01d48bbe6f5a40e670b_____lambda_10f0cae87a22e01d48bbe6f5a40e670b___ @ 0x1805D4BC8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_10f0cae87a22e.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_10f0cae87a22e01d48bbe6f5a40e670b___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10f0cae87a22e01d48bbe6f5a40e670b_____lambda_10f0cae87a22e01d48bbe6f5a40e670b___(
         v10,
         a4);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v7, v5);
  }
  v8 = SHTaskPoolQueueTask(0LL, 32LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
