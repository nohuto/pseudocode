/*
 * XREFs of ??0_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEAA@AEAW4NavigationSource@FileExplorerTelemetryBase@@AEAHAEAVActionDetails@FileExplorerTelemetryCommon@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@@Z @ 0x18020C60C
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x18020C35C (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 * Callees:
 *     <none>
 */

_lambda_3d6f3f1af833d9e94bdb866de385a54b_ *__fastcall _lambda_3d6f3f1af833d9e94bdb866de385a54b_::_lambda_3d6f3f1af833d9e94bdb866de385a54b_(
        _lambda_3d6f3f1af833d9e94bdb866de385a54b_ *this,
        enum FileExplorerTelemetryBase::NavigationSource *a2,
        int *a3,
        struct FileExplorerTelemetryCommon::ActionDetails *a4,
        struct IShellItem **a5,
        struct IUnknown **a6)
{
  _lambda_3d6f3f1af833d9e94bdb866de385a54b_ *result; // rax

  *((_QWORD *)this + 3) = a5;
  *((_QWORD *)this + 4) = a6;
  result = this;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a4;
  return result;
}
