/*
 * XREFs of AcpiDiagRequeueThermalPollingTimer
 * Callers:
 *     AcpiDiagInitialize
 *     AcpiDiagThermalPollingTimerRoutine
 *     AcpiDiagThermalPollingTraceControlCallback
 * Callees:
 *     __security_check_cookie
 */

void AcpiDiagRequeueThermalPollingTimer()
{
  KIRQL v0; // al
  __int64 v1; // rdx
  KIRQL v2; // bl
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
  v1 = AcpiDiagThermalTelemetryInterval;
  v2 = v0;
  if ( AcpiDiagThermalTelemetryInterval
    && (!AcpiDiagThermalPollingInterval || AcpiDiagThermalPollingInterval >= AcpiDiagThermalTelemetryInterval)
    || (v1 = AcpiDiagThermalPollingInterval) != 0 )
  {
    *(_QWORD *)&v3 = 0LL;
    *((_QWORD *)&v3 + 1) = -1LL;
    KeSetTimer2((__int64)&AcpiDiagThermalPollingTimer, -v1, 0LL, (__int64)&v3);
  }
  else
  {
    KeCancelTimer2((__int64)&AcpiDiagThermalPollingTimer);
  }
  KeReleaseSpinLock(&AcpiThermalConstraintLock, v2);
}
