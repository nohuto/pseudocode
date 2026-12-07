/*
 * XREFs of ??$QueueTask@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_204bf02a8f14aad90c2733c1ec560609_@@@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_204bf02a8f14aad90c2733c1ec560609_@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_204bf02a8f14aad90c2733c1ec560609_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_204bf02a8f14aad90c2733c1ec560609_>,_lambda_204bf02a8f14aad90c2733c1ec560609_>(
         v11,
         a4);
  v7 = *v5;
  *v5 = 0LL;
  v8 = v11[0];
  if ( v11[0] )
  {
    v11[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v8, v6);
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
