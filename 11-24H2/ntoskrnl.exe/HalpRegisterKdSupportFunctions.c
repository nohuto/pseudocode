/*
 * XREFs of HalpRegisterKdSupportFunctions
 * Callers:
 *     HalpDbgInitSystem
 * Callees:
 *     <none>
 */

__int64 *HalpRegisterKdSupportFunctions()
{
  __int64 *result; // rax

  off_140E00870[0] = (__int64 (__fastcall *)())HalpCheckPowerButton;
  off_140E00858[0] = HalpKdSetupDebuggingDevice;
  off_140E00868[0] = (__int64 (__fastcall *)())HalAcpiGetTable;
  off_140E00880[0] = (__int64 (__fastcall *)())HalpMapPhysicalMemoryWriteThrough64;
  off_140E00888 = (__int64 (__fastcall *)())HalpUnmapVirtualAddress;
  qword_140E00890 = (__int64)HalpKdReadPCIConfig;
  qword_140E00898 = (__int64)HalpKdWritePCIConfig;
  off_140E00A88[0] = HalpKdEnumerateDebuggingDevices;
  off_140E00860[0] = HalpKdReleaseDebuggingDevice;
  off_140E00968 = HalpKdReleaseDebuggingDevice;
  off_140E00BB8[0] = (__int64 (__fastcall *)())HalpWatchdogDelayExpiration;
  result = &qword_140F8FE88;
  qword_140F8FE90 = (__int64)&qword_140F8FE88;
  qword_140F8FE88 = (__int64)&qword_140F8FE88;
  off_140E00960[0] = HalpKdSetupDebuggingDevice;
  return result;
}
