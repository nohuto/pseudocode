/*
 * XREFs of EtwpInitializeCoverage
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EtwpInitializeCoverage()
{
  *(_DWORD *)(MmWriteableSharedUserData + 892) = 1;
  EtwpCoverageLock = 0LL;
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
           (__int64)&dword_140E091E8,
           (__int64)EtwpCoverageProvEnableCallback,
           0LL);
}
