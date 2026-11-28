/*
 * XREFs of ??0?$bitset@$00@std@@QEAA@_K@Z @ 0x18028E7C0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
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
