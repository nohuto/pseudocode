/*
 * XREFs of ?SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::GetFileActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  char *Src; // rax
  _OWORD *result; // rax
  char *v8; // rbx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v9);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 128);
  *(_QWORD *)&v9 = L"pt";
  *((_QWORD *)&v9 + 1) = 2LL;
  result = JsonImplementType<wchar_t *>::AddValue(&v10, (size_t)a2, 0, (__int64)a3, (char **)&v9, Src);
  v8 = (char *)(a1 + 160);
  if ( *v8 )
  {
    *(_QWORD *)&v9 = L"dg";
    *((_QWORD *)&v9 + 1) = 2LL;
    return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)&v9, 0xF9u, 1u, v8);
  }
  return result;
}
