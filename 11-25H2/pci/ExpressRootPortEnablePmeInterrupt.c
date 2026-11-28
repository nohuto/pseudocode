/*
 * XREFs of ExpressRootPortEnablePmeInterrupt @ 0x140006580
 * Callers:
 *     ExpressRootPortPmeEventWorker @ 0x140005758 (ExpressRootPortPmeEventWorker.c)
 *     ExpressRootPortEnableInterrupts @ 0x14001911C (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortInterruptDpc @ 0x14001FE20 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortEnablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2548) |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(unsigned int *)(v1 + 8),
           a1 + 2548,
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 28,
           2);
}
