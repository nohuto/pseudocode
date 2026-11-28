/*
 * XREFs of ?TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804D6020
 * Callers:
 *     _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator() @ 0x1804D5180 (_lambda_94d58465ff8166f325ad5a14ed5e623c_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804D5950 (-Run@-$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1804D4D24 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

struct wil::details::IFailureCallback *__fastcall FileExplorerTelemetry::SendTo::TransferToCurrentThread(
        __int64 a1,
        struct wil::details::IFailureCallback *a2)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a2,
    a1,
    **(_DWORD **)(a1 + 272) == 1);
  *(_QWORD *)a2 = &FileExplorerTelemetry::SendTo::`vftable';
  return a2;
}
