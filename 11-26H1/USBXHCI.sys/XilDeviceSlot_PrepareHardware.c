/*
 * XREFs of XilDeviceSlot_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_d
 *     XilCoreDeviceSlot_AllocateResources
 *     XilDeviceSlot_AllocateSecureResources
 */

__int64 __fastcall XilDeviceSlot_PrepareHardware(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rsi
  unsigned int Resources; // edi
  __int64 v5; // r9
  const char *v6; // rcx
  PVOID Pool2; // rax
  char v9[4]; // [rsp+28h] [rbp-10h]
  char v10[4]; // [rsp+28h] [rbp-10h]

  v2 = (__int64 *)(a1 + 16);
  if ( !*(_BYTE *)(a1 + 80) )
  {
    Resources = XilCoreDeviceSlot_AllocateResources((__int64)v2);
    *(_DWORD *)(a1 + 96) = *(_DWORD *)(a1 + 32);
    return Resources;
  }
  v3 = *(_QWORD *)(a1 + 8);
  Resources = XilDeviceSlot_AllocateSecureResources(v2);
  if ( (Resources & 0x80000000) == 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(*(_DWORD *)(a1 + 96) + 1), 'ICHX');
    *(_QWORD *)(a1 + 24) = Pool2;
    if ( Pool2 )
    {
      return Resources;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = Resources;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v3 + 72),
        2u,
        0xAu,
        0x10u,
        (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
        *(_DWORD *)v10);
    }
    v5 = 281LL;
    v6 = "Allocation for LocalUsbDeviceHandleArray failed";
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = Resources;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v3 + 72),
        2u,
        0xAu,
        0xFu,
        (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
        *(_DWORD *)v9);
    }
    v5 = 262LL;
    v6 = "XilDeviceSlot_AllocateSecureResources failed";
  }
  Debug_FreAssertMsg(v6, 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c", v5);
  return Resources;
}
