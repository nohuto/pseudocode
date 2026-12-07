/*
 * XREFs of ExpressRootPortEnableInterrupts
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 *     ExpressRootPortSingletonPmeEventWorker
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeProcessAsyncHotPlugEvents
 *     ExpressRootPortEnableAerInterrupt
 *     ExpressRootPortEnablePmeInterrupt
 *     PciEnableDisableHotPlugInterrupts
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
          ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2456), v2);
  }
}
