/*
 * XREFs of ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029B560
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140D80 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180184FB8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rax
  __int64 v8[2]; // [rsp+40h] [rbp-20h] BYREF
  int v9[4]; // [rsp+50h] [rbp-10h] BYREF
  int v10; // [rsp+80h] [rbp+20h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v8);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 56);
  v8[0] = (__int64)L"fn";
  v8[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v9, (size_t)a2, 0, (__int64)a3, (char **)v8, Src);
  *(_OWORD *)v8 = *(_OWORD *)&off_180380548;
  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (__int64)v9, v8, (__int64 **)(a1 + 88));
  v10 = *(_DWORD *)(a1 + 108);
  v8[0] = (__int64)L"pr";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, v9, 0, (__int64)a3, (char **)v8, 0xF7u, 4u, (char *)&v10);
  v10 = *(_DWORD *)(a1 + 116);
  v8[0] = (__int64)L"op";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, v9, 0, (__int64)a3, (char **)v8, 0xF6u, 4u, (char *)&v10);
  v8[0] = (__int64)L"tas";
  v8[1] = 3LL;
  return JsonBuilder::AddValue(a2, v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, (char *)(a1 + 120));
}
