/*
 * XREFs of PopHiberNotificationDiscardPhysicalMemoryCallback
 * Callers:
 *     <none>
 * Callees:
 *     PoSetHiberRange
 */

void __fastcall PopHiberNotificationDiscardPhysicalMemoryCallback(void *a1, void *a2, ULONG_PTR a3, ULONG Tag)
{
  PoSetHiberRange(a1, 0xC000u, a2, a3, Tag);
}
