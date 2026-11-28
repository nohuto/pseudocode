/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf_____lambda_7888fcd48290eda81f7ecdf94ed508cf___ @ 0x1802010C8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7888fcd48290eda81f7ecdf94ed508cf___ @ 0x1802017B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_7888fcd48290eda81f7ecdf94ed508cf___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1802027DC (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf_____lambda_7888fcd48290eda81f7ecdf94ed508cf___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _OWORD *v5; // rbx
  _OWORD *v6; // rdi
  __int128 v7; // xmm1

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v4 = 8LL;
  v5 = (_OWORD *)(a1 + 352);
  v6 = (_OWORD *)(a2 + 336);
  do
  {
    *v5 = *v6;
    v5[1] = v6[1];
    v5[2] = v6[2];
    v5[3] = v6[3];
    v5[4] = v6[4];
    v5[5] = v6[5];
    v5[6] = v6[6];
    v5 += 8;
    v7 = v6[7];
    v6 += 8;
    *(v5 - 1) = v7;
    --v4;
  }
  while ( v4 );
  *(_QWORD *)a1 = &off_1803E88F0;
  return a1;
}
