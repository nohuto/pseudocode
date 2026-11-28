/*
 * XREFs of ?SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180352DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::GetFileInfoActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  _OWORD *result; // rax
  size_t Size; // [rsp+30h] [rbp-30h]
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v9);
  v6 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) > 7uLL )
    v6 = *(char **)v6;
  v9[0] = (__int64)L"pt";
  v9[1] = 2LL;
  result = JsonImplementType<wchar_t *>::AddValue(&v10, (char **)a2, 0, (__int64)a3, (char **)v9, v6);
  if ( *(_BYTE *)(a1 + 164) )
  {
    v9[0] = (__int64)L"lt";
    v9[1] = 2LL;
    LODWORD(Size) = 1;
    result = JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF9u, Size, (char *)(a1 + 164));
  }
  if ( *(_BYTE *)(a1 + 165) )
  {
    v9[0] = (__int64)L"q";
    v9[1] = 1LL;
    LODWORD(Size) = 1;
    return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF9u, Size, (char *)(a1 + 165));
  }
  return result;
}
