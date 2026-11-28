/*
 * XREFs of KernelBaseGetGlobalData @ 0x1800E2750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG *KernelBaseGetGlobalData()
{
  return &KernelBaseGlobalData;
}
