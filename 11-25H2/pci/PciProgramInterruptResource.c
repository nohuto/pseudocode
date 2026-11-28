/*
 * XREFs of PciProgramInterruptResource @ 0x1400099D4
 * Callers:
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     PciBridgeSaveRestoreConfigSpace @ 0x140023630 (PciBridgeSaveRestoreConfigSpace.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x14005C420 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x140062840 (PciAssignSlotResources.c)
 * Callees:
 *     PciProgramMsiInterrupt @ 0x1400089F0 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x140008C30 (PciProgramMsiXInterrupt.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciDisableInterrupts @ 0x14000A910 (PciDisableInterrupts.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  _QWORD *v2; // rdi
  int v3; // edi
  __int16 v5; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 v6; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  v6 = 0;
  PciDisableInterrupts();
  v2 = (_QWORD *)(a1 + 1176);
  switch ( *(_DWORD *)(a1 + 1176) )
  {
    case 1:
LABEL_2:
      PciReadDeviceConfig(a1, &v5, 4LL, 2LL);
      v5 &= ~0x400u;
      PciWriteDeviceConfig(a1, &v5, 4LL, 2LL);
      return 0;
    case 2:
      v3 = PciProgramMsiInterrupt(a1, (__int64)v2);
      break;
    case 3:
      PciReadDeviceConfig(a1, &v6, 4LL, 2LL);
      v5 = v6 | 2;
      if ( v6 != (v6 | 2) )
        PciWriteDeviceConfig(a1, &v5, 4LL, 2LL);
      v3 = PciProgramMsiXInterrupt(a1, v2);
      if ( v6 != v5 )
        PciWriteDeviceConfig(a1, &v6, 4LL, 2LL);
      break;
    default:
      if ( *(_BYTE *)(a1 + 45) != 1 || *(_BYTE *)(a1 + 46) != 1 || (*(_BYTE *)(a1 + 47) & 5) == 5 )
        return 0;
      goto LABEL_2;
  }
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      2,
      6,
      12,
      (__int64)&WPP_fb55f4b0624333eca061d8a576f9c64c_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7,
      v3);
  return (unsigned int)v3;
}
