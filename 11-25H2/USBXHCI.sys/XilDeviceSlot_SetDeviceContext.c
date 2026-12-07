/*
 * XREFs of XilDeviceSlot_SetDeviceContext
 * Callers:
 *     UsbDevice_EnableCompletion
 * Callees:
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     WPP_RECORDER_SF_d
 *     XilCoreDeviceSlot_SetDeviceContext
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 *     XilDeviceSlot_SendSetDeviceContextRequest
 */

__int64 __fastcall XilDeviceSlot_SetDeviceContext(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v6; // r14
  int v7; // ebx
  _QWORD *XilCoreDeviceSlotData; // rax

  v3 = a1 + 16;
  v4 = a3;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  if ( Controller_IsControllerAccessible(v6) )
  {
    if ( *(_BYTE *)(v3 + 64) )
    {
      v7 = XilDeviceSlot_SendSetDeviceContextRequest((__int64 *)v3, a2, v4);
      if ( v7 >= 0 )
      {
        *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(*(_QWORD *)(v3 + 72)) + 8 * v4) = a2;
      }
    }
    else
    {
      XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v3 + 72));
      v7 = XilCoreDeviceSlot_SetDeviceContext(XilCoreDeviceSlotData, a2, v4, 0LL);
      if ( v7 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(v6 + 72),
            2u,
            0xAu,
            0x19u,
            (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
            v7);
        }
        Debug_FreAssertMsg(
          "XilCoreDeviceSlot_SetDeviceContext failed",
          0LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
          722LL);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v7;
}
