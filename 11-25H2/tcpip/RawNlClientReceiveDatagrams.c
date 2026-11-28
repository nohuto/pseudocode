/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1400FB100
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 */

void __fastcall RawNlClientReceiveDatagrams(__int64 a1)
{
  RawReceiveDatagrams(*(_QWORD *)a1, *(__int64 **)(a1 + 16));
}
