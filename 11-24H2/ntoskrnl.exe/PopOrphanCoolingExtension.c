/*
 * XREFs of PopOrphanCoolingExtension
 * Callers:
 *     PopCoolingExtensionPnpNotification
 *     PopHandleCancelQueryRemove
 * Callees:
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalRequest
 *     PopDisableCoolingExtension
 *     PopGetDope
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopThermalUpdateTelemetryClientCount
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 */

__int64 __fastcall PopOrphanCoolingExtension(__int64 a1)
{
  __int64 v2; // rdx
  __int64 i; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  struct _DEVICE_OBJECT *v5; // rcx
  __int64 Dope; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax

  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PopDisableCoolingExtension(a1);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoolingExtensionLock);
  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
  if ( *(_QWORD *)(a1 + 64) )
  {
    for ( i = *(_QWORD *)(a1 + 16); i != a1 + 16; i = *(_QWORD *)i )
    {
      if ( *(_BYTE *)(i + 18) )
      {
        *(_BYTE *)(i + 18) = 0;
        if ( *(_QWORD *)(a1 + 152) )
        {
          PopThermalUpdatePassiveTimeTracking(i + 40, *(_BYTE *)(i + 16));
          PopTraceThermalRequestPassiveHistogram(i);
          PopThermalUpdateTelemetryClientCount(0);
        }
        if ( *(_QWORD *)(a1 + 144) )
        {
          LOBYTE(v2) = *(_BYTE *)(i + 17) == 0;
          PopThermalUpdateActiveTimeTracking(i + 40, v2);
          PopTraceThermalRequestActiveActivity(i);
        }
        PopDiagTraceThermalRequest(i, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_REQUEST_REMOVE);
      }
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline();
    v5 = *(struct _DEVICE_OBJECT **)(a1 + 64);
    if ( IsEnabledDeviceUsageNoInline )
    {
      Dope = (__int64)v5->DeviceObjectExtension->Dope;
    }
    else
    {
      Dope = PopGetDope(v5);
    }
    *(_QWORD *)(Dope + 64) = 0LL;
    v7 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v8 = *(_QWORD **)(a1 + 8), *v8 != a1) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)a1 = 0LL;
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 64), 'gDoP');
    }
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  PopReleaseRwLock((UNICODE_STRING *)(a1 + 32));
  return PopReleaseRwLock((UNICODE_STRING *)&PopCoolingExtensionLock);
}
