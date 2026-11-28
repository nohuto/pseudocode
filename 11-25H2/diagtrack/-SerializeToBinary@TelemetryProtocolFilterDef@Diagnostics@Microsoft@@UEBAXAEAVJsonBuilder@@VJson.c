/*
 * XREFs of ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140D80 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180184FB8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 */

void *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rax
  char *v7; // rax
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  int v10[4]; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+80h] [rbp+20h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v9);
  v11 = *(_DWORD *)(a1 + 60);
  v9[0] = (__int64)L"op";
  v9[1] = 2LL;
  JsonBuilder::AddValue(a2, v10, 0, (__int64)a3, (char **)v9, 0xF6u, 4u, (char *)&v11);
  v11 = *(_DWORD *)(a1 + 64);
  v9[0] = (__int64)L"tdh";
  v9[1] = 3LL;
  JsonBuilder::AddValue(a2, v10, 0, (__int64)a3, (char **)v9, 0xF6u, 4u, (char *)&v11);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
  v9[0] = (__int64)L"se";
  v9[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v10, (size_t)a2, 0, (__int64)a3, (char **)v9, Src);
  v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
  v9[0] = (__int64)L"pr";
  v9[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v10, (size_t)a2, 0, (__int64)a3, (char **)v9, v7);
  *(_OWORD *)v9 = *(_OWORD *)&off_1803819E8;
  *(_OWORD *)v10 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (__int64)v10, v9, (__int64 **)(a1 + 136));
}
