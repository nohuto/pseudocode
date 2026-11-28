/*
 * XREFs of WfpInitializeIcmpDosDetectionParameters @ 0x14015BF0C
 * Callers:
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 * Callees:
 *     WfpRegGetUint32Value @ 0x140174428 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1401747A8 (WfpRegOpenKey.c)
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
