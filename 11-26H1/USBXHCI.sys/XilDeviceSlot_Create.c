/*
 * XREFs of XilDeviceSlot_Create
 * Callers:
 *     DeviceSlot_Create
 * Callees:
 *     Debug_FreAssertMsg
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     XilDeviceSlot_CreateSecureObject
 */

__int64 __fastcall XilDeviceSlot_Create(__int64 a1)
{
  char v2; // dl
  int SecureObject; // ebx
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v5; // rcx

  *(_QWORD *)(a1 + 88) = a1;
  v2 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1161LL);
  *(_BYTE *)(a1 + 80) = v2;
  if ( v2 )
  {
    SecureObject = XilDeviceSlot_CreateSecureObject((_QWORD *)(a1 + 16));
    if ( SecureObject < 0 )
    {
      Debug_FreAssertMsg(
        "XilDeviceSlot_CreateSecureObject failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        143LL);
    }
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(a1);
    *XilCoreDeviceSlotData = a1;
    v5 = *(_QWORD *)(a1 + 8);
    SecureObject = 0;
    XilCoreDeviceSlotData[1] = v5;
  }
  return (unsigned int)SecureObject;
}
