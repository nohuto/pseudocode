/*
 * XREFs of PciKsrInvalidateData @ 0x14002E3E8
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrGetData @ 0x1400207D0 (PciKsrGetData.c)
 *     PciKsrIsSameDevice @ 0x14002E4AC (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrInvalidateData(__int64 a1)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  LOBYTE(v2) = PciKsrGetData(a1, &v6);
  if ( (_BYTE)v2 )
  {
    LOBYTE(v2) = PciKsrIsSameDevice(a1, v6, v3, v6);
    if ( (_BYTE)v2 )
    {
      *(_WORD *)(v4 + 10) |= 1u;
      v2 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v2) = PciSkipWppTracing;
        if ( !PciSkipWppTracing )
          LOBYTE(v2) = WPP_RECORDER_SF_DDDDD(
                         *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
                         4u,
                         9u,
                         0xFu,
                         (__int64)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         *(unsigned __int16 *)(a1 + 40),
                         *(unsigned __int16 *)(a1 + 42));
      }
    }
  }
  return (char)v2;
}
