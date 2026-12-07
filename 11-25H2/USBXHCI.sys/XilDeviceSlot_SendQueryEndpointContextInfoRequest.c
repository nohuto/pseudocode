/*
 * XREFs of XilDeviceSlot_SendQueryEndpointContextInfoRequest
 * Callers:
 *     UsbDevice_GetXhciEndpointDequeuePointer
 *     XilDeviceSlot_QueryEndpointContextInfo
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilDeviceSlot_SendQueryEndpointContextInfoRequest(
        __int64 *a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  char v11[4]; // [rsp+28h] [rbp-29h]
  char v12[4]; // [rsp+28h] [rbp-29h]
  GUID v13; // [rsp+30h] [rbp-21h] BYREF
  __int64 v14; // [rsp+40h] [rbp-11h]
  __int64 v15; // [rsp+48h] [rbp-9h]
  __int128 v16; // [rsp+50h] [rbp-1h]
  __int64 v17; // [rsp+60h] [rbp+Fh]
  char v18[16]; // [rsp+68h] [rbp+17h] BYREF

  v7 = *(_QWORD *)(a1[9] + 8);
  v8 = *(_QWORD *)(v7 + 112);
  v17 = 0LL;
  v9 = *a1;
  v16 = 0LL;
  LODWORD(v17) = a3;
  v14 = 0LL;
  v15 = v9;
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(a2 + 616);
  v13 = 0LL;
  LODWORD(v16) = 29;
  *(_OWORD *)v18 = 0LL;
  v10 = SecureChannel_SendRequestSynchronously(v8, &v13, 56, (__int64)v18, 16);
  if ( v10 >= 0 )
  {
    if ( *(int *)v18 >= 0 )
    {
      if ( a4 )
      {
        *a4 = *(_DWORD *)&v18[4];
      }
      if ( a5 )
      {
        *a5 = *(_QWORD *)&v18[8];
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = *(_DWORD *)v18;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v7 + 72),
          2u,
          0xAu,
          0x1Fu,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v12);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotQueryInfoFromEndpointContext failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        1035LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v10;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      2u,
      0xAu,
      0x1Eu,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v11);
  }
}
