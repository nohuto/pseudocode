/*
 * XREFs of CmpSetPriorityThread
 * Callers:
 *     CmpDoFileWrite
 * Callees:
 *     KeSetActualBasePriorityThread
 */

__int64 __fastcall CmpSetPriorityThread(ULONG_PTR a1, int a2)
{
  return KeSetActualBasePriorityThread(a1, a2);
}
