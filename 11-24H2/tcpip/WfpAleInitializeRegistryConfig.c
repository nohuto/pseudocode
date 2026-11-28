/*
 * XREFs of WfpAleInitializeRegistryConfig @ 0x14015F6B8
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleReadDynamicRegValues @ 0x14015F84C (WfpAleReadDynamicRegValues.c)
 *     WfpRegGetUint32Value @ 0x140174428 (WfpRegGetUint32Value.c)
 *     WfpRegNotifyCreate @ 0x140174540 (WfpRegNotifyCreate.c)
 *     WfpRegOpenKey @ 0x1401747A8 (WfpRegOpenKey.c)
 */

__int64 WfpAleInitializeRegistryConfig()
{
  __int64 v0; // rbx
  HANDLE Handle; // [rsp+68h] [rbp+30h] BYREF

  Handle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  if ( v0 )
    WfpReportError(v0, (int)"WfpAleInitializeRegistryConfig");
  return v0;
}
