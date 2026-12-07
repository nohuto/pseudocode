/*
 * XREFs of MiAllocateProcessExtension
 * Callers:
 *     MiInitializeBootProcess
 * Callees:
 *     MiAllocatePool
 */

PVOID MiAllocateProcessExtension()
{
  return MiAllocatePool(0x48uLL, 0x580uLL, 844130637);
}
