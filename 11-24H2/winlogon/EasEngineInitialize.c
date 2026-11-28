/*
 * XREFs of EasEngineInitialize @ 0x140044AA4
 * Callers:
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140012578 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 EasEngineInitialize()
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
    RtlInitializeResource(&g_EvalLock);
    dword_1400E5474 = 0;
    dword_1400E5478 = 0;
    qword_1400E5480 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
