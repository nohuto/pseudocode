/*
 * XREFs of ExpressRootPortDisablePmeInterrupt @ 0x140017298
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14001A238 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressRootPortDisableInterrupts @ 0x14002DCF0 (ExpressRootPortDisableInterrupts.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortDisablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2548) &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(_DWORD *)(v1 + 8),
           a1 + 2548,
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 28,
           2u);
}
