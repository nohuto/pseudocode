/*
 * XREFs of PsQuitNextPartition
 * Callers:
 *     ExpNodeHotAddProcessorWorker
 *     MiMirrorBrownPhase
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 */

LONG_PTR __fastcall PsQuitNextPartition(PVOID Object)
{
  PsDereferencePartition((__int64)Object);
  return ObfDereferenceObjectWithTag(Object, 'nEsP');
}
