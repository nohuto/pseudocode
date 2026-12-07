/*
 * XREFs of XilDeviceSlot_SendSetDeviceContextRequest
 * Callers:
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     XilCoreUsbDevice_GetDeviceContextBufferLA
 */

__int64 __fastcall XilDeviceSlot_SendSetDeviceContextRequest(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  bool v8; // cf
  __int64 v9; // r10
  int v10; // ebx
  char v12[4]; // [rsp+28h] [rbp-80h]
  char v13[4]; // [rsp+28h] [rbp-80h]
  char v14[4]; // [rsp+30h] [rbp-78h] BYREF
  GUID v15[4]; // [rsp+40h] [rbp-68h] BYREF

  memset(v15, 0, sizeof(v15));
  v6 = a1[9];
  *(_DWORD *)v14 = 0;
  v7 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)v15[1].Data4 = *a1;
  *(_QWORD *)v15[2].Data4 = *(_QWORD *)(a2 + 616);
  v8 = *(_BYTE *)(a2 + 665) != 0;
  v15[2].Data1 = 26;
  v15[3].Data1 = a3;
  *(_QWORD *)v15[3].Data4 = XilCoreUsbDevice_GetDeviceContextBufferLA(a2 + (v8 ? 624LL : 616LL));
  v10 = SecureChannel_SendRequestSynchronously(v9, v15, 64, (__int64)v14, 4);
  if ( v10 >= 0 )
  {
    v10 = *(_DWORD *)v14;
    if ( *(int *)v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = *(_DWORD *)v14;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v7 + 72),
          2u,
          0xAu,
          0x18u,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v13);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotSetDeviceContext failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        643LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v10;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      2u,
      0xAu,
      0x17u,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v12);
  }
  return (unsigned int)v10;
}
