/*
 * XREFs of ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802D0FE0
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA24 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800C1398 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1800C303C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801174F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@_K@Z @ 0x180126B48 (-GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@_K@Z.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBV?$allocator@E@1@@Z @ 0x180127C20 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@_KAEBV-$allocator@E@1@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x1801F91A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@1@@Z @ 0x1802BA778 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vecto.c)
 *     ??$?0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@std@@$0A@@?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@$$QEAW4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@1@@Z @ 0x1802CBF00 (--$-0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV-$vector@EV-$allocator@E@std@.c)
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1802D0C38 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues(
        struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 *v2; // r8
  __int64 v3; // r14
  __int64 *v4; // rsi
  __int64 v5; // r8
  unsigned int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r9
  __m128i v9; // xmm6
  int v10; // ebx
  __int64 v11; // rdi
  _QWORD *v12; // r15
  char *v13; // rax
  size_t v14; // r8
  char v15; // di
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  char v25; // al
  int v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v28; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+50h] [rbp-B8h]
  void *v31[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h]
  __m128i v33; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+90h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-70h]
  _DWORD *v37; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  _QWORD *v40; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-48h]
  __int64 v42; // [rsp+C8h] [rbp-40h]
  __int128 v43; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h]
  _BYTE v45[8]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v46[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v47[8]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v48[24]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v49[8]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v50[24]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v51[8]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v52[24]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v53[8]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v54[24]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v55[8]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v56[24]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v57[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v58[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v59[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v60[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v61[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v62[16]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v63[16]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v64[16]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v65[16]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v66[32]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]
  const WCHAR *v68; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 *i; // [rsp+2B0h] [rbp+1A8h] BYREF

  v2 = **(__int64 ***)(*((_QWORD *)a1 + 104) + 64LL);
  for ( i = v2; !*((_BYTE *)v2 + 25); v2 = i )
  {
    v3 = (__int64)(v2 + 5);
    v4 = v2 + 22;
    if ( v2[23] )
      break;
    Microsoft::Diagnostics::ITriggerInst::GetMetricMeasurementIterator((__int64)a1, &v33, v2[4]);
    v6 = v33.m128i_u32[2];
    if ( !v33.m128i_i32[2] )
    {
      if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
      {
        v68 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (__int64)&dword_180466348,
          byte_18040DBE4,
          v7,
          v8,
          &v68);
      }
      v43 = 0LL;
      v44 = 0LL;
      v33 = *(__m128i *)std::wstring::operator std::wstring_view(v3 + 8);
      Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v33.m128i_i64, (__int64)&v43);
      v9 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
                         (__int64)a1,
                         (__int64)v57,
                         (__int64 *)&v43);
      v33 = v9;
      std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v43);
      v6 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 8));
    }
    v10 = *(_DWORD *)v3;
    *(_OWORD *)v31 = 0LL;
    v32 = 0LL;
    if ( (v10 & 0x200) == 0 && (v10 & 0x400) == 0 )
    {
      if ( !v6 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          654LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL,
          v26);
      v11 = v6;
      v12 = (_QWORD *)v33.m128i_i64[0];
      if ( *(_DWORD *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v6 + 8) )
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (__int64)v31,
          *(unsigned int *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v6 + 8),
          v5);
      v13 = JsonValue::Data((JsonValue *)(*v12 + 4 * v11), 0LL);
      memcpy_0(v31[0], v13, v14);
    }
    v15 = 0;
    if ( (v10 & 0x80u) != 0 )
    {
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationRangeCount(
        v3,
        (__int64)&v33,
        (const WCHAR *)(v3 + 56));
      v15 = 1;
    }
    if ( (v10 & 2) != 0 )
    {
      LOBYTE(v68) = 1;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v45,
        &v68,
        v31);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v58,
        v45);
      std::vector<unsigned char>::_Tidy((__int64)v46);
      v15 = 1;
    }
    if ( (v10 & 4) != 0 )
    {
      LOBYTE(v68) = 2;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v47,
        &v68,
        v31);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v59,
        v47);
      std::vector<unsigned char>::_Tidy((__int64)v48);
      v15 = 1;
    }
    if ( (v10 & 8) != 0 )
    {
      LOBYTE(v68) = 3;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v49,
        &v68,
        v31);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v60,
        v49);
      std::vector<unsigned char>::_Tidy((__int64)v50);
      v15 = 1;
    }
    if ( (v10 & 0x10) != 0 )
    {
      LOBYTE(v68) = 4;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v51,
        &v68,
        v31);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v61,
        v51);
      std::vector<unsigned char>::_Tidy((__int64)v52);
      v15 = 1;
    }
    if ( (v10 & 0x20) != 0 )
    {
      LOBYTE(v68) = 5;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v53,
        &v68,
        v31);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v62,
        v53);
      std::vector<unsigned char>::_Tidy((__int64)v54);
      v15 = 1;
    }
    if ( (v10 & 0x40) != 0 )
    {
      LOBYTE(v68) = 6;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v55,
        &v68,
        v31);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v63,
        v55);
      std::vector<unsigned char>::_Tidy((__int64)v56);
      v15 = 1;
    }
    if ( (v10 & 0x100) != 0 )
    {
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)&v34, 4uLL);
      v16 = v34;
      *v34 = 1;
      LOBYTE(v27) = 8;
      v17 = v36;
      v36 = 0LL;
      v18 = v35;
      v35 = 0LL;
      v34 = 0LL;
      v28 = v16;
      v29 = v18;
      v30 = v17;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v64,
        &v27);
      std::vector<unsigned char>::_Tidy((__int64)&v28);
      v15 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v34);
    }
    if ( (v10 & 0x200) != 0 )
    {
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)&v37, 4uLL);
      v19 = v37;
      *v37 = 1;
      LOBYTE(v27) = 9;
      v20 = v39;
      v39 = 0LL;
      v21 = v38;
      v38 = 0LL;
      v37 = 0LL;
      v28 = v19;
      v29 = v21;
      v30 = v20;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v65,
        &v27);
      std::vector<unsigned char>::_Tidy((__int64)&v28);
      v15 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v37);
    }
    if ( (v10 & 0x400) != 0 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl)
        && !v15 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          716LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80004001LL,
          v26);
      }
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)&v40, 8uLL);
      v22 = v40;
      *v40 = 1LL << (*((_QWORD *)a1 + 33) % 0x861C46800uLL / 0x23C34600);
      LOBYTE(v27) = 10;
      v23 = v42;
      v42 = 0LL;
      v24 = v41;
      v41 = 0LL;
      v40 = 0LL;
      v28 = v22;
      v29 = v24;
      v30 = v23;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v66,
        &v27);
      std::vector<unsigned char>::_Tidy((__int64)&v28);
      std::vector<unsigned char>::_Tidy((__int64)&v40);
    }
    else
    {
      v25 = 1;
      if ( !v15 )
        goto LABEL_39;
    }
    v25 = 0;
LABEL_39:
    if ( v25 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        731LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v26);
    std::vector<unsigned char>::_Tidy((__int64)v31);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&i);
  }
}
