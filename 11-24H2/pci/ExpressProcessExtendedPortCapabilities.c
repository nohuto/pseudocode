/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1400506D0
 * Callers:
 *     ExpressProcessNewPort @ 0x14007B4D8 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressProcessSerialNumberCapability @ 0x14004F830 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessAerCapability @ 0x14005C548 (ExpressProcessAerCapability.c)
 *     ExpressProcessAriCapability @ 0x14005C6FC (ExpressProcessAriCapability.c)
 *     ExpressProcessDvsecCapability @ 0x14005C780 (ExpressProcessDvsecCapability.c)
 *     PciIsDeviceFeatureEnabled @ 0x140073504 (PciIsDeviceFeatureEnabled.c)
 *     ExpressInitErrorSourceInfo @ 0x14008320C (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessSriovCapability @ 0x14008481C (ExpressProcessSriovCapability.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1400863BC (ExpressSaveExtendedPortCapabilityPointers.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = ExpressSaveExtendedPortCapabilityPointers();
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    v3 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112)
      && ((*(_BYTE *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0)
      && !_bittest64((const signed __int64 *)(v3 + 1712), 0x2Cu) )
    {
      ExpressInitErrorSourceInfo(a1);
      PshedGetErrorSourceInfo(4LL, a1 + 1431);
      if ( (*(_BYTE *)(a1 + 1467) & 1) == 0
        || (PciSystemWideHackFlags & 0x80u) != 0
        || PciAcpiMajorVersion != 6
        || (unsigned int)PciAcpiMinorVersion >= 3 )
      {
        ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 260) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 400) )
      ExpressProcessSriovCapability(a1);
    if ( *(_WORD *)(a1 + 268) )
    {
      if ( *(_BYTE *)(v3 + 52) == 1
        && (unsigned int)(*(_DWORD *)a1 - 4) <= 2
        && (unsigned int)PciIsDeviceFeatureEnabled(v3, L"DoNotUseAcs") == 2 )
      {
        *(_WORD *)(a1 + 268) = 0;
      }
      else
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 270), *(unsigned __int16 *)(a1 + 268) + 4, 2u);
      }
    }
    if ( *(_WORD *)(a1 + 274) )
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 280));
    if ( *(_WORD *)(a1 + 2536) )
      ExpressProcessDvsecCapability(a1);
    if ( *(_WORD *)(a1 + 2508) )
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2512), *(unsigned __int16 *)(a1 + 2508), 0xCu);
    return 0LL;
  }
  return result;
}
