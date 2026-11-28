/*
 * XREFs of WfpAleRegKeyChangeCallback @ 0x14015F8B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReadDynamicRegValues @ 0x14015F84C (WfpAleReadDynamicRegValues.c)
 *     WfpRegOpenKey @ 0x1401747A8 (WfpRegOpenKey.c)
 */

NTSTATUS WfpAleRegKeyChangeCallback()
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  result = WfpRegOpenKey(&Handle);
  if ( Handle )
    return ZwClose(Handle);
  return result;
}
