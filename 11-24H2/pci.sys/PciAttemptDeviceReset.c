/*
 * XREFs of PciAttemptDeviceReset
 * Callers:
 *     PciDevice_SurpriseRemoval
 *     PciDeviceResetInterface_DeviceReset
 * Callees:
 *     PciAttemptDisconnectDevice
 *     PciDevice_Delay
 *     PciFunctionLevelDeviceReset
 *     PciSaveRestoreExpressPort
 *     PciSecondaryBusReset
 *     PciUpdateHardware
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v1; // rbx
  int updated; // ebx
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v1 + 880),
      4u,
      1u,
      0x26u,
      (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciSaveRestoreExpressPort(a1, 1);
  PciAttemptDisconnectDevice(a1);
  if ( (int)PciFunctionLevelDeviceReset(a1) < 0
    && (int)PciSecondaryBusReset(a1) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing )
  {
    LODWORD(v6) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
    LODWORD(v5) = *(_DWORD *)(a1 + 36) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v1 + 880),
      2u,
      1u,
      0x27u,
      (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      v5,
      v6);
  }
  updated = PciUpdateHardware(a1, 1);
  if ( updated < 0 )
  {
    updated = -1073741438;
  }
  PciSaveRestoreExpressPort(a1, 0);
  PciDevice_Delay(a1, 0);
  return (unsigned int)updated;
}
