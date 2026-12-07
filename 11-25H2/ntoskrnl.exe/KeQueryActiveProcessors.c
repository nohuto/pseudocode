/*
 * XREFs of KeQueryActiveProcessors
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

KAFFINITY KeQueryActiveProcessors(void)
{
  return *((_QWORD *)&KeActiveProcessors + 1);
}
