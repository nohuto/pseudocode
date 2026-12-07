/*
 * XREFs of KiEpfCompletionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiEpfDrainCompletionQueue
 */

void KiEpfCompletionDpcRoutine()
{
  _InterlockedIncrement(&dword_140F1118C);
  KiEpfDrainCompletionQueue();
}
