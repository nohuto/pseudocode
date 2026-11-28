/*
 * XREFs of ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140740
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140D80 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180140E50 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rax
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  int v13[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF
  int v16; // [rsp+90h] [rbp+20h] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, v14);
  v14[0] = (__int64)L"ltg";
  v14[1] = 3LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char **)v14, 0xFFu, 0, 0LL);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
  v14[0] = (__int64)L"trn";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)v13, (char **)v14, Src);
  if ( *(_BYTE *)(a1 + 57) )
  {
    v14[0] = (__int64)L"str";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char **)v14, 0xF9u, 1u, (char *)(a1 + 57));
  }
  *(_OWORD *)v14 = *(_OWORD *)v13;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, v14, a1 + 168);
  if ( *(_QWORD *)(a1 + 120) )
  {
    v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
    v14[0] = (__int64)L"bm";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)v13, (char **)v14, v7);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    v16 = *(_DWORD *)(a1 + 64);
    v14[0] = (__int64)L"mo";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char **)v14, 0xF6u, 4u, (char *)&v16);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v8 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 136);
    v14[0] = (__int64)L"c";
    v14[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)v13, (char **)v14, v8);
  }
  v14[0] = (__int64)L"rtg";
  v14[1] = 3LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char **)v14, 0xFFu, 0, 0LL);
  v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 216);
  v14[0] = (__int64)L"trn";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)v13, (char **)v14, v9);
  if ( *(_BYTE *)(a1 + 201) )
  {
    v14[0] = (__int64)L"str";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char **)v14, 0xF9u, 1u, (char *)(a1 + 201));
  }
  *(_OWORD *)v14 = *(_OWORD *)v13;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, v14, a1 + 312);
  if ( *(_QWORD *)(a1 + 264) )
  {
    v10 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 248);
    v14[0] = (__int64)L"bm";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)v13, (char **)v14, v10);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    v16 = *(_DWORD *)(a1 + 208);
    v14[0] = (__int64)L"mo";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char **)v14, 0xF6u, 4u, (char *)&v16);
  }
  if ( *(_QWORD *)(a1 + 296) )
  {
    v11 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 280);
    v14[0] = (__int64)L"c";
    v14[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)v13, (char **)v14, v11);
  }
  v16 = *(_DWORD *)(a1 + 196);
  v14[0] = (__int64)L"op";
  v14[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (char **)v14, 0xF6u, 4u, (char *)&v16);
}
