/*
 * XREFs of PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 * Callers:
 *     PfpProcessScenarioPhase
 *     PfpScenCtxPrefetchWait
 * Callees:
 *     PfpPartitionIterate
 */

__int64 PfpPartitionIterateAndCheckCanAnyDoAccessLogging()
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  PfpPartitionIterate((__int64)PfpPartitionCanDoAccessLoggingCallback, 8, (__int64)&v1);
  return v1;
}
