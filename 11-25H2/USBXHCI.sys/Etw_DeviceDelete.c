/*
 * XREFs of Etw_DeviceDelete
 * Callers:
 *     UsbDevice_EvtUsbDeviceCleanupCallback
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer
 */

NTSTATUS __fastcall Etw_DeviceDelete(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v3; // [rsp+68h] [rbp-D0h]
  _BYTE v4[32]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+100h] [rbp-38h] BYREF

  memset(v5, 0, sizeof(v5));
  memset(v4, 0, sizeof(v4));
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    return McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer(
             *(unsigned __int8 *)(a2 + 666),
             &USBXHCI_ETW_EVENT_DEVICE_DELETE_V3,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
             *(_QWORD *)(a2 + 24),
             *(_QWORD *)a2,
             *(_DWORD *)(a2 + 20),
             *(_DWORD *)(a2 + 36),
             a2 + 44,
             *(_BYTE *)(a2 + 143),
             *(_BYTE *)(a2 + 144) != 0,
             *(_DWORD *)(a2 + 148),
             *(_DWORD *)(a2 + 152),
             v3,
             a2 + 124,
             *(_BYTE *)(a2 + 664),
             *(_BYTE *)(a2 + 665),
             *(_BYTE *)(a2 + 666),
             *(_BYTE *)(a2 + 578),
             *(_BYTE *)(a2 + 579),
             *(_BYTE *)(a2 + 580),
             *(_DWORD *)(a2 + 584),
             0,
             0,
             0,
             0,
             (__int64)v5,
             (__int64)v4);
  }
  return result;
}
