/*
 * XREFs of IopFindPassiveInterruptBlock
 * Callers:
 *     IopAllocatePassiveInterruptBlock
 *     IopDestroyPassiveInterruptBlock
 *     IoProcessPassiveInterrupts
 * Callees:
 *     IopAcquireGlobalPassiveInterruptListLock
 *     IopFindPassiveInterruptBlockLocked
 *     IopReleaseGlobalPassiveInterruptListLock
 */

__int64 __fastcall IopFindPassiveInterruptBlock(int a1)
{
  __int64 PassiveInterruptBlockLocked; // rbx
  unsigned __int8 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  IopAcquireGlobalPassiveInterruptListLock(&v4);
  PassiveInterruptBlockLocked = IopFindPassiveInterruptBlockLocked(a1);
  IopReleaseGlobalPassiveInterruptListLock(v4);
  return PassiveInterruptBlockLocked;
}
