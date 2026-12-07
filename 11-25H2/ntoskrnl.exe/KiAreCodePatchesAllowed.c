/*
 * XREFs of KiAreCodePatchesAllowed
 * Callers:
 *     CcInitializeBcbProfiler
 *     KeCheckedKernelInitialize
 *     sub_140BF6610
 *     VslConnectSwInterrupt
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

_BOOL8 KiAreCodePatchesAllowed()
{
  return (VslGetNestedPageProtectionFlags(0LL) & 0x500) != 0;
}
