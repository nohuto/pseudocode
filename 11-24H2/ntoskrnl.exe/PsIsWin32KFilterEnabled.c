/*
 * XREFs of PsIsWin32KFilterEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool PsIsWin32KFilterEnabled()
{
  return ((__int64)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink & 0x4000) != 0;
}
