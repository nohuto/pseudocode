/*
 * XREFs of MiUnlockWorkingSetCoreExclusive
 * Callers:
 *     MiCopyWorkingSetFields
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiLogPageAccess
 *     MiSetVaAgeList
 *     MmAdjustWorkingSetSizeEx
 *     MmQuerySystemWorkingSetInformation
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 */

char __fastcall MiUnlockWorkingSetCoreExclusive(__int64 a1)
{
  char result; // al
  _DWORD *v2; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  result = *(_DWORD *)(a1 + 184) & 0xF;
  if ( result == 1 )
  {
    v2 = &unk_140E38A00;
  }
  else
  {
    v2 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    result = PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v2, retaddr);
    }
  }
  *v2 = 0;
  return result;
}
