/*
 * XREFs of PciDoNotEnumerate @ 0x140018884
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciDoNotEnumerateHeadlessSerialDevice @ 0x140018AB4 (PciDoNotEnumerateHeadlessSerialDevice.c)
 *     PciGetHardwarePowerState @ 0x14001A8B4 (PciGetHardwarePowerState.c)
 *     WPP_RECORDER_SF_DDDDDDDL @ 0x14002893C (WPP_RECORDER_SF_DDDDDDDL.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1400808F0 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  unsigned int v2; // ecx
  bool v3; // zf
  unsigned int v4; // ecx
  __int64 v5; // rax
  unsigned __int8 *v6; // rdx

  if ( PciWatchdogTable && *(_QWORD *)(a1 + 144) == *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) )
  {
    if ( *(_DWORD *)PciWatchdogTable == 1413563479 )
    {
      v2 = *(_DWORD *)(a1 + 32);
      if ( (_BYTE)v2 == *((_BYTE *)PciWatchdogTable + 42)
        && (unsigned __int16)(v2 >> 8) == *((_WORD *)PciWatchdogTable + 20)
        && (*(_BYTE *)(a1 + 36) & 0x1F) == *((_BYTE *)PciWatchdogTable + 43) )
      {
        v3 = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5 == *((_BYTE *)PciWatchdogTable + 44);
        goto LABEL_15;
      }
    }
    else if ( *(_DWORD *)PciWatchdogTable == 1414677591 )
    {
      v4 = *(_DWORD *)(a1 + 32);
      if ( (_BYTE)v4 == *((_BYTE *)PciWatchdogTable + 64)
        && (unsigned __int16)(v4 >> 8) == *((unsigned __int8 *)PciWatchdogTable + 67)
        && *(_WORD *)(a1 + 40) == *((_WORD *)PciWatchdogTable + 31)
        && *(_WORD *)(a1 + 42) == *((_WORD *)PciWatchdogTable + 30)
        && (*(_BYTE *)(a1 + 36) & 0x1F) == *((_BYTE *)PciWatchdogTable + 65) )
      {
        v3 = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5 == *((_BYTE *)PciWatchdogTable + 66);
LABEL_15:
        if ( v3 )
          return 1;
      }
    }
  }
  v5 = *(_QWORD *)(a1 + 1712);
  if ( (v5 & 8) == 0
    && ((v5 & 0x1000) == 0 || (*(_DWORD *)(a1 + 36) & 0x1Fu) < 0x10)
    && (*(_WORD *)(a1 + 40) != 0x8086 || *(_WORD *)(a1 + 42) != 8 || *(_BYTE *)(a1 + 45) != 0xFF)
    && *(_BYTE *)(a1 + 52) <= 2u
    && !(unsigned __int8)PciDoNotEnumerateHeadlessSerialDevice(a1)
    && !(unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) )
  {
    if ( !PciKsrBoot
      || PciKsrBootPowerOnD3Devices
      || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 736LL) & 0x200LL) != 0
      || !*(_BYTE *)(a1 + 55)
      || (unsigned int)PciGetHardwarePowerState(a1) == 1 )
    {
      return 0;
    }
    v6 = (unsigned __int8 *)(a1 + 45);
    if ( *(_BYTE *)(a1 + 45) == 12 && *(_BYTE *)(a1 + 46) == 3 )
    {
      if ( (*(_QWORD *)(a1 + 1712) & 0x100000000000000LL) != 0 )
        return 0;
    }
    else
    {
      if ( !_bittest64((const signed __int64 *)(a1 + 1712), 0x37u) )
        return 0;
      v6 = (unsigned __int8 *)(a1 + 45);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDDDDDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        *v6,
        *(unsigned __int16 *)(a1 + 42),
        *(unsigned __int16 *)(a1 + 40));
  }
  return 1;
}
