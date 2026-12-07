/*
 * XREFs of XilUsbDevice_CreateSecureObject
 * Callers:
 *     XilUsbDevice_Create
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall XilUsbDevice_CreateSecureObject(__int64 a1, __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // ebx
  char v11[4]; // [rsp+28h] [rbp-41h]
  char v12[4]; // [rsp+28h] [rbp-41h]
  char v13[16]; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+40h] [rbp-29h]
  GUID v15[5]; // [rsp+50h] [rbp-19h] BYREF

  memset(v15, 0, sizeof(v15));
  v4 = *(_QWORD *)(a2 + 20);
  v14 = 0;
  v5 = *(_QWORD *)(a1 + 56);
  *(_OWORD *)v13 = 0LL;
  v6 = *(_OWORD *)(a2 + 4);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = *(_QWORD *)(v7 + 112);
  v15[2].Data1 = 30;
  *(_QWORD *)v15[2].Data4 = *(_QWORD *)(v7 + 1184);
  v15[3].Data1 = *(_DWORD *)a2;
  *(_OWORD *)&v15[3].Data2 = v6;
  *(_QWORD *)&v15[4].Data2 = v4;
  v9 = SecureChannel_SendRequestSynchronously(v8, v15, 80, (__int64)v13, 24);
  if ( v9 >= 0 )
  {
    v9 = *(_DWORD *)v13;
    if ( *(int *)v13 >= 0 )
    {
      *(_QWORD *)a1 = *(_QWORD *)&v13[8];
      *(_BYTE *)(a1 + 48) = v14;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = *(_DWORD *)v13;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v7 + 72),
          2u,
          0xCu,
          0xBu,
          (LPGUID)&WPP_c178f7ac65573d960a7e83319222bb81_Traceguids,
          *(_DWORD *)v12);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but UsbDeviceCreate failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
        135LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      2u,
      0xCu,
      0xAu,
      (LPGUID)&WPP_c178f7ac65573d960a7e83319222bb81_Traceguids,
      *(_DWORD *)v11);
  }
  return (unsigned int)v9;
}
