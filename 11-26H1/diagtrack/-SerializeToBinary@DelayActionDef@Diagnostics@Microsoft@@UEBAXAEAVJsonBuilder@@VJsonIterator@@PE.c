/*
 * XREFs of ?SerializeToBinary@DelayActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017C930
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DelayActionDef::SerializeToBinary(char *a1, signed __int64 *a2, _OWORD *a3)
{
  _OWORD *result; // rax
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v9);
  v9[0] = (__int64)L"d";
  v9[1] = 1LL;
  LODWORD(Size) = 8;
  result = JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, Size, a1 + 128);
  if ( a1[152] )
  {
    v9[0] = (__int64)L"r";
    v9[1] = 1LL;
    LODWORD(Sizea) = 8;
    result = JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, Sizea, a1 + 136);
  }
  if ( a1[153] )
  {
    v9[0] = (__int64)L"to";
    v9[1] = 2LL;
    LODWORD(Sizea) = 8;
    return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, Sizea, a1 + 144);
  }
  return result;
}
