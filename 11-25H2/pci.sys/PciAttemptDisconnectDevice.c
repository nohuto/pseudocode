/*
 * XREFs of PciAttemptDisconnectDevice
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     PciCanDisableDevice
 *     PciDisconnectDevice
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciAttemptDisconnectDevice(__int64 a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)PciCanDisableDevice(a1) == 3
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(v2 + 144) + 880LL),
      3u,
      1u,
      0x25u,
      (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
      *(_DWORD *)(v2 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v2 + 36) >> 5);
  }
  return PciDisconnectDevice(a1);
}
