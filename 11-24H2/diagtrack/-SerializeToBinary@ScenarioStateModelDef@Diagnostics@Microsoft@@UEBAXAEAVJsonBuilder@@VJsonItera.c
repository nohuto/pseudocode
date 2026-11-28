/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180122570
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA24 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18012295C (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180181ACC (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rcx
  void *result; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // [rsp+48h] [rbp-59h] BYREF
  __int64 v13; // [rsp+50h] [rbp-51h]
  __int64 v14[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v15[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v16; // [rsp+78h] [rbp-29h] BYREF
  __int128 v17; // [rsp+90h] [rbp-11h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp+Fh] BYREF

  Src = (char *)(a1 + 16);
  if ( *Src != -6 )
  {
    v12 = (__int64)L"in";
    v13 = 2LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)&v12, 0xF6u, 1u, Src);
  }
  if ( *(_QWORD *)(a1 + 24) != *(_QWORD *)(a1 + 32) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v16);
    *(_OWORD *)v15 = *(_OWORD *)&off_180385E18;
    *(_OWORD *)v14 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v14);
  }
  result = *(void **)(a1 + 56);
  if ( *(void **)(a1 + 48) != result )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v16);
    *(_OWORD *)v15 = *(_OWORD *)&off_180385E38;
    *(_OWORD *)v14 = *a3;
    result = (void *)Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v14);
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v12 = (__int64)L"tn";
    v13 = 2LL;
    result = JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)&v12, 0xFFu, 0, 0LL);
    v8 = **(_QWORD **)(a1 + 72);
    v12 = v8;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      std::_Integral_to_string<wchar_t,int>((__int64)v19, *(unsigned __int8 *)(v8 + 32));
      v14[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
      v14[1] = v19[2];
      JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char **)v14, 0xFEu, 0, 0LL);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v19) )
        std::wstring::_Deallocate_for_capacity(v9, v19[0], v19[3]);
      v10 = *(_QWORD *)(v8 + 48);
      v11 = *(_QWORD *)(v8 + 40);
      if ( v11 != v10 )
      {
        v15[0] = (__int64)&LocaleName;
        v15[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, &v16, 0, (__int64)&v17, (char **)v15, 0xF6u, 8u, (char *)(v11 + 8));
          v11 += 16LL;
        }
        while ( v11 != v10 );
      }
      result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++((__int64 **)&v12);
      v8 = v12;
    }
  }
  return result;
}
