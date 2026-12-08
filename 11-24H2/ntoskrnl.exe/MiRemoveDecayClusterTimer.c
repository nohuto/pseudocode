/*
 * XREFs of MiRemoveDecayClusterTimer
 * Callers:
 *     MiDecayNodeNowEmpty
 *     MiUnlinkPageFromListEx
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiUnlinkDecayClusterTimer
 */

unsigned __int64 __fastcall MiRemoveDecayClusterTimer(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35CA0);
  result = *(_QWORD *)(a1 + 8);
  if ( (result & 0x100000000LL) == 0 )
  {
    *(_QWORD *)(a1 + 8) = result | 0x100000000LL;
    result = MiUnlinkDecayClusterTimer(a1);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    result = (unsigned int)PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E35CA0, retaddr);
    }
  }
  dword_140E35CA0 = 0;
  return result;
}
