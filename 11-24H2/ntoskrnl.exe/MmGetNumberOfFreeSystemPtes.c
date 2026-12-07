/*
 * XREFs of MmGetNumberOfFreeSystemPtes
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 *     MiIssueNoPtesBugcheck
 * Callees:
 *     MiGetNumberOfCachedPtes
 */

__int64 MmGetNumberOfFreeSystemPtes()
{
  __int64 v0; // rbx

  v0 = qword_140E37740 + ((qword_140E2EFF0 - qword_140E38AC8) << 9);
  return v0 + MiGetNumberOfCachedPtes((__int64)&qword_140E376E8);
}
