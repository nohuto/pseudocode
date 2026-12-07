/*
 * XREFs of ?GetInputSink@CInteraction@@UEBAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 */

_QWORD *__fastcall CInteraction::GetInputSink(CInteraction *this)
{
  return CInteraction::GetInputHandle((CInteraction *)((char *)this - 72));
}
