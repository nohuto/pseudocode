/*
 * XREFs of IPSecShutdownSchedulerModule @ 0x14018E258
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall IPSecShutdownSchedulerModule(_DWORD *a1)
{
  unsigned __int64 result; // rax

  if ( *a1 )
    result = WfpPoolFree(&gIPSecCpuBandwidthUsed);
  *a1 = 0;
  return result;
}
