/*
 * XREFs of PoSetThermalPassiveCooling
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalRequestPassiveUpdate
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 *     PopThermalUpdatePassiveTimeTracking
 */

NTSTATUS PoSetThermalPassiveCooling(PVOID ThermalRequest, UCHAR Throttle)
{
  __int64 v2; // rbp
  NTSTATUS v3; // ebx
  unsigned __int8 v6; // dl

  v2 = *((_QWORD *)ThermalRequest + 4);
  v3 = 0;
  if ( !*(_QWORD *)(v2 + 152) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( Throttle > 0x64u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)(v2 + 32));
  if ( *((_BYTE *)ThermalRequest + 18) )
  {
    v6 = *((_BYTE *)ThermalRequest + 16);
    if ( v6 != Throttle )
    {
      PopThermalUpdatePassiveTimeTracking((__int64)ThermalRequest + 40, v6);
      *((_BYTE *)ThermalRequest + 16) = Throttle;
      PopDiagTraceThermalRequestPassiveUpdate((__int64)ThermalRequest);
      PopPropogateCoolingChange(v2, 0);
    }
  }
  else
  {
    v3 = STATUS_TOO_LATE;
  }
  PopReleaseRwLock((UNICODE_STRING *)(v2 + 32));
  return v3;
}
