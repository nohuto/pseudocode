/*
 * XREFs of KeRundownQueue
 * Callers:
 *     <none>
 * Callees:
 *     KeRundownQueueEx
 */

PLIST_ENTRY __stdcall KeRundownQueue(PRKQUEUE Queue)
{
  return (PLIST_ENTRY)KeRundownQueueEx((char *)Queue, 1);
}
