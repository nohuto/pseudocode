/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x14001911C
 * Callers:
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 *     ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0 (ExpressRootPortSingletonPmeEventWorker.c)
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x140006580 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x140018218 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x1400192D8 (ExpressRootPortEnableAerInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x140019B00 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x14001C1BC (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // di

  if ( *(_BYTE *)(a1 + 2496) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2456));
    if ( *(_WORD *)(a1 + 82)
      && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0
       || (TestOscOverride & 8) != 0) )
    {
      ExpressRootPortEnableAerInterrupt(a1);
      *(_DWORD *)(a1 + 2448) |= 4u;
      if ( PcieDpcEnabled )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0
           || (TestOscOverride & 8) != 0)
          && (((PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL)) & 0x80u) != 0
           || (TestOscOverride & 0x80u) != 0) )
        {
          ExpressBridgeEnablePcInterrupt(a1);
          *(_DWORD *)(a1 + 2448) |= 8u;
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 4) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (TestOscOverride & 4) != 0 )
    {
      ExpressRootPortEnablePmeInterrupt(a1);
    }
    *(_DWORD *)(a1 + 2448) |= 1u;
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 1) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (TestOscOverride & 1) != 0 )
    {
      if ( *(_BYTE *)(a1 + 2432) )
      {
        if ( (*(_DWORD *)(a1 + 2448) & 2) == 0 )
        {
          ExpressBridgeClearSpuriousHotPlugStatus(a1);
          PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2440), 1u);
          *(_DWORD *)(a1 + 2448) |= 2u;
          ExpressBridgeProcessAsyncHotPlugEvents(a1);
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2456), v2);
  }
}
