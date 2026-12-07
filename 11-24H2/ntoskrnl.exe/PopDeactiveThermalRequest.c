/*
 * XREFs of PopDeactiveThermalRequest
 * Callers:
 *     PoDeleteThermalRequest
 * Callees:
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopCleanCoolingExtension
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceThermalRequest
 *     PopGetDope
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopThermalUpdateTelemetryClientCount
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 */

void __fastcall PopDeactiveThermalRequest(__int64 a1)
{
  UNICODE_STRING *v1; // rbx
  char v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  wchar_t *Buffer; // rax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(UNICODE_STRING **)(a1 + 32);
  memset(&Event, 0, sizeof(Event));
  v3 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&v1[2].Length);
  if ( *(_BYTE *)(a1 + 18) )
  {
    if ( v1[9].Buffer )
    {
      PopThermalUpdatePassiveTimeTracking(a1 + 40, *(_BYTE *)(a1 + 16));
      PopTraceThermalRequestPassiveHistogram(a1);
      PopThermalUpdateTelemetryClientCount(0);
    }
    if ( *(_QWORD *)&v1[9].Length )
    {
      LOBYTE(v4) = *(_BYTE *)(a1 + 17) == 0;
      PopThermalUpdateActiveTimeTracking(a1 + 40, v4);
      PopTraceThermalRequestActiveActivity(a1);
    }
    PopDiagTraceThermalRequest(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_REQUEST_REMOVE);
    *(_BYTE *)(a1 + 18) = 0;
    PopPropogateCoolingChange((__int64)v1, 0);
  }
  PopReleaseRwLock((signed __int64 *)&v1[2]);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoolingExtensionLock);
  PopAcquireRwLockExclusive((unsigned __int64 *)&v1[2].Length);
  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 )
  {
    goto LABEL_25;
  }
  v6 = *(_QWORD **)(a1 + 8);
  if ( *v6 != a1 )
  {
    goto LABEL_25;
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  if ( *(UNICODE_STRING **)&v1[1].Length != &v1[1] )
  {
    goto LABEL_18;
  }
  v7 = *(_QWORD *)&v1[4].Length;
  if ( v7 )
  {
    *(_QWORD *)(PopGetDope(v7) + 64) = 0LL;
    if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline()
      && LOBYTE(v1[5].Length) )
    {
      PopDiagTraceCoolingExtension((__int64)v1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_REMOVE);
    }
    v8 = *(_QWORD *)&v1->Length;
    if ( *(UNICODE_STRING **)(*(_QWORD *)&v1->Length + 8LL) == v1 )
    {
      Buffer = v1->Buffer;
      if ( *(UNICODE_STRING **)Buffer == v1 )
      {
        *(_QWORD *)Buffer = v8;
        *(_QWORD *)(v8 + 8) = Buffer;
        *(_QWORD *)&v1->Length = 0LL;
        goto LABEL_17;
      }
    }
LABEL_25:
    __fastfail(3u);
  }
LABEL_17:
  v3 = 1;
LABEL_18:
  PopReleaseRwLock((signed __int64 *)&v1[2]);
  PopReleaseRwLock(&PopCoolingExtensionLock);
  if ( v3 )
  {
    if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&v1[2].Length);
      if ( HIBYTE(v1[5].MaximumLength) )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v1[5].Buffer = (wchar_t *)&Event;
        PopReleaseRwLock((signed __int64 *)&v1[2]);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        PopAcquireRwLockExclusive((unsigned __int64 *)&v1[2].Length);
        v1[5].Buffer = 0LL;
      }
      PopReleaseRwLock((signed __int64 *)&v1[2]);
    }
    PopCleanCoolingExtension(v1);
  }
}
