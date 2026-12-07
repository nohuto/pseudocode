/*
 * XREFs of KiMayStealStandbyThread
 * Callers:
 *     KiFindStandbyThreadForSteal
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateStandbyStealSummaryForStandbyChange
 * Callees:
 *     KiGetProcessorClassForPolicy
 *     KiIsStandbyThreadStealCandidate
 */

bool __fastcall KiMayStealStandbyThread(__int64 a1, __int64 a2, char a3)
{
  int v5; // edx
  unsigned __int8 v6; // r8
  unsigned __int8 ProcessorClassForPolicy; // al
  unsigned __int8 v8; // r10

  if ( !KiIsStandbyThreadStealCandidate(a1, a3) )
  {
    return 0;
  }
  if ( !a2 || !KeHeteroSystem )
  {
    return 1;
  }
  KiGetProcessorClassForPolicy(
    a1,
    KiDynamicHeteroCpuPolicy[2 * (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 64LL) & 7)
                           + (((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 64LL) >> 6) & 1)],
    (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 64LL) >> 3) & 7);
  ProcessorClassForPolicy = KiGetProcessorClassForPolicy(a2, v5, v6);
  return v8 <= ProcessorClassForPolicy;
}
