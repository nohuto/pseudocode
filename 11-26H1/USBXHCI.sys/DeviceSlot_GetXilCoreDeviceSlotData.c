/*
 * XREFs of DeviceSlot_GetXilCoreDeviceSlotData
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetDeviceDisabled
 *     XilDeviceSlot_Create
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     Debug_FreAssertMsg
 */

__int64 __fastcall DeviceSlot_GetXilCoreDeviceSlotData(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 80) )
  {
    return a1 + 16;
  }
  Debug_FreAssertMsg(
    "Unexpected code path hit",
    0LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\deviceslot.c",
    123LL);
  return 0LL;
}
