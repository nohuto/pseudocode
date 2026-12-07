/*
 * XREFs of PopDecompressCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopRequestRead
 */

__int64 __fastcall PopDecompressCallback(ULONG_PTR a1)
{
  return PopRequestRead(a1, (__int64)qword_140F0C888, 1);
}
