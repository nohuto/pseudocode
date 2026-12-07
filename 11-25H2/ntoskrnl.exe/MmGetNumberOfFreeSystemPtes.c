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

  v0 = qword_140E37840 + ((qword_140E2F0F0 - qword_140E38BC8) << 9);
  return v0 + MiGetNumberOfCachedPtes((__int64)&qword_140E377E8);
}
