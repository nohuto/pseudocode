/*
 * XREFs of MmAllocateIndependentPages
 * Callers:
 *     HvlpInitializeHvCrashdump
 *     HvlStartBootLogicalProcessors
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateIptBuffers
 *     KeAllocateInterrupt
 *     KeAllocateProcessorProfileStructures
 *     KiAllocateProcessorStateInitializationParameters
 *     KiInitializePrcbContext
 * Callees:
 *     MmAllocateIndependentPagesEx
 */

__int64 __fastcall MmAllocateIndependentPages(unsigned __int64 a1, int a2)
{
  return MmAllocateIndependentPagesEx(a1, a2, 0LL, 0);
}
