/*
 * XREFs of EfsWaitForServiceReady @ 0x14029A4EC
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x14012BB00 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x14012BB40 (EdppNotifyEnterpriseFileWrite.c)
 *     GenerateDirEfs @ 0x14012E05C (GenerateDirEfs.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C5B0 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x14014C8B0 (EfsDecryptFek.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_140098720.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_140098720);
  if ( result == 258 )
    return -1073741790;
  return result;
}
