/*
 * XREFs of IPSecShutdownSchedulerModule
 * Callers:
 *     IPSecUnInitAllModules
 * Callees:
 *     WfpPoolFree
 */

unsigned __int64 __fastcall IPSecShutdownSchedulerModule(_DWORD *a1)
{
  unsigned __int64 result; // rax

  if ( *a1 )
  {
    result = WfpPoolFree(&gIPSecCpuBandwidthUsed);
  }
  *a1 = 0;
  return result;
}
