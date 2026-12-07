/*
 * XREFs of ?DecComposited@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxSetWindowStyle
 * Callees:
 *     DecrementCompositedCount
 */

void __fastcall DecComposited(struct tagWND *a1)
{
  DecrementCompositedCount((__int64)a1);
}
