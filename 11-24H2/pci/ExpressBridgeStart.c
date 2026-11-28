/*
 * XREFs of ExpressBridgeStart @ 0x14005B548
 * Callers:
 *     PciBridgeStart @ 0x140053214 (PciBridgeStart.c)
 * Callees:
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x14000293C (ExpressBridgeRestoreLinkControlRegisters.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1400158D4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     ExpressRootPortEnableInterrupts @ 0x14001911C (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnableCrsSoftwareVisibility @ 0x14001DFE4 (ExpressRootPortEnableCrsSoftwareVisibility.c)
 *     PciStartHotPlugController @ 0x14002B424 (PciStartHotPlugController.c)
 *     ExpressBridgeConnectInterrupt @ 0x140061824 (ExpressBridgeConnectInterrupt.c)
 *     ExpressRootPortConnectInterrupt @ 0x140085CDC (ExpressRootPortConnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v7; // edi
  int v8; // r9d
  __int64 v9; // rdx
  __int16 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_DWORD *)a1;
  v11 = 0;
  v7 = 0;
  if ( v3 == 4 )
  {
    ExpressRootPortEnableCrsSoftwareVisibility(a1);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2548,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
      2u);
    v9 = *(_QWORD *)(a1 + 8);
    v11 = v11 & 0xFF1F | (32 * (*(_WORD *)(a1 + 2544) & 7));
    PciWriteSlotConfig(
      *(_QWORD *)(*(_QWORD *)v9 + 104LL),
      *(_DWORD *)(v9 + 8),
      (__int64)&v11,
      *(unsigned __int8 *)(v9 + 929) + 8,
      2u);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    ExpressRootPortEnableInterrupts(a1);
    goto LABEL_15;
  }
  if ( v3 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 2432)
      || PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0)
      && (((PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80u) != 0
       || (TestOscOverride & 0x80u) != 0) )
    {
      v12 = 0LL;
      PciGetDriverProxyEndpoint(&v12, (__int64)ExpressDownstreamSwitchPortInterruptRoutine);
      v7 = ExpressBridgeConnectInterrupt(a1, a2, a3, v8, v12, a1 + 2560, a1 + 2500);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 2496) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
LABEL_15:
        if ( (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 1) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || (TestOscOverride & 1) != 0 )
        {
          if ( *(_BYTE *)(a1 + 2432) )
            return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 2440));
        }
      }
    }
  }
  return (unsigned int)v7;
}
