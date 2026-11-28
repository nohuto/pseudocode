/*
 * XREFs of IdpQosDeleteFlow @ 0x140283024
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x140282F9C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x14028310C (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140283480 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1400F81A0 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x140174A3C (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1401901FC (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x14028309C (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x140283214 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  if ( (unsigned int)IdpQosIsPerIPFlow(a1 + 224, v2, v3) )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
