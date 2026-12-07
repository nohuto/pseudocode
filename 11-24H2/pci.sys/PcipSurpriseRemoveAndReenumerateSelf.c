/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf
 * Callers:
 *     PciDevice_QueryDeviceState
 *     PciPowerUpDeviceTimerCallback
 *     PciSurpriseRemoveAndReenumerateSelf
 * Callees:
 *     WPP_RECORDER_SF_DDd
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, unsigned __int8 a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      4u,
      1u,
      0x1Cu,
      (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x80000000uLL);
  if ( a2 && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) & 0x4000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x200000000000uLL);
  }
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
