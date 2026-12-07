/*
 * XREFs of ACPIGlobalInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGetUsedDebuggingDevices
 *     ACPILoadFindRSDT
 *     WPP_RECORDER_SF_q
 */

void *ACPIGlobalInitialize()
{
  __int64 RSDT; // rbx

  AcpiHalDispatchTable = 1094930505;
  qword_14008B8B8 = (__int64)ACPIGpeHalEnableDisableEvents;
  dword_14008B8B4 = 2;
  qword_14008B8C0 = (__int64)ACPIEnableInitializeACPI;
  qword_14008B8C8 = (__int64)ACPIWakeEnableWakeEvents;
  qword_14008B8D0 = (__int64)ACPIWakeMarkHiberPhase;
  ((void (__fastcall *)(int *, __int64 *))HalDispatchTable->HalInitPowerManagement)(
    &AcpiHalDispatchTable,
    &PmHalDispatchTable);
  RSDT = ACPILoadFindRSDT();
  if ( !RSDT )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 1uLL, 0LL, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Eu,
      (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
      RSDT);
  }
  *((_BYTE *)AcpiInformation + 84) = 1;
  *(_QWORD *)AcpiInformation = RSDT;
  ACPIGetUsedDebuggingDevices();
  return AcpiInformation;
}
