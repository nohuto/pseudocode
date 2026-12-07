/*
 * XREFs of KiIsKernelCfgActive
 * Callers:
 *     KiInitializeKernel
 *     sub_140BFA610
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

__int64 KiIsKernelCfgActive()
{
  return ((unsigned int)VslGetNestedPageProtectionFlags(0LL) >> 7) & 1;
}
