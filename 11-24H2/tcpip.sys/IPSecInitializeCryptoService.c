/*
 * XREFs of IPSecInitializeCryptoService
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecInitalizeCNGAuthAlgorithms
 *     IPSecInitializeCNGCipherAlgorithms
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( !v0 )
  {
    v0 = IPSecInitalizeCNGAuthAlgorithms();
    if ( !v0 )
    {
      v1 = BCryptOpenAlgorithmProvider(&gIPsecRngAlgHandle, L"RNG", 0LL, 1u);
      if ( v1 )
      {
        v3 = WfpReportSysErrorAsNtStatus(v2, "BCryptOpenAlgorithmProvider", v1);
        v0 = v3;
        if ( v3 )
        {
          WfpReportErrorIPSec(v3, "IPSecInitalizeCNGRngAlgorithm", 1266LL);
        }
      }
    }
  }
  if ( v0 )
  {
    WfpReportErrorIPSec(v0, "IPSecInitializeCryptoService", 285LL);
  }
  return v0;
}
