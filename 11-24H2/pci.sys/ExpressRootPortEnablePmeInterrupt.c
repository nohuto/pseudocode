/*
 * XREFs of ExpressRootPortEnablePmeInterrupt
 * Callers:
 *     ExpressRootPortEnableInterrupts
 *     ExpressRootPortInterruptDpc
 *     ExpressRootPortPmeEventWorker
 * Callees:
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressRootPortEnablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2548) |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(_DWORD *)(v1 + 8),
           (unsigned __int8 *)(a1 + 2548),
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 28,
           2u);
}
