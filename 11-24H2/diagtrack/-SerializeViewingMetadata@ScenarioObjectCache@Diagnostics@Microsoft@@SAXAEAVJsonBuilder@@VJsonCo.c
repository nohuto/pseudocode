/*
 * XREFs of ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x180129D38
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180109540 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180225234 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(
        signed __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _OWORD *result; // rax
  char *Src; // rax
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  __int64 v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h] BYREF

  result = &retaddr;
  if ( a3[2] || a3[6] || a3[10] || a3[14] || a3[18] || a3[22] || a3[26] )
  {
    v13[0] = (__int64)L"vmd";
    v13[1] = 3LL;
    result = JsonBuilder::AddValue(a1, v14, 0, a2, (char **)v13, 0xFFu, 0, 0LL);
    *(_OWORD *)v13 = *(_OWORD *)v14;
    if ( a3[2] )
    {
      Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a3);
      v14[0] = (__int64)L"prodid";
      v14[1] = 6LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, Src);
    }
    if ( a3[6] )
    {
      v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a3 + 4));
      v14[0] = (__int64)L"cat";
      v14[1] = 3LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, v7);
    }
    if ( a3[10] )
    {
      v8 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a3 + 8));
      v14[0] = (__int64)L"pdp";
      v14[1] = 3LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, v8);
    }
    if ( a3[14] )
    {
      v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a3 + 12));
      v14[0] = (__int64)L"pefn";
      v14[1] = 4LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, v9);
    }
    if ( a3[18] )
    {
      v10 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a3 + 16));
      v14[0] = (__int64)L"e1";
      v14[1] = 2LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, v10);
    }
    if ( a3[22] )
    {
      v11 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a3 + 20));
      v14[0] = (__int64)L"e2";
      v14[1] = 2LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, v11);
    }
    if ( a3[26] )
    {
      v12 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a3 + 24));
      v14[0] = (__int64)L"e3";
      v14[1] = 2LL;
      return JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a1, 0, (__int64)v13, (char **)v14, v12);
    }
  }
  return result;
}
