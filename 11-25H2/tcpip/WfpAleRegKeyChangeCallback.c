/*
 * XREFs of WfpAleRegKeyChangeCallback @ 0x14015F690
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReadDynamicRegValues @ 0x14015F62C (WfpAleReadDynamicRegValues.c)
 *     WfpRegOpenKey @ 0x140174598 (WfpRegOpenKey.c)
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
