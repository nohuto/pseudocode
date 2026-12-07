/*
 * XREFs of SpiMax311InitializePort
 * Callers:
 *     <none>
 * Callees:
 *     SpiMax311SetBaud
 */

char __fastcall SpiMax311InitializePort(__int64 a1, __int64 a2)
{
  *(_WORD *)(a2 + 12) = 0;
  qword_140E65340 = 0LL;
  word_140E65348 = *(_WORD *)(*(_QWORD *)a2 + 20LL);
  SpiMax311SetBaud(a2, *(_DWORD *)(a2 + 8), a2);
  return 1;
}
