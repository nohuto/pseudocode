/*
 * XREFs of ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 * Callers:
 *     ?NdisTraceLoggingCancelIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisTraceLoggingComfirmIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@J@Z
 *     ?NdisTraceLoggingCompletedD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingCompletedDxState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JW4_DEVICE_POWER_STATE@@E@Z
 *     ?NdisTraceLoggingCompleteIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JE@Z
 *     ?NdisTraceLoggingPowerResumeLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JIIIEEE@Z
 *     ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?NdisTraceLoggingRequestD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@J@Z
 *     ?NdisTraceLoggingRequestDxState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@W4_NDIS_MINIPORT_EVENT@@J@Z
 * Callees:
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     NdisTelemetryBudgetConsume
 *     NdisTelemetryFindOrCreateEntry
 */

unsigned __int8 __fastcall NdisTelemetryShouldEmit(
        struct _NDIS_MINIPORT_BLOCK *a1,
        enum _NDIS_TELEMETRY_EVENT_ID a2,
        int a3)
{
  __int64 v4; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  char v7; // bl
  int v8; // ecx
  _QWORD *Entry; // rax
  struct _NDIS_MINIPORT_BLOCK **v10; // rsi
  KSPIN_LOCK *v11; // r14
  KIRQL v12; // al
  KIRQL v13; // r15
  struct _NDIS_MINIPORT_BLOCK **v14; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v16; // rcx
  char v17; // dl
  char v18; // bp

  v4 = a2;
  IsEnabledDeviceUsageNoInline = Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline();
  v7 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(_DWORD)v4 )
    {
      v8 = 0;
LABEL_4:
      LOBYTE(IsEnabledDeviceUsageNoInline) = NdisTelemetryBudgetConsume(v8, 1);
      return IsEnabledDeviceUsageNoInline;
    }
    Entry = NdisTelemetryFindOrCreateEntry((__int64)a1);
    v10 = (struct _NDIS_MINIPORT_BLOCK **)Entry;
    if ( !Entry )
    {
LABEL_6:
      v8 = v4;
      goto LABEL_4;
    }
    v11 = Entry + 1;
    v12 = KeAcquireSpinLockRaiseToDpc(Entry + 1);
    v13 = v12;
    if ( *v10 != a1 )
    {
      KeReleaseSpinLock(v11, v12);
      goto LABEL_6;
    }
    v14 = &v10[2 * v4 + 2];
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( !*((_BYTE *)v14 + 4) )
    {
      goto LABEL_13;
    }
    v16 = (ULONGLONG)v14[1];
    if ( UnbiasedInterruptTime < v16 || UnbiasedInterruptTime - v16 < 0x23C34600 )
    {
LABEL_17:
      KeReleaseSpinLock(v11, v13);
      LOBYTE(IsEnabledDeviceUsageNoInline) = v7;
      return IsEnabledDeviceUsageNoInline;
    }
    v17 = 0;
    if ( *(_DWORD *)v14 != a3 )
    {
LABEL_13:
      v17 = 1;
    }
    v18 = NdisTelemetryBudgetConsume(v4, v17);
    if ( v18 )
    {
      *(_DWORD *)v14 = a3;
      *((_BYTE *)v14 + 4) = 1;
      v14[1] = (struct _NDIS_MINIPORT_BLOCK *)KeQueryUnbiasedInterruptTime();
    }
    v7 = v18;
    goto LABEL_17;
  }
  return IsEnabledDeviceUsageNoInline;
}
