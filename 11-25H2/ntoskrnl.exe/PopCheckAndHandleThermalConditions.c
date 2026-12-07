/*
 * XREFs of PopCheckAndHandleThermalConditions
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopIsHibernateSupported
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSqmThermalCriticalShutdown
 *     PopSqmThermalHibernate
 *     PopThermalStandbyEndTracking
 *     PopThermalStandbyNotify
 *     PopThermalWriteShutdownToRegistry
 *     PopTraceCr3Mitigated
 *     PopTraceCr3Tripped
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     PopUpdateOverThrottledCount
 */

__int64 __fastcall PopCheckAndHandleThermalConditions(__int64 a1)
{
  __int64 v1; // rbp
  char v3; // si
  bool v4; // bl
  unsigned __int8 v5; // dl
  __int64 result; // rax
  bool IsHibernateSupported; // bl
  void *DeviceAttachmentBaseRefWithTag; // rax
  void *v9; // rbp
  __int64 v10; // r8
  void *v11; // rdx
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // di

  v1 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 210) && !*(_BYTE *)(a1 + 71) )
  {
    v3 = 1;
    PopSqmThermalCriticalShutdown(a1);
    PopDiagTraceZoneCriticalTripPointExceeded(a1 + 112, v1);
    *(_BYTE *)(a1 + 71) = 1;
  }
  if ( *(_BYTE *)(a1 + 209) )
  {
    PopDiagTraceZoneS4TripPointExceeded(a1 + 112, v1);
    PopSqmThermalHibernate(a1);
    PopAcquirePolicyLock();
    IsHibernateSupported = PopIsHibernateSupported(&PopCapabilities);
    if ( !IsHibernateSupported )
    {
      v3 = 1;
    }
    PopReleasePolicyLock();
    v4 = IsHibernateSupported;
    if ( !v3 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v4 = 0;
    if ( !v3 )
    {
      goto LABEL_4;
    }
  }
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(v1, 0x6D546F50u);
  v9 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v10 = *(_QWORD *)(*((_QWORD *)DeviceAttachmentBaseRefWithTag + 39) + 40LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = (void *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 228) )
  {
    v11 = 0LL;
  }
  PopThermalWriteShutdownToRegistry((v10 + 128) & -(__int64)(v10 != 0), v11, -v10);
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'mToP');
  }
LABEL_20:
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
  if ( v4 )
  {
    LOBYTE(word_140F0BEF1) = 1;
  }
  if ( v3 )
  {
    byte_140F0BEF3 = 1;
  }
  PopReleaseRwLock(&PopThermalStateTransitionContext);
  PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
LABEL_4:
  v5 = *(_BYTE *)(a1 + 224) != 0;
  if ( *(_BYTE *)(a1 + 73) != v5 )
  {
    *(_BYTE *)(a1 + 73) = v5;
    PopUpdateOverThrottledCount(a1, v5);
  }
  result = *(unsigned __int8 *)(a1 + 211);
  if ( *(_BYTE *)(a1 + 72) != (_BYTE)result )
  {
    PopDiagTraceThermalStateChange(
      *(_QWORD *)(a1 + 48),
      *(unsigned __int8 *)(a1 + 211),
      (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_ZONE_THERMAL_STANDBY_UPDATE);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
    v12 = *(_BYTE *)(a1 + 211);
    *(_BYTE *)(a1 + 72) = v12;
    if ( v12 )
    {
      if ( ++dword_140F0BF14 == 1 )
      {
        byte_140F0BF1C = 1;
        ++dword_140F0BF18;
        PopTraceCr3Tripped();
      }
      PopTraceZoneCr3Tripped(dword_140F0BF18, a1);
    }
    else
    {
      PopTraceZoneCr3Mitigated(dword_140F0BF18, a1);
      --dword_140F0BF14;
    }
    if ( dword_140F0BF14 )
    {
      v15 = 1;
    }
    else
    {
      v15 = 0;
      PopThermalStandbyEndTracking(0LL, v13, v14);
      PopTraceCr3Mitigated();
      if ( HIBYTE(word_140F0BF10) )
      {
        PopThermalStandbyNotify(0);
        HIBYTE(word_140F0BF10) = 0;
        return PopReleaseRwLock(&PopSystemThermalInfo);
      }
    }
    if ( !v4 && v15 && (_BYTE)word_140F0BF10 && !HIBYTE(word_140F0BF10) )
    {
      PopThermalStandbyNotify(1);
      word_140F0BF10 = 256;
    }
    return PopReleaseRwLock(&PopSystemThermalInfo);
  }
  return result;
}
