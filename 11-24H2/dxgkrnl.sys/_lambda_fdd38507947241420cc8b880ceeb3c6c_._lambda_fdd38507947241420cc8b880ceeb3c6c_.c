/*
 * XREFs of _lambda_fdd38507947241420cc8b880ceeb3c6c_::_lambda_fdd38507947241420cc8b880ceeb3c6c_
 * Callers:
 *     ?VmBusUpdateMonitorMapping@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusVsyncControl@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAttemptOpmVmBusRedirect
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_fdd38507947241420cc8b880ceeb3c6c_::_lambda_fdd38507947241420cc8b880ceeb3c6c_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
