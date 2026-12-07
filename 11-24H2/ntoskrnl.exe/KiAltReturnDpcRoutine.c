/*
 * XREFs of KiAltReturnDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void KiAltReturnDpcRoutine()
{
  ExQueueWorkItem(&stru_140F10B38, CriticalWorkQueue);
}
