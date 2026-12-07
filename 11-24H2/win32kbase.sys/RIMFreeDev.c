/*
 * XREFs of RIMFreeDev
 * Callers:
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMIDERemoveInjectionDevice
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 * Callees:
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeSpecificDev
 */

__int64 __fastcall RIMFreeDev(struct RawInputManagerObject *a1, struct _GUID *a2)
{
  __int64 v4; // r8
  struct RIMDEV **i; // rdi
  struct RIMDEV *v6; // rax

  RimTelemetry::ReportRimDevice(0, -__CFSHR__(*(_DWORD *)a2[11].Data4, 8), a2);
  for ( i = (struct RIMDEV **)((char *)a1 + 424); ; i = (struct RIMDEV **)((char *)v6 + 40) )
  {
    v6 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v6 == (struct RIMDEV *)a2 )
    {
      if ( *(_QWORD *)a2[14].Data4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1021);
      }
      *i = *(struct RIMDEV **)a2[2].Data4;
      *(_QWORD *)a2[2].Data4 = 0LL;
      RIMFreeSpecificDev(a1, (__int64)a2, v4);
      return 0LL;
    }
  }
  return 0LL;
}
