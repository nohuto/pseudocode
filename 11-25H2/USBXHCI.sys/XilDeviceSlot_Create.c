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
  __int64 v2; // rcx
  char v3; // dl
  int SecureObject; // ebx
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v6; // rcx

  v2 = a1 + 16;
  *(_QWORD *)(v2 + 72) = a1;
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1161LL);
  *(_BYTE *)(v2 + 64) = v3;
  if ( v3 )
  {
    SecureObject = XilDeviceSlot_CreateSecureObject((_QWORD *)v2);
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
    v6 = *(_QWORD *)(a1 + 8);
    SecureObject = 0;
    XilCoreDeviceSlotData[1] = v6;
  }
  return (unsigned int)SecureObject;
}
