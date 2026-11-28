/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FCF4
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180054DE4 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     EndsWith @ 0x18010C134 (EndsWith.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18010E204 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A604 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180128C04 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802D82B4 (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802D84CC (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::UtcReplace(__int64 a1, __int64 a2, __m128i *a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  char v8; // r15
  __m128i v9; // rax
  __int64 v10; // r8
  char v11; // [rsp+20h] [rbp-59h]
  __m128i v12; // [rsp+40h] [rbp-39h] BYREF
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v15; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v17; // [rsp+90h] [rbp+17h]

  v12 = *a3;
  UtcJsonEtwReader::LookupProcessKey(a1, (__int64)&v15, *(unsigned __int16 *)(a2 + 44), (__int64)&v12);
  if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || (v6 = 0LL, v7 = 0LL, *(_WORD *)(a2 + 44) == 1) )
  {
    v6 = (unsigned __int64)a3->m128i_i64[0] >> 1;
    v7 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
      (__int64 *)(a2 + 16),
      &v13,
      0xBuLL,
      0xFFFFFFFFFFFFFFFFuLL);
    v8 = 0;
    v14[0] = (std::_Ref_count_base *)L"_FromEventData";
    v14[1] = (std::_Ref_count_base *)14;
    if ( EndsWith(&v13, (__int64)v14) )
    {
      v8 = 1;
      v13 = *(_OWORD *)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                         (__int64 *)&v13,
                         &v12,
                         0LL,
                         *((_QWORD *)&v13 + 1) - 14LL);
    }
    *(_OWORD *)v14 = 0LL;
    v12.m128i_i64[0] = v7;
    v12.m128i_i64[1] = v6;
    v11 = v8;
    ((void (__fastcall *)(__int64, _BYTE *, __int128 *, __int128 *, char, __m128i *, __int64, std::_Ref_count_base **))UtcJsonEtwReader::LookupUtcMetadataFieldValue)(
      a1,
      v16,
      &v15,
      &v13,
      v11,
      &v12,
      a2,
      v14);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      UtcJsonEtwReader::GetPartCAppPublisherInfo(a1, v14, &v13);
    if ( v17 )
    {
      if ( *(_DWORD *)(a1 + 324) )
      {
        v15 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(&v12, (__int64)v16);
        UtcJsonEtwReader::PushBackPartCHash(a1, a2, (char **)&v13, &v15);
      }
      else
      {
        v9.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
        v12 = v9;
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v15,
          *(DWORD ***)(a1 + 40),
          v10,
          a2,
          (char **)&v13,
          (__int64)&v12);
      }
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
  }
}
