/*
 * XREFs of ?StIdleTimeoutProcess@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?StDrainReadContextLists@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StIdleTimeoutProcess(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 UnbiasedInterruptTime; // rax

  v1 = a1;
  if ( (*(_DWORD *)(a1 + 856) & 0x20000) != 0 )
  {
    ST_STORE<SM_TRAITS>::StDrainReadContextLists(a1);
  }
  LOBYTE(a1) = 1;
  *(_QWORD *)(v1 + 6704) += *(_QWORD *)(v1 + 6696);
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  return ST_STORE<SM_TRAITS>::StLazyWorkMgrRunExpiredWork(v1 + 6520, UnbiasedInterruptTime);
}
