/*
 * XREFs of RawNlClientReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams
 */

void __fastcall RawNlClientReceiveDatagrams(__int64 *a1)
{
  RawReceiveDatagrams(*a1, a1[2]);
}
