/*
 * XREFs of XilDeviceSlot_SendQuerySlotContextInfoRequest
 * Callers:
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtReset
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilDeviceSlot_SendQuerySlotContextInfoRequest(__int64 *a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  char v11[4]; // [rsp+28h] [rbp-21h]
  char v12[4]; // [rsp+28h] [rbp-21h]
  GUID v13; // [rsp+30h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-9h]
  __int128 v15; // [rsp+50h] [rbp+7h]
  char v16[8]; // [rsp+60h] [rbp+17h] BYREF
  int v17; // [rsp+68h] [rbp+1Fh]

  *(_QWORD *)v16 = 0LL;
  v17 = 0;
  v4 = a1[9];
  v15 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  v7 = *(_QWORD *)(v4 + 8);
  v8 = *a1;
  v9 = *(_QWORD *)(v7 + 112);
  *((_QWORD *)&v14 + 1) = v8;
  *((_QWORD *)&v15 + 1) = *(_QWORD *)(a2 + 616);
  LODWORD(v15) = 28;
  v10 = SecureChannel_SendRequestSynchronously(v9, &v13, 48, (__int64)v16, 12);
  if ( v10 >= 0 )
  {
    if ( *(int *)v16 >= 0 )
    {
      if ( a3 )
      {
        *a3 = *(_DWORD *)&v16[4];
      }
      if ( a4 )
      {
        *a4 = v17;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = *(_DWORD *)v16;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v7 + 72),
          2u,
          0xAu,
          0x1Du,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v12);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotQueryInfoFromSlotContext failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        901LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v10;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      2u,
      0xAu,
      0x1Cu,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v11);
  }
}
