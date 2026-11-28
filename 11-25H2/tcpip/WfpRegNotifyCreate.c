/*
 * XREFs of WfpRegNotifyCreate @ 0x140174330
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x14015F498 (WfpAleInitializeRegistryConfig.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpRegNotifyDestroy @ 0x140174470 (WfpRegNotifyDestroy.c)
 *     WfpRegOpenKey @ 0x140174598 (WfpRegOpenKey.c)
 */

__int64 WfpRegNotifyCreate()
{
  __int64 v0; // rdi
  __int64 v2; // [rsp+80h] [rbp+30h]
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  Handle = 0LL;
  v2 = 0LL;
  gAleRegNotifyHandle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  return v0;
}
