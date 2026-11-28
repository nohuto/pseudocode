/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1400166CC
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x140005704 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14005B8B8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1400167B4 (ExpressBridgeDisablePcInterrupt.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  int v6; // edx

  v1 = (KSPIN_LOCK *)(a1 + 2456);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2456));
  v4 = *(_DWORD *)(a1 + 2448);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 2448) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 2432) )
  {
    v6 = *(_DWORD *)(a1 + 2448);
    *(_DWORD *)(a1 + 2448) = v6 & 0xFFFFFFFD;
    if ( (v6 & 2) != 0 )
    {
      if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2440), 0);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
