/*
 * XREFs of ?GetDimensionDataItr@InlineDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x1802BB170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::InlineDimensionDef::GetDimensionDataItr(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 8);
  return result;
}
