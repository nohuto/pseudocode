/*
 * XREFs of DispatchFdoDeviceControl @ 0x140009C08
 * Callers:
 *     USBC_DeviceControl @ 0x14002C2B8 (USBC_DeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     GetMediaSerialNumber @ 0x140013864 (GetMediaSerialNumber.c)
 */

__int64 __fastcall DispatchFdoDeviceControl(__int64 a1, __int64 a2)
{
  _IRP *v2; // rsi
  int v4; // edi
  unsigned int MediaSerialNumber; // edi

  v2 = (_IRP *)a2;
  v4 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    LOBYTE(a2) = 1;
    ParentSetD0(a1, a2, 0LL, 0LL, 0LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1376),
        2u,
        3u,
        0x3Au,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        v2,
        *(_DWORD *)(a1 + 4));
  }
  if ( v4 == 2952208 )
  {
    if ( *(_BYTE *)(a1 + 592) )
    {
      MediaSerialNumber = GetMediaSerialNumber(a1, v2);
      UsbcCompleteIrp(a1, MediaSerialNumber, v2);
      return MediaSerialNumber;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), a2, 6, 59, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
  }
  return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v2);
}
