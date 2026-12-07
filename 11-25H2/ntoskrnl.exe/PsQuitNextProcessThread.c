/*
 * XREFs of PsQuitNextProcessThread
 * Callers:
 *     ExpDebuggerWorker
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PsQuitNextProcessThread(void *a1)
{
  return ObfDereferenceObjectWithTag(a1, 'nEsP');
}
