/*
 * XREFs of PciAttemptDeviceReset @ 0x140058C48
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x14002C440 (PciDeviceResetInterface_DeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciAttemptDisconnectDevice @ 0x140058D7C (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x14005B204 (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int updated; // ebx
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 880),
      4u,
      1u,
      0x26u,
      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  LOBYTE(a2) = 1;
  PciSaveRestoreExpressPort(a1, a2);
  PciAttemptDisconnectDevice(a1);
  if ( (int)PciFunctionLevelDeviceReset(a1) < 0
    && (int)PciSecondaryBusReset(a1) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing )
  {
    LODWORD(v7) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
    LODWORD(v6) = *(_DWORD *)(a1 + 36) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 880),
      2u,
      1u,
      0x27u,
      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      v6,
      v7);
  }
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 )
    updated = -1073741438;
  PciSaveRestoreExpressPort(a1, 0LL);
  PciDevice_Delay(a1, 0LL);
  return (unsigned int)updated;
}
