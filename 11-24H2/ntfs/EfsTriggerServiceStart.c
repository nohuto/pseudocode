/*
 * XREFs of EfsTriggerServiceStart @ 0x1402855BC
 * Callers:
 *     EfspCheckEfsPolicy @ 0x1401297D0 (EfspCheckEfsPolicy.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x14012BB70 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x14012BBB0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsOpenFile @ 0x14014D920 (EfsOpenFile.c)
 *     EfspCheckVolumeForRecoveryLog @ 0x140281DA0 (EfspCheckVolumeForRecoveryLog.c)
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
