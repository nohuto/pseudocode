/*
 * XREFs of ExpressCheckForPendingTransactions
 * Callers:
 *     ExpressWaitForPendingTransactions
 *     PciPowerDownDeviceByPolicy
 *     PciPowerDownDeviceTimerDpc
 * Callees:
 *     PciReadDeviceConfig
 */

bool __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  __int64 v1; // rcx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 64) + 10, 2u);
  return (v3 & 0x20) != 0;
}
