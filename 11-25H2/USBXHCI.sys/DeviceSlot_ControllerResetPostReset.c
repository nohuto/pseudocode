/*
 * XREFs of DeviceSlot_ControllerResetPostReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     DeviceSlot_DisableAllDeviceSlots
 *     DeviceSlot_Initialize
 *     memset
 *     UsbDevice_ControllerResetPostReset
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 */

__int64 __fastcall DeviceSlot_ControllerResetPostReset(__int64 a1)
{
  unsigned int i; // ebx
  __int64 v3; // rcx
  __int64 *j; // rbx

  for ( i = 1; i <= *(_DWORD *)(a1 + 96); ++i )
  {
    v3 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(a1) + 8LL * i);
    if ( v3 )
    {
      UsbDevice_ControllerResetPostReset(v3);
    }
  }
  DeviceSlot_DisableAllDeviceSlots(a1);
  if ( *(_BYTE *)(a1 + 80) )
  {
    XilDeviceSlot_InitializeSecureScratchpadBuffers((__int64 *)(a1 + 16));
  }
  else
  {
    for ( j = *(__int64 **)(a1 + 56); j != (__int64 *)(a1 + 56); j = (__int64 *)*j )
    {
      memset((void *)j[2], 0, *((unsigned int *)j + 10));
    }
  }
  return DeviceSlot_Initialize(a1);
}
