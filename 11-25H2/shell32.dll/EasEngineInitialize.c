/*
 * XREFs of EasEngineInitialize
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    dword_180760A54 = 0;
    dword_180760A58 = 0;
    qword_180760A60 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
