/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180044B90
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1800BCEB0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014388C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016DAF8 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801D72DC (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::UtcReplace(__int64 a1, __int64 a2, __m128i *a3, const char *a4)
{
  __m128i v6; // xmm0
  __int16 v7; // ax
  __int64 v8; // r12
  __int64 v9; // r14
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  char v14; // r15
  int v15; // r8d
  _QWORD *v16; // rax
  __int128 v17; // [rsp+40h] [rbp-39h] BYREF
  __m128i v18; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-11h]
  std::_Ref_count_base *v21[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v23; // [rsp+90h] [rbp+17h]
  unsigned __int64 v24; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = *a3;
  v7 = *(_WORD *)(a2 + 44);
  LODWORD(v17) = 0;
  *((_QWORD *)&v17 + 1) = 0LL;
  switch ( v7 )
  {
    case 4:
LABEL_2:
      v17 = *(_OWORD *)(a1 + 360);
      break;
    case 15:
      if ( v6.m128i_i64[0] < 0x10uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x767,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          a4);
      v18 = *(__m128i *)*(_OWORD *)&_mm_srli_si128(v6, 8);
      LODWORD(v17) = _mm_cvtsi128_si32(v18);
      *((_QWORD *)&v17 + 1) = v18.m128i_i64[1];
      *(_OWORD *)(a1 + 360) = v17;
      break;
    case 20:
    case 8:
      if ( v6.m128i_i64[0] < 4uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x774,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          a4);
      LODWORD(v17) = *(_DWORD *)_mm_srli_si128(v6, 8).m128i_i32[0];
      break;
    case 13:
      goto LABEL_2;
    default:
      break;
  }
  v8 = 0LL;
  v9 = 0LL;
  if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
  {
    v9 = (unsigned __int64)a3->m128i_i64[0] >> 1;
    v8 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( v10 < 0xB )
      __int2c();
    v11 = v10 - 11;
    v12 = -1LL;
    if ( v11 != -1LL )
      v12 = v11;
    v13 = *(_QWORD *)(a2 + 16) + 22LL;
    v19 = v13;
    v20 = v12;
    v14 = 0;
    if ( v12 > 0xE && !memcmp_0((const void *)(v13 - 28 + 2 * v12), L"_FromEventData", 0x1CuLL) )
    {
      v14 = 1;
      v20 = v12 - 14;
    }
    *(_OWORD *)v21 = 0LL;
    v18.m128i_i64[0] = v8;
    v18.m128i_i64[1] = v9;
    UtcJsonEtwReader::LookupUtcMetadataFieldValue(
      a1,
      (unsigned int)v22,
      (unsigned int)&v17,
      (unsigned int)&v19,
      v14,
      (__int64)&v18,
      a2,
      (__int64)v21);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      UtcJsonEtwReader::GetPartCAppPublisherInfo(a1, v21, &v19);
    if ( v23 )
    {
      if ( *(_DWORD *)(a1 + 324) )
      {
        v18 = *(__m128i *)gslp::container_to_bytes<std::wstring>(&v17, v22);
        UtcJsonEtwReader::PushBackPartCHash(a1, a2, &v19, &v18);
      }
      else
      {
        v16 = v22;
        if ( v24 > 7 )
          v16 = (_QWORD *)v22[0];
        v18.m128i_i64[0] = (__int64)v16;
        v18.m128i_i64[1] = v23;
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          (unsigned int)&v17,
          *(_QWORD *)(a1 + 40),
          v15,
          a2,
          (__int64)&v19,
          (__int64)&v18);
      }
    }
    std::wstring::_Tidy_deallocate(v22);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
  }
}
