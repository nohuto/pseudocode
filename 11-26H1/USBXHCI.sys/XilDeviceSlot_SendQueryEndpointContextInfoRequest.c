/*
 * XREFs of XilDeviceSlot_SendQueryEndpointContextInfoRequest
 * Callers:
 *     UsbDevice_GetEndpointState
 *     UsbDevice_GetXhciEndpointDequeuePointer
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
  __int64 v5; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  char v12[4]; // [rsp+28h] [rbp-29h]
  char v13[4]; // [rsp+28h] [rbp-29h]
  GUID v14; // [rsp+30h] [rbp-21h] BYREF
  __int128 v15; // [rsp+40h] [rbp-11h]
  __int128 v16; // [rsp+50h] [rbp-1h]
  __int64 v17; // [rsp+60h] [rbp+Fh]
  char v18[16]; // [rsp+68h] [rbp+17h] BYREF

  v17 = 0LL;
  v5 = a1[9];
  v16 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *(_OWORD *)v18 = 0LL;
  v7 = *(_QWORD *)(v5 + 8);
  v8 = *a1;
  v9 = *(_QWORD *)(v7 + 112);
  *((_QWORD *)&v15 + 1) = v8;
  v10 = *(_QWORD *)(a2 + 616);
  LODWORD(v17) = a3;
  *((_QWORD *)&v16 + 1) = v10;
  LODWORD(v16) = 29;
  v11 = SecureChannel_SendRequestSynchronously(v9, &v14, 56, (__int64)v18, 16);
  if ( v11 >= 0 )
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
        *(_DWORD *)v13 = *(_DWORD *)v18;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v7 + 72),
          2u,
          0xAu,
          0x1Fu,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v13);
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
    *(_DWORD *)v12 = v11;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      2u,
      0xAu,
      0x1Eu,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v12);
  }
}
