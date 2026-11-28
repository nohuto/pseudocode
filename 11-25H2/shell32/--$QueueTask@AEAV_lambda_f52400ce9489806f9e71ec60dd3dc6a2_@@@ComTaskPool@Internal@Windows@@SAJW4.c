/*
 * XREFs of ??$QueueTask@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Z @ 0x1804FF44C
 * Callers:
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1805068C0 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Z @ 0x1804FF2D0 (--$Make@V-$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Win.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>(
        __int64 a1,
        const struct _lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *a2)
{
  __int64 *v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>,_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>(
         &v9,
         a2);
  v4 = *v2;
  *v2 = 0LL;
  v5 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v5, v3);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
