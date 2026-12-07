/*
 * XREFs of EtwTraceSchedulingGroup
 * Callers:
 *     KeInsertSchedulingGroup
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupRankBias
 *     KeSetSchedulingGroupWeights
 * Callees:
 *     __security_check_cookie
 *     EtwpConstructSchedulingGroupEvent
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceSchedulingGroup(unsigned __int64 *a1)
{
  __int16 v1; // r10
  __int128 *v2; // [rsp+30h] [rbp-38h] BYREF
  int v3; // [rsp+38h] [rbp-30h]
  int v4; // [rsp+3Ch] [rbp-2Ch]
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  EtwpConstructSchedulingGroupEvent((__int64)&v5, a1);
  v4 = 0;
  v2 = &v5;
  v3 = 24;
  EtwTraceKernelEvent((char *)&v2, 1u, 0xA0004000, v1, 6297858);
}
