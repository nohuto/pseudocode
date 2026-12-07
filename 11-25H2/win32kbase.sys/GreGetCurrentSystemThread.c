/*
 * XREFs of ?GreGetCurrentSystemThread@@YAPEAU_ETHREAD@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _ETHREAD *GreGetCurrentSystemThread(void)
{
  return KeGetCurrentThread();
}
