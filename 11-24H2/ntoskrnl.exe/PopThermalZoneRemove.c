/*
 * XREFs of PopThermalZoneRemove
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoCancelIrp
 *     KeDisableTimer2
 *     KeWaitForSingleObject
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopChangeCapability
 *     PopDiagTraceThermalStandbyState
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalStandbyNotify
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopThermalUpdateTelemetryClientCount
 *     PopTraceCr3Mitigated
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopTraceZoneCr3Mitigated
 *     PopUpdateOverThrottledCount
 */

void __fastcall PopThermalZoneRemove(__int64 a1)
{
  __int64 v2; // rdx
  void *v3; // rcx

  *(_BYTE *)(a1 + 66) = 1;
  IoCancelIrp(*(PIRP *)(a1 + 56));
  KeWaitForSingleObject((PVOID)(a1 + 448), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(a1 + 145) )
  {
    PopThermalUpdatePassiveTimeTracking(a1 + 504, *(_BYTE *)(a1 + 80));
    PopTraceThermalZonePassiveHistogram(a1);
  }
  if ( *(_BYTE *)(a1 + 505) )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 69);
    PopThermalUpdateActiveTimeTracking(a1 + 504, v2);
    PopTraceThermalZoneActiveActivity(a1);
  }
  if ( *(_BYTE *)(a1 + 72) )
  {
    PopDiagTraceThermalStandbyState(*(_QWORD **)(a1 + 48), 0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    --dword_140F0BEB4;
    PopTraceZoneCr3Mitigated(dword_140F0BEB8, a1);
    if ( !dword_140F0BEB4 )
    {
      PopTraceCr3Mitigated();
      if ( HIBYTE(word_140F0BEB0) == 1 )
      {
        PopThermalStandbyNotify(0);
        HIBYTE(word_140F0BEB0) = 0;
      }
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopSystemThermalInfo);
  }
  if ( *(_BYTE *)(a1 + 73) )
  {
    PopUpdateOverThrottledCount(a1, 0);
  }
  KeDisableTimer2(a1 + 296, 1, 1, 0LL);
  *(_BYTE *)(a1 + 65) |= 0x80u;
  if ( !--PopThermalZoneCount )
  {
    PopAcquirePolicyLock();
    PopChangeCapability(byte_140F0D30D, 0);
    PopReleasePolicyLock();
  }
  PopThermalUpdateTelemetryClientCount(0);
  v3 = *(void **)(a1 + 1048);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
