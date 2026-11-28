/*
 * XREFs of ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140B80
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140D80 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180140E50 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180184FB8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rax
  char *v7; // rax
  char *v8; // rax
  __int64 v10[2]; // [rsp+40h] [rbp-20h] BYREF
  int v11[4]; // [rsp+50h] [rbp-10h] BYREF
  int v12; // [rsp+80h] [rbp+20h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, v10);
  if ( *(_BYTE *)(a1 + 60) )
  {
    v12 = *(_DWORD *)(a1 + 64);
    v10[0] = (__int64)L"mo";
    v10[1] = 2LL;
    JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char **)v10, 0xF6u, 4u, (char *)&v12);
  }
  v12 = *(_DWORD *)(a1 + 72);
  v10[0] = (__int64)L"op";
  v10[1] = 2LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char **)v10, 0xF6u, 4u, (char *)&v12);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 80);
  v10[0] = (__int64)L"trn";
  v10[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v11, (size_t)a2, 0, (__int64)a3, (char **)v10, Src);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 112);
    v10[0] = (__int64)L"bm";
    v10[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v11, (size_t)a2, 0, (__int64)a3, (char **)v10, v7);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v8 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 144);
    v10[0] = (__int64)L"c";
    v10[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(v11, (size_t)a2, 0, (__int64)a3, (char **)v10, v8);
  }
  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, v10, a1 + 176);
  *(_OWORD *)v10 = *(_OWORD *)&off_180382818;
  *(_OWORD *)v11 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet((int)a2, (int)v11);
}
