/*
 * XREFs of PciReconnectDevice
 * Callers:
 *     PciAccessRom
 *     PciApplyDeviceSpecificHacks
 *     PciProbeForRequirements
 *     PciUpdateHardware
 * Callees:
 *     ExpressPortObffEnable
 *     PciEnableSriovDecodes
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      5u,
      6u,
      0xFu,
      (LPGUID)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 70), 4u, 2u);
  v2 = *(_QWORD *)(a1 + 216);
  *(_WORD *)(a1 + 70) = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 416) )
    {
      PciEnableSriovDecodes(a1);
      *(_BYTE *)(*(_QWORD *)(a1 + 216) + 416LL) = 0;
    }
    if ( (*(_BYTE *)(a1 + 70) & 4) != 0 )
    {
      ExpressPortObffEnable(*(int **)(a1 + 216));
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x400uLL);
}
