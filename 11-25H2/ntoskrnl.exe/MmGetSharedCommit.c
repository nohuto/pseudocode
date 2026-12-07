/*
 * XREFs of MmGetSharedCommit
 * Callers:
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 MmGetSharedCommit()
{
  return qword_140E3DB38;
}
