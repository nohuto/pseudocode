/*
 * XREFs of ?ndisConvertInterruptTimeToLocalTime@@YAX_KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?NdisTraceLoggingNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K1K11KPEAU_NDIS_NAPS_TELEMETRY_REASON_DATA@@KPEAU_NDIS_NAPS_TELEMETRY_OID_DATA@@@Z
 *     ?NdisTraceLoggingPowerOnStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisConvertInterruptTimeToLocalTime(__int64 a1, union _LARGE_INTEGER *a2)
{
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+18h] BYREF

  SystemTime.QuadPart = ndisLastCsEntryTime
                      + *(_QWORD *)&SharedUserData.SystemTime.LowPart
                      - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  ExSystemTimeToLocalTime(&SystemTime, a2);
}
