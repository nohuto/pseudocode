/*
 * XREFs of PpmEndActiveTimeAccumulation
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     PpmGetPmcCounters
 *     PpmUpdatePerformanceFeedback
 *     PpmUpdateTimeAccumulation
 */

__int64 __fastcall PpmEndActiveTimeAccumulation(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  PpmUpdateTimeAccumulation(a1, a2, 1);
  PpmUpdatePerformanceFeedback((struct _KPRCB *)a1, 0, 0, 1, 0LL);
  result = PpmGetPmcCounters(a1, 0LL, 0LL);
  *(_QWORD *)(a1 + 34920) = a2;
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 34912));
  return result;
}
