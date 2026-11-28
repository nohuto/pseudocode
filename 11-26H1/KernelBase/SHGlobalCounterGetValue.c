/*
 * XREFs of SHGlobalCounterGetValue @ 0x1801964E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHGlobalCounterGetValue(const SHGLOBALCOUNTER id)
{
  RtlSetLastWin32Error(0x7Fu);
  return (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
}
