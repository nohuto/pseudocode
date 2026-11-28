/*
 * XREFs of KernelBaseGetGlobalData @ 0x1800E3A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG *KernelBaseGetGlobalData()
{
  return &KernelBaseGlobalData;
}
