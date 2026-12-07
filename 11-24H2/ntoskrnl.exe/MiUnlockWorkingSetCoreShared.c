/*
 * XREFs of MiUnlockWorkingSetCoreShared
 * Callers:
 *     MiCountWslesInPageTableRange
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 */

volatile signed __int32 *__fastcall MiUnlockWorkingSetCoreShared(__int64 a1)
{
  volatile signed __int32 *result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    result = (volatile signed __int32 *)&unk_140E38900;
  }
  else
  {
    result = (volatile signed __int32 *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
  {
    return (volatile signed __int32 *)ExpReleaseSpinLockSharedFromDpcLevelInstrumented(result, retaddr);
  }
  _InterlockedAnd(result, 0xBFFFFFFF);
  _InterlockedDecrement(result);
  return result;
}
