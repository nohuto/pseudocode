/*
 * XREFs of CmpLogTransactionAbortedForRollbackPacket
 * Callers:
 *     CmpTryToRundownHive
 * Callees:
 *     CmpLogTransactionAbortedWithChildName
 */

void __fastcall CmpLogTransactionAbortedForRollbackPacket(__int64 a1, int a2, unsigned int *a3, __int64 a4)
{
  CmpLogTransactionAbortedWithChildName(a1, 0LL, a2, a4, *a3);
}
