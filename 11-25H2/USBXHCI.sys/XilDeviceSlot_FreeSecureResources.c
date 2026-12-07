/*
 * XREFs of XilDeviceSlot_FreeSecureResources
 * Callers:
 *     XilDeviceSlot_ReleaseHardware
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilDeviceSlot_FreeSecureResources(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r10
  int v4; // eax
  char v5[4]; // [rsp+28h] [rbp-50h]
  char v6[4]; // [rsp+28h] [rbp-50h]
  char v7[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v1 = *(_QWORD *)(a1[9] + 8);
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 112);
  v8 = 0LL;
  v12 = 0;
  *(_QWORD *)v7 = 0LL;
  v9 = 0LL;
  v10 = v2;
  v11 = 23;
  v4 = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v8, 40, (__int64)v7, 8);
  if ( v4 >= 0 )
  {
    if ( *(int *)v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v6 = *(_DWORD *)v7;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v1 + 72),
          2u,
          0xAu,
          0x12u,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v6);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotFreeResources failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        350LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v1 + 72),
      2u,
      0xAu,
      0x11u,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v5);
  }
}
