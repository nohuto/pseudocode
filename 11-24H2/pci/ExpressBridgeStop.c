/*
 * XREFs of ExpressBridgeStop @ 0x14005B7B0
 * Callers:
 *     PciBus_Stop @ 0x140054ED0 (PciBus_Stop.c)
 * Callees:
 *     ExpressBridgeSaveLinkControlRegisters @ 0x140005544 (ExpressBridgeSaveLinkControlRegisters.c)
 *     ExpressBridgeDisableInterrupts @ 0x140005704 (ExpressBridgeDisableInterrupts.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x140061ED8 (ExpressRootPortDisconnectInterrupt.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x140084494 (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2548),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    ExpressBridgeSaveLinkControlRegisters(a1);
    ExpressBridgeDisableInterrupts((_DWORD *)a1);
    ExpressRootPortDisconnectInterrupt(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    ExpressBridgeSaveLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 2432)
      || PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0)
      && ((((unsigned __int8)PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80) != 0
       || (TestOscOverride & 0x80) != 0) )
    {
      ExpressBridgeDisableInterrupts((_DWORD *)a1);
      ExpressDownstreamSwitchPortDisconnectInterrupt(a1);
    }
  }
  return 0LL;
}
