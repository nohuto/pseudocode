/*
 * XREFs of PciBusPowerDown @ 0x14000565C
 * Callers:
 *     PciBus_SetPower @ 0x1400042D0 (PciBus_SetPower.c)
 * Callees:
 *     PciBridgePowerDown @ 0x1400056D0 (PciBridgePowerDown.c)
 *     ExpressBridgeDisableInterrupts @ 0x140005704 (ExpressBridgeDisableInterrupts.c)
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v3; // ecx
  bool v4; // zf
  __int64 v5; // rcx

  v3 = *(_DWORD *)(a1 + 356);
  v4 = *(_QWORD *)(a1 + 144) == 0LL;
  *(_DWORD *)(a1 + 356) = *(_DWORD *)(a2 + 24);
  if ( v4 || v3 != 1 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x800000000000uLL);
  v5 = *(_QWORD *)(a1 + 144);
  if ( v5 )
  {
    if ( *(_QWORD *)(v5 + 1008) )
      ExpressBridgeDisableInterrupts();
  }
  return PciBridgePowerDown(*(_QWORD *)(a1 + 144));
}
