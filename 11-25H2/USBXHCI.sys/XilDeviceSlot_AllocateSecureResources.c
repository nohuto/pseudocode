/*
 * XREFs of XilDeviceSlot_AllocateSecureResources
 * Callers:
 *     XilDeviceSlot_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall XilDeviceSlot_AllocateSecureResources(__int64 *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // ebx
  char v7[4]; // [rsp+28h] [rbp-50h]
  char v8[4]; // [rsp+28h] [rbp-50h]
  char v9[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]

  v2 = *(_QWORD *)(a1[9] + 8);
  v3 = *a1;
  v4 = *(_QWORD *)(v2 + 112);
  v10 = 0LL;
  v14 = 0;
  *(_QWORD *)v9 = 0LL;
  v11 = 0LL;
  v12 = v3;
  v13 = 22;
  v5 = SecureChannel_SendRequestSynchronously(v4, (GUID *)&v10, 40, (__int64)v9, 8);
  if ( v5 >= 0 )
  {
    v5 = *(_DWORD *)v9;
    if ( *(int *)v9 >= 0 )
    {
      *((_DWORD *)a1 + 20) = *(_DWORD *)&v9[4];
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = *(_DWORD *)v9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          0xAu,
          0xEu,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v8);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotAllocateResources failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        222LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      2u,
      0xAu,
      0xDu,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v7);
  }
  return (unsigned int)v5;
}
