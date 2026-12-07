/*
 * XREFs of EfsTriggerServiceStart
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup
 *     EdppNotifyEnterpriseFileWrite
 *     EfsOpenFile
 *     EfspCheckEfsPolicy
 *     EfspCheckVolumeForRecoveryLog
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_140097F64 != 1 )
  {
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
  {
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  return result;
}
