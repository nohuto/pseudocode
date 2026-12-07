/*
 * XREFs of XilDeviceSlot_SendClearDeviceContextRequest
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetDeviceDisabled
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilDeviceSlot_SendClearDeviceContextRequest(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  char v8[4]; // [rsp+28h] [rbp-50h]
  char v9[4]; // [rsp+28h] [rbp-50h]
  char v10[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+58h] [rbp-20h]

  v2 = a1[9];
  *(_DWORD *)v10 = 0;
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v3 = *(_QWORD *)(v2 + 8);
  v4 = *a1;
  v5 = *(_QWORD *)(v3 + 112);
  *((_QWORD *)&v12 + 1) = v4;
  v6 = *(_QWORD *)(a2 + 616);
  LODWORD(v13) = 27;
  *((_QWORD *)&v13 + 1) = v6;
  v7 = SecureChannel_SendRequestSynchronously(v5, &v11, 48LL, v10, 4);
  if ( v7 >= 0 )
  {
    if ( *(int *)v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v9 = *(_DWORD *)v10;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v3 + 72),
          2u,
          0xAu,
          0x1Bu,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v9);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotClearDeviceContext failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        785LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v7;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v3 + 72),
      2u,
      0xAu,
      0x1Au,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v8);
  }
}
