/*
 * XREFs of MiStoreWriteModifiedCompleteApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     MiWriteComplete
 */

LONG __fastcall MiStoreWriteModifiedCompleteApc(__int64 a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  return MiWriteComplete(*a4, (int *)*a4 + 6, 0);
}
