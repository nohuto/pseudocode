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
  __int64 v1; // rbx
  char v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  struct _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  memset(&Event, 0, sizeof(Event));
  v3 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)(v1 + 32));
  if ( *(_BYTE *)(a1 + 18) )
  {
    if ( *(_QWORD *)(v1 + 152) )
    {
      PopThermalUpdatePassiveTimeTracking(a1 + 40, *(_BYTE *)(a1 + 16));
      PopTraceThermalRequestPassiveHistogram(a1);
      PopThermalUpdateTelemetryClientCount(0);
    }
    if ( *(_QWORD *)(v1 + 144) )
    {
      LOBYTE(v4) = *(_BYTE *)(a1 + 17) == 0;
      PopThermalUpdateActiveTimeTracking(a1 + 40, v4);
      PopTraceThermalRequestActiveActivity(a1);
    }
    PopDiagTraceThermalRequest(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_REQUEST_REMOVE);
    *(_BYTE *)(a1 + 18) = 0;
    PopPropogateCoolingChange(v1, 0);
  }
  PopReleaseRwLock((signed __int64 *)(v1 + 32));
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoolingExtensionLock);
  PopAcquireRwLockExclusive((unsigned __int64 *)(v1 + 32));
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
  if ( *(_QWORD *)(v1 + 16) != v1 + 16 )
  {
    goto LABEL_18;
  }
  v7 = *(struct _DEVICE_OBJECT **)(v1 + 64);
  if ( v7 )
  {
    *(_QWORD *)(PopGetDope(v7) + 64) = 0LL;
    if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline()
      && *(_BYTE *)(v1 + 80) )
    {
      PopDiagTraceCoolingExtension(v1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_REMOVE);
    }
    v8 = *(_QWORD *)v1;
    if ( *(_QWORD *)(*(_QWORD *)v1 + 8LL) == v1 )
    {
      v9 = *(_QWORD **)(v1 + 8);
      if ( *v9 == v1 )
      {
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        *(_QWORD *)v1 = 0LL;
        goto LABEL_17;
      }
    }
LABEL_25:
    __fastfail(3u);
  }
LABEL_17:
  v3 = 1;
LABEL_18:
  PopReleaseRwLock((signed __int64 *)(v1 + 32));
  PopReleaseRwLock(&PopCoolingExtensionLock);
  if ( v3 )
  {
    if ( !(unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)(v1 + 32));
      if ( *(_BYTE *)(v1 + 83) )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        *(_QWORD *)(v1 + 88) = &Event;
        PopReleaseRwLock((signed __int64 *)(v1 + 32));
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        PopAcquireRwLockExclusive((unsigned __int64 *)(v1 + 32));
        *(_QWORD *)(v1 + 88) = 0LL;
      }
      PopReleaseRwLock((signed __int64 *)(v1 + 32));
    }
    PopCleanCoolingExtension(v1);
  }
}
