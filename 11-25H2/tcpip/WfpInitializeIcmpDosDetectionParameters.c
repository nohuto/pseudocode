/*
 * XREFs of WfpInitializeIcmpDosDetectionParameters @ 0x14015BCEC
 * Callers:
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 * Callees:
 *     WfpRegGetUint32Value @ 0x140174218 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x140174598 (WfpRegOpenKey.c)
 */

NTSTATUS WfpInitializeIcmpDosDetectionParameters()
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+48h] [rbp+28h] BYREF

  Handle = 0LL;
  result = WfpRegOpenKey(&Handle);
  if ( Handle )
    return ZwClose(Handle);
  return result;
}
