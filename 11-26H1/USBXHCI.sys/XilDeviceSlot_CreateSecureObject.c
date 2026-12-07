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
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // ebx
  char v7[8]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h]
  GUID v9[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v10; // [rsp+60h] [rbp+17h]

  LODWORD(v8) = 0;
  *(_QWORD *)v7 = 0LL;
  v1 = a1[9];
  v10 = 0LL;
  memset(v9, 0, sizeof(v9));
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_QWORD *)(v3 + 112);
  LODWORD(v10) = 21;
  *((_QWORD *)&v10 + 1) = *(_QWORD *)(v3 + 1184);
  v5 = SecureChannel_SendRequestSynchronously(v4, v9, 48, (__int64)v7, 16);
  if ( v5 >= 0 )
  {
    v5 = *(_DWORD *)v7;
    if ( *(int *)v7 >= 0 )
    {
      *a1 = v8;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v3 + 72),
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
    WPP_RECORDER_SF_d(*(PVOID *)(v3 + 72), 2u, 0xAu, 0xAu, (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids, v5);
  }
  return (unsigned int)v5;
}
