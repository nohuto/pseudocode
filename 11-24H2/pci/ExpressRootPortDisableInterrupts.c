/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x14002DCF0
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x140005704 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079C54 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1400167B4 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x140017298 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KIRQL v2; // si
  unsigned int *v3; // rdx
  int v4; // r9d
  bool v5; // di
  unsigned int v6; // ecx

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2456));
  if ( *(_WORD *)(a1 + 82)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 8) != 0) )
  {
    *(_DWORD *)(a1 + 2448) &= ~4u;
    v3 = *(unsigned int **)(a1 + 8);
    v4 = *(unsigned __int16 *)(a1 + 82);
    *(_DWORD *)(a1 + 2704) = 0;
    PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], a1 + 2704, v4 + 44, 4u);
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
        *(_DWORD *)(a1 + 2448) &= ~8u;
        ExpressBridgeDisablePcInterrupt(a1);
      }
    }
  }
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 2448) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 2448) = v6;
  if ( *(_BYTE *)(a1 + 2432) )
  {
    *(_DWORD *)(a1 + 2448) = v6 & 0xFFFFFFFD;
    v5 = (v6 & 2) != 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( v5 )
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2440), 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2456), v2);
}
