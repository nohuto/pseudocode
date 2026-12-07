/*
 * XREFs of ACPIDeviceNotifyWakeEventDevice
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceInitializePowerRequest
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ACPIDeviceNotifyWakeEventDevice(__int64 a1, char a2)
{
  __int64 (__fastcall *v2)(__int64, __int64 *); // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(unsigned int *)(a1 + 976);
  v2 = *(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 984);
  v3 = *(_QWORD *)(a1 + 992);
  BYTE4(v5) = a2;
  return v2(v3, &v5);
}
