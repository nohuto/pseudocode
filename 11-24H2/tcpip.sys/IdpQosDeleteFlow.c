/*
 * XREFs of IdpQosDeleteFlow
 * Callers:
 *     IdpQosDeleteAllFlows
 *     IdpQosDerefStaticFlow
 *     IdpQosVerifyPerIPIdleCallback
 * Callees:
 *     IdpQosDerefFlow
 *     IdpQosIsPerIPFlow
 *     IdpQosUpdateStatisticsForFlow
 *     WfpHashtableRemove
 *     WfpRestructureHashtable
 *     WfpStopTimer
 */

unsigned __int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  if ( IdpQosIsPerIPFlow(a1 + 224) )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
    {
      IdpQosDerefFlow((volatile signed __int32 *)a1);
    }
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow((volatile signed __int32 *)a1);
}
