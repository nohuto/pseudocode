/*
 * XREFs of ?HandledDeltaCurrentInteraction@CInteractionRoot@@UEBAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HandledDeltaCurrentInteraction@CInteractionProcessor@@QEBAHXZ
 */

__int64 __fastcall CInteractionRoot::HandledDeltaCurrentInteraction(CInteractionRoot *this)
{
  return CInteractionProcessor::HandledDeltaCurrentInteraction((CInteractionRoot *)((char *)this + 24));
}
