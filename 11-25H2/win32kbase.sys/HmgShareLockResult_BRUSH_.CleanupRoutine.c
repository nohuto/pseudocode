/*
 * XREFs of ?CleanupRoutine@?$HmgShareLockResult@VBRUSH@@@@QEAAXXZ
 * Callers:
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgShareLockResult@VBRUSH@@@@@@SAXPEAX@Z
 * Callees:
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 */

void __fastcall HmgShareLockResult<BRUSH>::CleanupRoutine(struct HOBJ__ ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct HOBJ__ **v5; // rcx

  v5 = *a1;
  if ( v5 )
  {
    DEC_SHARE_REF_CNT_LAZY0(v5, a2, a3, a4);
    *a1 = 0LL;
  }
}
