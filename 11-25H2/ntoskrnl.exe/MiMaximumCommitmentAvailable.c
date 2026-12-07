/*
 * XREFs of MiMaximumCommitmentAvailable
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 MiMaximumCommitmentAvailable()
{
  return (qword_140E3D048 - qword_140E3D9C0) & -(__int64)(qword_140E3D9C0 < (unsigned __int64)qword_140E3D048);
}
