/*
 * XREFs of EfsWaitForServiceReady
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup
 *     EdppNotifyEnterpriseFileWrite
 *     EfsDecryptFek
 *     EfspPostCreateImpersonateAndGetData
 *     GenerateDirEfs
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  stru_140098720.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_140098720);
  if ( result == STATUS_TIMEOUT )
  {
    return STATUS_ACCESS_DENIED;
  }
  return result;
}
