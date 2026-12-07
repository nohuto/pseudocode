/*
 * XREFs of IopDeleteIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IopDeleteIoCompletionInternal
 */

void __fastcall IopDeleteIoCompletion(ULONG_PTR a1)
{
  IopDeleteIoCompletionInternal(a1, 0);
}
