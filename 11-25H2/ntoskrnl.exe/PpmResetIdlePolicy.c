/*
 * XREFs of PpmResetIdlePolicy
 * Callers:
 *     PpmApplyIdlePolicyChanges
 *     PpmInstallNewIdleStates
 * Callees:
 *     KeQueryPerformanceCounter
 *     PpmApplyIdlePolicy
 *     PpmResetProcessorIdleAccounting
 *     PpmScaleIdleStateValues
 */

void __fastcall PpmResetIdlePolicy(__int64 a1)
{
  LARGE_INTEGER PerformanceCounter; // rax

  if ( *(_QWORD *)a1 )
  {
    PpmApplyIdlePolicy((_BYTE *)a1);
    PpmScaleIdleStateValues(a1);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    PpmResetProcessorIdleAccounting(*(unsigned int **)(a1 + 8), PerformanceCounter.QuadPart);
  }
}
