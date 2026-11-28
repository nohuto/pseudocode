/*
 * XREFs of ??9JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1800EEB0C
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonConstIterator::operator!=(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8);
}
