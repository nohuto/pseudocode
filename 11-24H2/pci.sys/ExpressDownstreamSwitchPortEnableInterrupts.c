/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 *     PciBus_S0D0
 *     PciBus_StirringD0
 *     PciBusPowerUpCompletion
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeProcessAsyncHotPlugEvents
 *     PciEnableDisableHotPlugInterrupts
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // di

  if ( (*(_BYTE *)(a1 + 2432)
     || PcieDpcEnabled
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (TestOscOverride & 8) != 0)
     && (((PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80u) != 0
      || (TestOscOverride & 0x80u) != 0))
    && *(_BYTE *)(a1 + 2496) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2456));
    if ( ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 1) != 0)
      && PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0)
      && (((PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80u) != 0
       || (TestOscOverride & 0x80u) != 0)
      && (*(_DWORD *)(a1 + 2448) & 8) == 0 )
    {
      ExpressBridgeEnablePcInterrupt(a1);
      *(_DWORD *)(a1 + 2448) |= 8u;
    }
    if ( ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 1) != 0)
      && *(_BYTE *)(a1 + 2432)
      && (*(_DWORD *)(a1 + 2448) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 2432) )
      {
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2440), 1u);
      }
      *(_DWORD *)(a1 + 2448) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2456), v2);
  }
}
