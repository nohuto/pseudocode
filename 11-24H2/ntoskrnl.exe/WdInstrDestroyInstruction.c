/*
 * XREFs of WdInstrDestroyInstruction
 * Callers:
 *     HalpWdatExecuteActionBeforeInitialize
 * Callees:
 *     memset_0
 *     WdHwDestroyHardwareRegister
 */

void *__fastcall WdInstrDestroyInstruction(void *a1)
{
  WdHwDestroyHardwareRegister((__int64)a1 + 8);
  return memset_0(a1, 0, 0x40uLL);
}
