/*
 * XREFs of PopPowerAggregatorSetCurrentState
 * Callers:
 *     PopPowerAggregatorActiveToScreenOffStateHandler
 *     PopPowerAggregatorDisplayPoweringOnStateHandler
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorScreenOffActiveToActiveStateHandler
 *     PopPowerAggregatorScreenOffExitStateHandler
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 * Callees:
 *     PopPowerAggregatorAllocateLogEntry
 *     PopPowerAggregatorDiagTraceInternalStateChange
 */

__int64 __fastcall PopPowerAggregatorSetCurrentState(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rbx
  __int64 result; // rax
  __int128 v6; // xmm1

  v2 = (_OWORD *)(a1 + 56);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 24);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 32);
  PopPowerAggregatorDiagTraceInternalStateChange(a1 + 56, a2);
  result = PopPowerAggregatorAllocateLogEntry(a1, 2);
  *(_OWORD *)(result + 24) = *v2;
  *(_OWORD *)(result + 40) = v2[1];
  *(_OWORD *)(result + 56) = *(_OWORD *)a2;
  *(_OWORD *)(result + 72) = *(_OWORD *)(a2 + 16);
  *v2 = *(_OWORD *)a2;
  v6 = *(_OWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 8) |= 2u;
  v2[1] = v6;
  return result;
}
