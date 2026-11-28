/*
 * XREFs of ??0?$bitset@$00@std@@QEAA@_K@Z @ 0x1802C7CDC
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

int *__fastcall std::bitset<1>::bitset<1>(int *a1, char a2)
{
  int *result; // rax

  result = a1;
  *a1 = a2 & 1;
  return result;
}
