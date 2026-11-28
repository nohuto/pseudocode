/*
 * XREFs of WfpAleReadDynamicRegValues @ 0x14015F84C
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x14015F6B8 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x14015F8B0 (WfpAleRegKeyChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x140174428 (WfpRegGetUint32Value.c)
 */

__int64 __fastcall WfpAleReadDynamicRegValues(void *a1)
{
  __int64 Uint32Value; // rax
  __int64 v2; // rbx

  Uint32Value = WfpRegGetUint32Value(a1);
  v2 = Uint32Value;
  if ( Uint32Value )
    WfpReportError(Uint32Value, (int)"WfpAleReadDynamicRegValues");
  return v2;
}
