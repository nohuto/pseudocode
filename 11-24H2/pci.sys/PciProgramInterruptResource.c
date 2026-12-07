/*
 * XREFs of PciProgramInterruptResource
 * Callers:
 *     ExpressPortExitLinkQuiescentMode
 *     PciAssignSlotResources
 *     PciBridgeSaveRestoreConfigSpace
 *     PciDeviceStartWorker
 *     PciPowerUpDevice
 * Callees:
 *     PciDisableInterrupts
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edi
  __int16 v5; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 v6; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  v6 = 0;
  PciDisableInterrupts(a1);
  v2 = a1 + 1176;
  switch ( *(_DWORD *)(a1 + 1176) )
  {
    case 1:
LABEL_2:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      v5 &= ~0x400u;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      return 0;
    case 2:
      v3 = PciProgramMsiInterrupt(a1, v2);
      break;
    case 3:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
      v5 = v6 | 2;
      if ( v6 != (v6 | 2) )
      {
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      }
      v3 = PciProgramMsiXInterrupt(a1, v2);
      if ( v6 != v5 )
      {
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
      }
      break;
    default:
      if ( *(_BYTE *)(a1 + 45) != 1 || *(_BYTE *)(a1 + 46) != 1 || (*(_BYTE *)(a1 + 47) & 5) == 5 )
      {
        return 0;
      }
      goto LABEL_2;
  }
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      2u,
      6u,
      0xBu,
      (LPGUID)&WPP_7ed8d9073f403f2eb16dbed31a8440d4_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7,
      v3);
  }
  return (unsigned int)v3;
}
