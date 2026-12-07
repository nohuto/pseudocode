/*
 * XREFs of ExpressProcessExtendedPortCapabilities
 * Callers:
 *     ExpressProcessNewPort
 * Callees:
 *     ExpressInitErrorSourceInfo
 *     ExpressProcessAerCapability
 *     ExpressProcessAriCapability
 *     ExpressProcessDvsecCapability
 *     ExpressProcessSerialNumberCapability
 *     ExpressProcessSriovCapability
 *     ExpressSaveExtendedPortCapabilityPointers
 *     PciIsDeviceFeatureEnabled
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1, RTL_BITMAP *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi

  result = ExpressSaveExtendedPortCapabilityPointers(a1, a2);
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
    {
      ExpressProcessSerialNumberCapability(a1);
    }
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112)
      && ((*(_BYTE *)(*(_QWORD *)(v4 + 136) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0)
      && !_bittest64((const signed __int64 *)(v4 + 1712), 0x2Cu) )
    {
      ExpressInitErrorSourceInfo((int *)a1);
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
    {
      ExpressProcessAriCapability(a1);
    }
    if ( *(_WORD *)(a1 + 400) )
    {
      ExpressProcessSriovCapability(a1);
    }
    if ( *(_WORD *)(a1 + 268) )
    {
      if ( *(_BYTE *)(v4 + 52) == 1
        && (unsigned int)(*(_DWORD *)a1 - 4) <= 2
        && (unsigned int)PciIsDeviceFeatureEnabled(v4, L"DoNotUseAcs") == 2 )
      {
        *(_WORD *)(a1 + 268) = 0;
      }
      else
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 270), *(unsigned __int16 *)(a1 + 268) + 4, 2u);
      }
    }
    if ( *(_WORD *)(a1 + 274) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 280));
    }
    if ( *(_WORD *)(a1 + 2536) )
    {
      ExpressProcessDvsecCapability(a1);
    }
    if ( *(_WORD *)(a1 + 2508) )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2512), *(unsigned __int16 *)(a1 + 2508), 0xCu);
    }
    return 0LL;
  }
  return result;
}
