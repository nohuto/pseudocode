/*
 * XREFs of HidNotifyPresence @ 0x180016CE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x180018630 (HidpFdoCompleteDevicePresenceNotification.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  volatile signed __int32 *DeviceExtension; // rdi
  signed __int32 v4; // eax
  char v5; // bp
  int v6; // edx
  int v7; // r8d

  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v4 = _InterlockedCompareExchange(DeviceExtension + 154, IsPresent, IsPresent == 0);
  v5 = v4;
  if ( v4 != IsPresent )
  {
    if ( !IsPresent )
      HidpFdoCompleteDevicePresenceNotification(DeviceExtension + 8);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)DeviceExtension, BusRelations);
    LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qLL(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        v7,
        *((_QWORD *)DeviceExtension + 88),
        4,
        1,
        15,
        (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
        *((_QWORD *)DeviceExtension + 4),
        v5,
        IsPresent);
    }
  }
  return 0;
}
