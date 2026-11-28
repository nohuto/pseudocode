/*
 * XREFs of ?SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18033E000
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::GetFileInfoActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rax
  _OWORD *result; // rax
  __int64 v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v8);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 128);
  v8[0] = (__int64)L"pt";
  v8[1] = 2LL;
  result = JsonImplementType<wchar_t *>::AddValue(&v9, (size_t)a2, 0, (__int64)a3, (char **)v8, Src);
  if ( *(_BYTE *)(a1 + 164) )
  {
    v8[0] = (__int64)L"lt";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, (char *)(a1 + 164));
  }
  if ( *(_BYTE *)(a1 + 165) )
  {
    v8[0] = (__int64)L"q";
    v8[1] = 1LL;
    return JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, (char *)(a1 + 165));
  }
  return result;
}
