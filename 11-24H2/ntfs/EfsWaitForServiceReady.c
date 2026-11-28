/*
 * XREFs of EfsWaitForServiceReady @ 0x14014B820
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x14012BB70 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x14012BBB0 (EdppNotifyEnterpriseFileWrite.c)
 *     GenerateDirEfs @ 0x14012E0D8 (GenerateDirEfs.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C680 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x14014C980 (EfsDecryptFek.c)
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
