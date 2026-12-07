/*
 * XREFs of XilDeviceSlot_CreateSecureObject
 * Callers:
 *     XilDeviceSlot_Create
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall XilDeviceSlot_CreateSecureObject(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  int v4; // ebx
  char v6[4]; // [rsp+28h] [rbp-58h]
  char v7[4]; // [rsp+28h] [rbp-58h]
  char v8[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-38h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  __int64 v15; // [rsp+68h] [rbp-18h]

  LODWORD(v9) = 0;
  *(_QWORD *)v8 = 0LL;
  v2 = *(_QWORD *)(a1[9] + 8LL);
  v3 = *(_QWORD *)(v2 + 112);
  v10 = 0LL;
  v14 = 0;
  v12 = 0LL;
  v11 = 0LL;
  v13 = 21;
  v15 = *(_QWORD *)(v2 + 1184);
  v4 = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v10, 48, (__int64)v8, 16);
  if ( v4 >= 0 )
  {
    v4 = *(_DWORD *)v8;
    if ( *(int *)v8 >= 0 )
    {
      *a1 = v9;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v7 = *(_DWORD *)v8;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          0xAu,
          0xBu,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v7);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotCreate failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        98LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      2u,
      0xAu,
      0xAu,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v6);
  }
  return (unsigned int)v4;
}
