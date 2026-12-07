/*
 * XREFs of MiGetInstructionPointer
 * Callers:
 *     MiAddMdlTracker
 *     MiInsertPteTracker
 * Callees:
 *     <none>
 */

void *MiGetInstructionPointer()
{
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  return retaddr;
}
