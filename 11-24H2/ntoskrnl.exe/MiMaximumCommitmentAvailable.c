/*
 * XREFs of MiMaximumCommitmentAvailable
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 MiMaximumCommitmentAvailable()
{
  return (qword_140E3CF48 - qword_140E3D8C0) & -(__int64)(qword_140E3D8C0 < (unsigned __int64)qword_140E3CF48);
}
