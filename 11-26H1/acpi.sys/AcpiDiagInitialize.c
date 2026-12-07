/*
 * XREFs of AcpiDiagInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     AcpiDiagRequeueThermalPollingTimer
 *     OSCloseHandle
 *     OSOpenHandle
 *     OSReadRegValue
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 AcpiDiagInitialize()
{
  int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  KeInitializeTimer2((__int64)&AcpiDiagThermalPollingTimer, (__int64)AcpiDiagThermalPollingTimerRoutine, 0LL, 8LL);
  EtwRegister(&ACPI_ETW_PROVIDER, (PETWENABLECALLBACK)AcpiDiagTraceControlCallback, 0LL, &AcpiDiagHandle);
  EtwRegister(
    &THERMAL_POLLING_ETW_PROVIDER,
    (PETWENABLECALLBACK)AcpiDiagThermalPollingTraceControlCallback,
    0LL,
    AcpiDiagThermalPollingHandle);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140089310);
  v0 = OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &v3);
  if ( v0 >= 0 )
  {
    v4 = 0LL;
    v2 = 4;
    v0 = OSReadRegValue("TemperatureTelemetryInterval", v3, &v4, &v2);
    if ( v0 >= 0 && v2 == 4 )
    {
      AcpiDiagThermalTelemetryInterval = 10000000 * v4;
      if ( 10000000 * v4 > 0 )
      {
        AcpiDiagThermalTelemetryEnabled = 1;
        AcpiDiagRequeueThermalPollingTimer();
      }
    }
    OSCloseHandle(v3);
  }
  result = 0LL;
  if ( v0 >= 0 )
  {
    return (unsigned int)v0;
  }
  return result;
}
