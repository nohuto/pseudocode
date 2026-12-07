/*
 * XREFs of IsExemptInjectionDevice
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsExemptInjectionDevice(__int64 a1, __int64 a2, __int64 a3)
{
  return a1 == *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20512);
}
