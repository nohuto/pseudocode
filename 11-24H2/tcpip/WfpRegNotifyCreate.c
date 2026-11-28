/*
 * XREFs of WfpRegNotifyCreate @ 0x140174540
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x14015F6B8 (WfpAleInitializeRegistryConfig.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpRegNotifyDestroy @ 0x140174680 (WfpRegNotifyDestroy.c)
 *     WfpRegOpenKey @ 0x1401747A8 (WfpRegOpenKey.c)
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
