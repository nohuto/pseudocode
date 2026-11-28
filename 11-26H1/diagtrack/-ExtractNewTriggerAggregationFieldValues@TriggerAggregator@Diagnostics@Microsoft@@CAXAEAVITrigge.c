/*
 * XREFs of ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1801BFD30
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1801C02E4 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@1@@Z @ 0x1800AA0CC (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vecto.c)
 *     ??$?0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@std@@$0A@@?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@$$QEAW4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@1@@Z @ 0x1800AB64C (--$-0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV-$vector@EV-$allocator@E@std@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800F90CC (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x180126564 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBV?$allocator@E@1@@Z @ 0x180169404 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@_KAEBV-$allocator@E@1@@Z.c)
 *     ?GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@_K@Z @ 0x18016AFD4 (-GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x18024DABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues(
        struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 *v2; // r8
  __int64 v3; // rsi
  _QWORD *v4; // r14
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  __m128i v9; // xmm6
  int v10; // ebx
  __int64 v11; // rdi
  _QWORD *v12; // r15
  unsigned __int64 v13; // rdx
  char *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  char v27; // al
  int v28; // [rsp+28h] [rbp-E0h]
  __int64 v29; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  void *v33[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h]
  __m128i v35; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h]
  __int64 v38; // [rsp+98h] [rbp-70h]
  _DWORD *v39; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h]
  _QWORD *v42; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h]
  __int128 v45; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h]
  unsigned __int8 v47[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v48[3]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int8 v49[8]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v50[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int8 v51[8]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v52[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int8 v53[8]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v54[3]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int8 v55[8]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v56[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int8 v57[8]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v58[3]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v59; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v60[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v61[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v62[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v63[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v64[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v65[16]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v66[16]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v67[16]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v68[16]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v69[32]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]
  const wchar_t *v71; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 *i; // [rsp+2B0h] [rbp+1A8h] BYREF

  v2 = **(__int64 ***)(*((_QWORD *)a1 + 104) + 64LL);
  for ( i = v2; !*((_BYTE *)v2 + 25); v2 = i )
  {
    v3 = (__int64)(v2 + 5);
    v4 = v2 + 22;
    if ( v2[23] )
      break;
    Microsoft::Diagnostics::ITriggerInst::GetMetricMeasurementIterator((__int64)a1, &v35, v2[4]);
    v5 = v35.m128i_u32[2];
    if ( !v35.m128i_i32[2] )
    {
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
      {
        v8 = (const wchar_t *)(v3 + 8);
        if ( *(_QWORD *)(v3 + 32) > 7uLL )
          v8 = *(const wchar_t **)v8;
        v71 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (__int64)&dword_1804793B8,
          byte_180420874,
          v6,
          v7,
          &v71);
      }
      v45 = 0LL;
      v46 = 0LL;
      v35 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v3 + 8), &v59);
      Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v35.m128i_i64, (__int64)&v45);
      v9 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
                         (__int64)a1,
                         (__int64)v60,
                         (const struct Microsoft::Diagnostics::PropertySelector *)&v45);
      v35 = v9;
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(&v45);
      v5 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 8));
    }
    v10 = *(_DWORD *)v3;
    *(_OWORD *)v33 = 0LL;
    v34 = 0LL;
    if ( (v10 & 0x200) == 0 && (v10 & 0x400) == 0 )
    {
      if ( !v5 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x28E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL,
          v28);
      v11 = v5;
      v12 = (_QWORD *)v35.m128i_i64[0];
      v13 = *(unsigned int *)(*(_QWORD *)v35.m128i_i64[0] + 4LL * v5 + 8);
      if ( v13 )
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)v33, v13);
      v14 = JsonValue::Data((JsonValue *)(*v12 + 4 * v11), 0LL);
      memcpy_0(v33[0], v14, v15 - v16);
    }
    v17 = 0;
    if ( (v10 & 0x80u) != 0 )
    {
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationRangeCount(v3, (__int64)&v35, v3 + 56);
      v17 = 1;
    }
    if ( (v10 & 2) != 0 )
    {
      LOBYTE(v71) = 1;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        v47,
        &v71,
        (__int64)v33);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v61,
        v47);
      std::vector<unsigned char>::_Tidy(v48);
      v17 = 1;
    }
    if ( (v10 & 4) != 0 )
    {
      LOBYTE(v71) = 2;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        v49,
        &v71,
        (__int64)v33);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v62,
        v49);
      std::vector<unsigned char>::_Tidy(v50);
      v17 = 1;
    }
    if ( (v10 & 8) != 0 )
    {
      LOBYTE(v71) = 3;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        v51,
        &v71,
        (__int64)v33);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v63,
        v51);
      std::vector<unsigned char>::_Tidy(v52);
      v17 = 1;
    }
    if ( (v10 & 0x10) != 0 )
    {
      LOBYTE(v71) = 4;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        v53,
        &v71,
        (__int64)v33);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v64,
        v53);
      std::vector<unsigned char>::_Tidy(v54);
      v17 = 1;
    }
    if ( (v10 & 0x20) != 0 )
    {
      LOBYTE(v71) = 5;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        v55,
        &v71,
        (__int64)v33);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v65,
        v55);
      std::vector<unsigned char>::_Tidy(v56);
      v17 = 1;
    }
    if ( (v10 & 0x40) != 0 )
    {
      LOBYTE(v71) = 6;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        v57,
        &v71,
        (__int64)v33);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v66,
        v57);
      std::vector<unsigned char>::_Tidy(v58);
      v17 = 1;
    }
    if ( (v10 & 0x100) != 0 )
    {
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)&v36, 4uLL);
      v18 = v36;
      *v36 = 1;
      LOBYTE(v29) = 8;
      v19 = v38;
      v38 = 0LL;
      v20 = v37;
      v37 = 0LL;
      v36 = 0LL;
      v30 = v18;
      v31 = v20;
      v32 = v19;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v67,
        (unsigned __int8 *)&v29);
      std::vector<unsigned char>::_Tidy((__int64 *)&v30);
      v17 = 1;
      std::vector<unsigned char>::_Tidy((__int64 *)&v36);
    }
    if ( (v10 & 0x200) != 0 )
    {
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)&v39, 4uLL);
      v21 = v39;
      *v39 = 1;
      LOBYTE(v29) = 9;
      v22 = v41;
      v41 = 0LL;
      v23 = v40;
      v40 = 0LL;
      v39 = 0LL;
      v30 = v21;
      v31 = v23;
      v32 = v22;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v68,
        (unsigned __int8 *)&v29);
      std::vector<unsigned char>::_Tidy((__int64 *)&v30);
      v17 = 1;
      std::vector<unsigned char>::_Tidy((__int64 *)&v39);
    }
    if ( (v10 & 0x400) != 0 )
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl)
        && !v17 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2CC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80004001LL,
          v28);
      }
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)&v42, 8uLL);
      v24 = v42;
      *v42 = 1LL << (*((_QWORD *)a1 + 33) % 0x861C46800uLL / 0x23C34600);
      LOBYTE(v29) = 10;
      v25 = v44;
      v44 = 0LL;
      v26 = v43;
      v43 = 0LL;
      v42 = 0LL;
      v30 = v24;
      v31 = v26;
      v32 = v25;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v69,
        (unsigned __int8 *)&v29);
      std::vector<unsigned char>::_Tidy((__int64 *)&v30);
      std::vector<unsigned char>::_Tidy((__int64 *)&v42);
    }
    else
    {
      v27 = 1;
      if ( !v17 )
        goto LABEL_41;
    }
    v27 = 0;
LABEL_41:
    if ( v27 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v28);
    std::vector<unsigned char>::_Tidy((__int64 *)v33);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&i);
  }
}
