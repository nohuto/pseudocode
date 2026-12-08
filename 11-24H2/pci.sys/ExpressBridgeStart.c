/*
 * XREFs of ExpressBridgeStart
 * Callers:
 *     PciBridgeStart
 * Callees:
 *     ExpressBridgeConnectInterrupt
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortConnectInterrupt
 *     ExpressRootPortEnableCrsSoftwareVisibility
 *     ExpressRootPortEnableInterrupts
 *     PciGetDriverProxyEndpoint
 *     PciReadSlotConfig
 *     PciStartHotPlugController
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressBridgeStart(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  NTSTATUS v7; // edi
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int16 v11; // [rsp+60h] [rbp+8h] BYREF
  KSERVICE_ROUTINE *v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_DWORD *)a1;
  v11 = 0;
  v7 = 0;
  if ( v3 == 4 )
  {
    ExpressRootPortEnableCrsSoftwareVisibility(a1);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2548),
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
      (unsigned __int8 *)&v11,
      *(unsigned __int8 *)(v9 + 929) + 8,
      2u);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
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
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&v12,
        (__int64)ExpressDownstreamSwitchPortInterruptRoutine);
      v7 = ExpressBridgeConnectInterrupt(a1, a2, a3, v8, v12, (PKINTERRUPT *)(a1 + 2560), (ULONG *)(a1 + 2500));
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
          {
            return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 2440));
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
