/*
 * XREFs of IoGetInitialStack
 * Callers:
 *     DifIoGetInitialStackWrapper
 * Callees:
 *     <none>
 */

PVOID IoGetInitialStack(void)
{
  return KeGetCurrentThread()->InitialStack;
}
