/*
 * XREFs of ??DJsonConstIterator@@QEBAAEBVJsonValue@@XZ @ 0x180143CC4
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonConstIterator::operator*(__int64 a1)
{
  return **(_QWORD **)a1 + 4LL * *(unsigned int *)(a1 + 8);
}
