/*
 * XREFs of ?SerializeToBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180347FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StopTraceActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t Sizea; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v9);
  *(_QWORD *)&v9 = L"tid";
  *((_QWORD *)&v9 + 1) = 3LL;
  LODWORD(Size) = 16;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)&v9, 0xFBu, Size, (char *)(a1 + 128));
  *(_QWORD *)&v9 = L"ph";
  *((_QWORD *)&v9 + 1) = 2LL;
  LODWORD(Sizea) = 8;
  return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)&v9, 0xF6u, Sizea, (char *)(a1 + 144));
}
