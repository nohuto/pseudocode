/*
 * XREFs of ?SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801E7090
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::GetFileActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  char *v6; // r9
  _OWORD *result; // rax
  size_t Size; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v9);
  v6 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) > 7uLL )
    v6 = *(char **)v6;
  *(_QWORD *)&v9 = L"pt";
  *((_QWORD *)&v9 + 1) = 2LL;
  result = JsonImplementType<wchar_t *>::AddValue(&v10, (char **)a2, 0, (__int64)a3, (char **)&v9, v6);
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_QWORD *)&v9 = L"dg";
    *((_QWORD *)&v9 + 1) = 2LL;
    LODWORD(Size) = 1;
    return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)&v9, 0xF9u, Size, (char *)(a1 + 160));
  }
  return result;
}
