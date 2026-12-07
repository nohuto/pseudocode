/*
 * XREFs of MiDeleteEmptyPageTable
 * Callers:
 *     MiDeleteVaDirect
 * Callees:
 *     MiDeleteEmptyPageTableWorker
 */

__int64 __fastcall MiDeleteEmptyPageTable(__int64 a1, unsigned __int64 a2, int a3)
{
  MiDeleteEmptyPageTableWorker(a1, a2, a3);
  return 0LL;
}
