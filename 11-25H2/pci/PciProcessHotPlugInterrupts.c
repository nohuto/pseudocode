/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x140011E84
 * Callers:
 *     ExpressRootPortInterruptDpc @ 0x14001FE20 (ExpressRootPortInterruptDpc.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x14002D370 (ExpressDownstreamSwitchPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x140011428 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x140011ED0 (PciProcessHotPlugQueues.c)
 *     PciProcessSlotInterrupts @ 0x14001220C (PciProcessSlotInterrupts.c)
 */

__int64 __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  return PciProcessHotPlugQueues(a1);
}
