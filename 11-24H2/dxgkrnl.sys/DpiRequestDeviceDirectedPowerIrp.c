/*
 * XREFs of DpiRequestDeviceDirectedPowerIrp
 * Callers:
 *     ?PowerRuntimeDeviceDirectedPowerCallback@DXGADAPTER@@QEAAXE@Z
 * Callees:
 *     DpiRequestDevicePowerIrp
 */

int __fastcall DpiRequestDeviceDirectedPowerIrp(__int64 a1, POWER_STATE a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( a2.SystemState == PowerSystemSleeping3 )
  {
    *(_BYTE *)(v2 + 4296) = 1;
  }
  return DpiRequestDevicePowerIrp(v2, a2);
}
