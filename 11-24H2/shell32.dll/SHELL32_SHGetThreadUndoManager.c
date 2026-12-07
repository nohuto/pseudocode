/*
 * XREFs of SHELL32_SHGetThreadUndoManager
 * Callers:
 *     <none>
 * Callees:
 *     SHGetThreadUndoManager
 */

// attributes: thunk
__int64 __fastcall SHELL32_SHGetThreadUndoManager(void **ppv, int a2)
{
  return SHGetThreadUndoManager(ppv, a2);
}
