/*
 * XREFs of ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x1801454F8
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x180108EC0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVectorA(
        signed __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __int64 *a4)
{
  __m128i v6; // xmm0
  _OWORD *result; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  char *Src; // rax
  __int64 v13; // rcx
  __int64 v14[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v16; // [rsp+60h] [rbp-19h] BYREF
  __int128 v17; // [rsp+70h] [rbp-9h] BYREF
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v19[4]; // [rsp+90h] [rbp+17h] BYREF

  v6 = *a3;
  v14[0] = a3->m128i_i64[0];
  v14[1] = _mm_srli_si128(v6, 8).m128i_u64[0];
  result = JsonBuilder::AddValue(a1, &v17, 0, a2, (char **)v14, 0xFEu, 0, 0LL);
  v8 = *a4;
  v9 = a4[1];
  if ( v8 != v9 )
  {
    v15[0] = (__int64)&LocaleName;
    v15[1] = 0LL;
    do
    {
      v10 = std::_String_val<std::_Simple_types<char>>::_Myptr(v8);
      v11 = *(_QWORD *)(v8 + 16);
      v14[0] = v10;
      v14[1] = v11;
      v16 = *(_OWORD *)v14;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v19, (__int64)&v16);
      Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
      JsonImplementType<wchar_t *>::AddValue(&v18, (size_t)a1, 0, (__int64)&v17, (char **)v15, Src);
      result = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v19);
      if ( (_BYTE)result )
        result = (_OWORD *)std::wstring::_Deallocate_for_capacity(v13, v19[0], v19[3]);
      v8 += 32LL;
    }
    while ( v8 != v9 );
  }
  return result;
}
