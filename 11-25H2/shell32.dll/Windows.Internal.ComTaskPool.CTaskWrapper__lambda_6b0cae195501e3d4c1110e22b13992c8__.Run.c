/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b0cae195501e3d4c1110e22b13992c8_>::Run(
        __int64 a1)
{
  volatile signed __int32 *v1[42]; // [rsp+20h] [rbp-168h] BYREF

  FileExplorerTelemetry::SendTo::TransferToCurrentThread(
    *(_QWORD *)(a1 + 32),
    (struct wil::details::IFailureCallback *)v1);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v1);
  FileExplorerTelemetry::SendTo::~SendTo(v1);
}
