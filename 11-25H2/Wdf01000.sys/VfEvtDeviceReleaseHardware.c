/*
 * XREFs of VfEvtDeviceReleaseHardware
 * Callers:
 *     <none>
 * Callees:
 *     ?PerfEvtDeviceReleaseHardwareStart@@YAEPEAUWDFDEVICE__@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     VerifyCriticalRegionEntry
 *     VerifyCriticalRegionExit
 *     VerifyIrqlExit
 *     VfWdfObjectGetTypedContext
 */

__int64 __fastcall VfEvtDeviceReleaseHardware(unsigned __int64 Device, WDFCMRESLIST__ *ResourcesTranslated)
{
  unsigned int v4; // esi
  char *TypedContext; // r14
  __int64 (__fastcall *v6)(unsigned __int64, WDFCMRESLIST__ *); // rbp
  _MCGEN_TRACE_CONTEXT *v7; // rcx
  KIRQL CurrentIrql; // bl
  unsigned __int8 critRegion[8]; // [rsp+30h] [rbp-48h] BYREF
  _GUID activityId; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  TypedContext = VfWdfObjectGetTypedContext(Device, &WDF_VF_WDFDEVICECREATE_CONTEXT_TYPE_INFO);
  v6 = (__int64 (__fastcall *)(unsigned __int64, WDFCMRESLIST__ *))*((_QWORD *)TypedContext + 7);
  if ( v6 )
  {
    activityId = 0LL;
    if ( PerfEvtDeviceReleaseHardwareStart(Device, &activityId) )
    {
      v4 = v6(Device, ResourcesTranslated);
      if ( (Microsoft_Windows_DriverFrameworks_KernelMode_PerformanceEnableBits[0] & 1) != 0 )
      {
        v7 = (_MCGEN_TRACE_CONTEXT *)(~Device & 0xFFFFFFFFFFFFFFF8uLL);
        if ( (Device & 1) != 0 )
        {
          v7 = (_MCGEN_TRACE_CONTEXT *)((char *)v7 - LOWORD(v7->RegistrationHandle));
        }
        McTemplateK0pp_EtwWriteTransfer(
          v7,
          &FX_POWER_HW_RELEASE_STOP,
          &activityId,
          *(const void **)(*(_QWORD *)(v7->MatchAnyKeyword + 80) + 176LL),
          (const void *)Device);
      }
    }
    else
    {
      critRegion[0] = 0;
      CurrentIrql = KeGetCurrentIrql();
      VerifyCriticalRegionEntry(critRegion);
      v4 = v6(Device, ResourcesTranslated);
      VerifyIrqlExit(*(_WDF_DRIVER_GLOBALS **)TypedContext, CurrentIrql);
      VerifyCriticalRegionExit(*(_WDF_DRIVER_GLOBALS **)TypedContext, critRegion[0], (ULONG_PTR)v6);
    }
  }
  return v4;
}
