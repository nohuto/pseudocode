/*
 * XREFs of PciAttemptDisconnectDevice @ 0x140058D7C
 * Callers:
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciCanDisableDevice @ 0x14001BE8C (PciCanDisableDevice.c)
 */

__int64 __fastcall PciAttemptDisconnectDevice(__int64 a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)PciCanDisableDevice(a1) == 3
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(v2 + 144) + 880LL),
      3u,
      1u,
      0x25u,
      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      *(_DWORD *)(v2 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v2 + 36) >> 5);
  }
  return PciDisconnectDevice(a1);
}
