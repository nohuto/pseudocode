/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1400155D8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1400155C0 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciDevice_QueryDeviceState @ 0x140079300 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, char a2)
{
  int v4; // r8d
  int v5; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v4 = *(_DWORD *)(a1 + 36);
    v5 = (unsigned __int8)v4 >> 5;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v5,
      1,
      28,
      (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
      v4 & 0x1F,
      (unsigned __int8)v4 >> 5,
      a2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x80000000uLL);
  if ( a2 && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) & 0x4000000) == 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x200000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
