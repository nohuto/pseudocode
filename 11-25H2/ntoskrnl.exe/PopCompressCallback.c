/*
 * XREFs of PopCompressCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopRequestWrite
 */

char __fastcall PopCompressCallback(ULONG_PTR a1)
{
  return PopRequestWrite(a1, (__int64)qword_140F0C8A8, 1);
}
