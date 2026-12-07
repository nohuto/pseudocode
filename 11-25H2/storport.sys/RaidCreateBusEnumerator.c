/*
 * XREFs of RaidCreateBusEnumerator
 * Callers:
 *     StorAdapterNVMeEnumerateZNS
 * Callees:
 *     memset_0
 */

_QWORD *__fastcall RaidCreateBusEnumerator(_QWORD *a1)
{
  _QWORD *result; // rax

  memset_0(a1, 0, 0x88uLL);
  result = a1 + 15;
  a1[16] = a1 + 15;
  a1[15] = a1 + 15;
  return result;
}
