/*
 * XREFs of ?DepartBufferedOutputPointer@CInteractionRoot@@UEAA_NI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DepartBufferedOutputPointer@CInteractionProcessor@@QEAA_NIW4InputType@@@Z
 */

char __fastcall CInteractionRoot::DepartBufferedOutputPointer(CInteractionRoot *this, unsigned int a2)
{
  return CInteractionProcessor::DepartBufferedOutputPointer((CInteractionRoot *)((char *)this + 24), a2);
}
