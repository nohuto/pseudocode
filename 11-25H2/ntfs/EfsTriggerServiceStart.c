/*
 * XREFs of EfsTriggerServiceStart @ 0x1402854DC
 * Callers:
 *     EfspCheckEfsPolicy @ 0x1401297D0 (EfspCheckEfsPolicy.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x14012BB00 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x14012BB40 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsOpenFile @ 0x14014D840 (EfsOpenFile.c)
 *     EfspCheckVolumeForRecoveryLog @ 0x140281CC0 (EfspCheckVolumeForRecoveryLog.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_140097F64 != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
