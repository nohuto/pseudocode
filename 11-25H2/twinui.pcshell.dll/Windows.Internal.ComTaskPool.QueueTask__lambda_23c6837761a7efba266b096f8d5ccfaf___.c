/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_23c6837761a7efba266b096f8d5ccfaf___
 * Callers:
 *     ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23c6837761a7efba266b096f8d5ccfaf_____lambda_23c6837761a7efba266b096f8d5ccfaf___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_23c6837761a7efba266b096f8d5ccfaf___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  unsigned int v10; // edi
  volatile signed __int32 *v12; // [rsp+30h] [rbp-18h] BYREF

  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23c6837761a7efba266b096f8d5ccfaf_____lambda_23c6837761a7efba266b096f8d5ccfaf___(
         &v12,
         a4);
  v8 = (__int64)*v7;
  *v7 = 0LL;
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
  }
  v10 = SHTaskPoolQueueTask(0LL, 2LL, a3, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v10;
}
