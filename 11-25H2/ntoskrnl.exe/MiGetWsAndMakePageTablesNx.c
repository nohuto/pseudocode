/*
 * XREFs of MiGetWsAndMakePageTablesNx
 * Callers:
 *     MmInitializeHandBuiltProcess2
 * Callees:
 *     MiIssueFlushTbEntire
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiPerformSafePdeWrite
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

void MiGetWsAndMakePageTablesNx()
{
  struct _LIST_ENTRY **p_Blink; // rsi
  unsigned __int8 v1; // bl

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v1 = MiLockWorkingSetShared((__int64)p_Blink);
  MiLockNestedPageTable((__int64)p_Blink, 0xFFFFF6FB7DBEDF68uLL);
  MiPerformSafePdeWrite((__int64)p_Blink, 0xFFFFF6FB7DBEDF68uLL, MEMORY[0xFFFFF6FB7DBEDF68], 2);
  MiUnlockPageTable((__int64)p_Blink, 0xFFFFF6FB7DBEDF68uLL);
  MiUnlockWorkingSetShared((__int64)p_Blink, v1);
  MiIssueFlushTbEntire(1, -1);
}
