/*
 * XREFs of RtlQueryPerformanceFrequency
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL RtlQueryPerformanceFrequency(PLARGE_INTEGER PerformanceFrequency)
{
  *PerformanceFrequency = (LARGE_INTEGER)SharedUserData.QpcFrequency;
  return 1;
}
