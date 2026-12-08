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
  _KPROCESS *v0; // rsi
  unsigned __int8 v1; // bl

  v0 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v1 = MiLockWorkingSetShared(v0);
  MiLockNestedPageTable((__int64)v0, 0xFFFFF6FB7DBEDF68uLL);
  MiPerformSafePdeWrite((__int64)v0, 0xFFFFF6FB7DBEDF68uLL, MEMORY[0xFFFFF6FB7DBEDF68], 2);
  MiUnlockPageTable((__int64)v0, 0xFFFFF6FB7DBEDF68uLL);
  MiUnlockWorkingSetShared((__int64)v0, v1);
  MiIssueFlushTbEntire(1, -1);
}
