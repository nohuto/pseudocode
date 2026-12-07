/*
 * XREFs of PopHiberNotificationDiscardMemoryCallback
 * Callers:
 *     <none>
 * Callees:
 *     PoSetHiberRange
 */

void __fastcall PopHiberNotificationDiscardMemoryCallback(void *a1, void *a2, ULONG_PTR a3, ULONG Tag)
{
  PoSetHiberRange(a1, 0x8000u, a2, a3, Tag);
}
