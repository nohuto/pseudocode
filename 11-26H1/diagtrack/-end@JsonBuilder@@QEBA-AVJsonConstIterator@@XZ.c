/*
 * XREFs of ?end@JsonBuilder@@QEBA?AVJsonConstIterator@@XZ @ 0x1800A4044
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::end(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = a1;
  result = a2;
  *(_DWORD *)(a2 + 8) = 0;
  return result;
}
