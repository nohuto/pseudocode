/*
 * XREFs of DispatchFdoInternalDeviceControl @ 0x140009F8C
 * Callers:
 *     USBC_Dispatch @ 0x1400076C0 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     ParentResetOrCyclePort @ 0x14000A420 (ParentResetOrCyclePort.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall DispatchFdoInternalDeviceControl(__int64 a1, _IRP *a2)
{
  int v3; // ecx
  _IRP *v4; // rsi
  unsigned int LowPart; // r8d
  unsigned int v6; // ebx
  unsigned int v8; // eax
  int v9; // [rsp+30h] [rbp-18h]

  v3 = *(_DWORD *)(a1 + 12);
  v4 = a2;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v3 != 2 && v3 != 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        8,
        60,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        a1,
        v3);
    }
LABEL_11:
    v6 = -1073741661;
LABEL_12:
    UsbcCompleteIrp(a1, v6, v4);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_DWORD *)(a1 + 4);
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x3Du,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        a1,
        v9);
    }
    goto LABEL_11;
  }
  if ( LowPart == 2228231 || LowPart == 2228255 || LowPart == 2232243 )
  {
    v8 = ParentResetOrCyclePort(a1);
    v6 = v8;
    if ( v8 != 0x80000000 )
    {
      if ( v8 == 259 )
        return v6;
      goto LABEL_12;
    }
  }
  return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v4);
}
