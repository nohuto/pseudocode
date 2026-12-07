/*
 * XREFs of _lambda_c945cbe0743da4d333a597ee0eece91a_::_lambda_c945cbe0743da4d333a597ee0eece91a_
 * Callers:
 *     ?VmBusUpdateMonitorMapping@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusVsyncControl@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAttemptOpmVmBusRedirect
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_c945cbe0743da4d333a597ee0eece91a_::_lambda_c945cbe0743da4d333a597ee0eece91a_(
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
