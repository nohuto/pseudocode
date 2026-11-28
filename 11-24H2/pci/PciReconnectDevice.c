/*
 * XREFs of PciReconnectDevice @ 0x140018C8C
 * Callers:
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 *     PciProbeForRequirements @ 0x140018C40 (PciProbeForRequirements.c)
 *     PciAccessRom @ 0x140030D10 (PciAccessRom.c)
 *     PciApplyDeviceSpecificHacks @ 0x14004FBBC (PciApplyDeviceSpecificHacks.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1400087C8 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciEnableSriovDecodes @ 0x14003280C (PciEnableSriovDecodes.c)
 */

void __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      5u,
      6u,
      0xFu,
      (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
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
      ExpressPortObffEnable(*(int **)(a1 + 216));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x400uLL);
}
