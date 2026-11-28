/*
 * XREFs of ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D41E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182DB0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  __int64 v10[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v10);
  v6 = (char *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) > 7uLL )
    v6 = *(char **)v6;
  v10[0] = (__int64)L"c";
  v10[1] = 1LL;
  JsonImplementType<wchar_t *>::AddValue(&v11, (char **)a2, 0, (__int64)a3, (char **)v10, v6);
  v10[0] = (__int64)L"ee";
  v10[1] = 2LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Size, (char *)(a1 + 88));
  v10[0] = (__int64)L"er";
  v10[1] = 2LL;
  LODWORD(Sizea) = 1;
  return JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Sizea, (char *)(a1 + 89));
}
