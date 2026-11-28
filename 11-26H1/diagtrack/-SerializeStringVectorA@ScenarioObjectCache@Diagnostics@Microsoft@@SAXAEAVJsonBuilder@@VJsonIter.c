/*
 * XREFs of ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x18017EA5C
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVectorA(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 **a4)
{
  __m128i v6; // xmm0
  __int64 result; // rax
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rax
  char *v11; // rax
  size_t Size; // [rsp+30h] [rbp-39h]
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-21h]
  __int64 v15[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h] BYREF
  void *v18[4]; // [rsp+80h] [rbp+17h] BYREF

  v6 = *(__m128i *)a3;
  v13 = *a3;
  v14 = _mm_srli_si128(v6, 8).m128i_u64[0];
  LODWORD(Size) = 0;
  result = (__int64)JsonBuilder::AddValue(a1, &v16, 0, a2, (char **)&v13, 0xFEu, Size, 0LL);
  v8 = *a4;
  v9 = a4[1];
  if ( v8 != v9 )
  {
    v15[0] = (__int64)&Src;
    v15[1] = 0LL;
    do
    {
      v10 = (__int64)v8;
      if ( (unsigned __int64)v8[3] > 0xF )
        v10 = *v8;
      v13 = v10;
      v14 = v8[2];
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v18, (__int64)&v13);
      v11 = (char *)v18;
      if ( v18[3] > (void *)7 )
        v11 = (char *)v18[0];
      JsonImplementType<wchar_t *>::AddValue(&v17, (char **)a1, 0, (__int64)&v16, (char **)v15, v11);
      result = std::wstring::_Tidy_deallocate((__int64)v18);
      v8 += 4;
    }
    while ( v8 != v9 );
  }
  return result;
}
