/*
 * XREFs of ACPIThermalUpdateTemperature
 * Callers:
 *     ACPIThermalReadTemperature
 *     ACPIThermalReadTemperatureComplete
 *     ACPIThermalTMPCallback
 * Callees:
 *     __security_check_cookie
 *     ACPIThermalLoop
 *     WPP_RECORDER_SF_ddqssdddd
 */

void __fastcall ACPIThermalUpdateTemperature(_QWORD *a1, int a2)
{
  __int64 v2; // rbx
  const char *v5; // rbp
  const char *v6; // r14
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER Time; // [rsp+70h] [rbp-38h] BYREF
  TIME_FIELDS TimeFields; // [rsp+78h] [rbp-30h] BYREF

  v2 = a1[25];
  if ( *(_DWORD *)(v2 + 16) != a2 )
  {
    *(_DWORD *)(v2 + 16) = a2;
    TimeFields = 0LL;
    v5 = byte_1400753D8;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v6 = byte_1400753D8;
    RtlTimeToTimeFields(&Time, &TimeFields);
    v7 = a1[1];
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)a1[76];
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)a1[77];
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        *(_DWORD *)(v2 + 16) / 0xAu,
        (unsigned int)TimeFields.Minute,
        0x13u,
        v8,
        *(_DWORD *)(v2 + 16) / 0xAu,
        *(_DWORD *)(v2 + 16) % 0xAu,
        (char)a1,
        v5,
        v6);
    }
    ACPIThermalLoop(a1, 2048LL);
  }
  if ( AcpiDiagThermalTelemetryInterval
    && AcpiDiagThermalTelemetryInterval + *(_QWORD *)(v2 + 320) < *(_QWORD *)&SharedUserData.InterruptTime.LowPart
    && *(_DWORD *)(v2 + 328) != a2 )
  {
    *(_DWORD *)(v2 + 328) = a2;
    *(_QWORD *)(v2 + 320) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    ACPIThermalLoop(a1, 0x4000LL);
  }
}
