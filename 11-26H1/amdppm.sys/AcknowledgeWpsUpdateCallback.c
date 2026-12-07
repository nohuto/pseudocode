/*
 * XREFs of AcknowledgeWpsUpdateCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 AcknowledgeWpsUpdateCallback()
{
  return (unsigned int)_InterlockedExchange(&dword_140016FCC, 0);
}
