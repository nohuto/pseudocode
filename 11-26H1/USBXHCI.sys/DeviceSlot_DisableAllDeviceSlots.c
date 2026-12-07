/*
 * XREFs of DeviceSlot_DisableAllDeviceSlots
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_D0EntryCleanupState
 * Callees:
 *     UsbDevice_SetDeviceDisabled
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

void __fastcall DeviceSlot_DisableAllDeviceSlots(__int64 a1)
{
  unsigned int i; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  for ( i = 1; i <= *(_DWORD *)(a1 + 96); ++i )
  {
    v4 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(a1) + 8LL * i);
    if ( v4 )
    {
      UsbDevice_SetDeviceDisabled(v4, v3, v5);
    }
  }
}
