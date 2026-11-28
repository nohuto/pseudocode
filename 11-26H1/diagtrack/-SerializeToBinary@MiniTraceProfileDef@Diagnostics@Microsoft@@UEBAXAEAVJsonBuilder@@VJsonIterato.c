/*
 * XREFs of ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180161FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801620E0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::MiniTraceProfileDef::SerializeToBinary(
        char *a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  __int64 v10[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(a1, a2, v10);
  v10[0] = (__int64)L"re";
  v10[1] = 2LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Size, a1 + 64);
  v10[0] = (__int64)L"al";
  v10[1] = 2LL;
  LODWORD(Sizea) = 1;
  JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Sizea, a1 + 65);
  v10[0] = (__int64)L"bc";
  v10[1] = 2LL;
  LODWORD(Sizeb) = 4;
  return JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF6u, Sizeb, a1 + 68);
}
