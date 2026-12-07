/*
 * XREFs of ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 * Callers:
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 */

__int64 __fastcall GroupedFGBoostProp::ClearGroupedFGBoost(struct _KTHREAD ***a1, __int64 a2)
{
  GroupedFGBoostProp *v4; // rbx
  GroupedFGBoostProp *v5; // [rsp+30h] [rbp+8h] BYREF

  LockRefactorStagingAssertOwned(a1[18], a2);
  v5 = 0LL;
  if ( !CWindowProp::GetProp<GroupedFGBoostProp>((__int64)a1, (__int64 *)&v5) )
  {
    return 3221225485LL;
  }
  v4 = v5;
  if ( *((_QWORD *)v5 + 4) )
  {
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v5, 0LL);
    GroupedFGBoostProp::deRefAll(v4);
    GroupedFGBoostProp::cleanUpAndReplace(v4, 0, 0LL);
  }
  return 0LL;
}
