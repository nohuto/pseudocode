/*
 * XREFs of ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802D0694
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE968 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180001E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18001624C (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011D540 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x180128024 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180199C8C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x1801F8614 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802CF2D8 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V-.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergePreaggregatedMetricField(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r14
  char v10; // bl
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  unsigned int *v13; // r8
  _DWORD *v14; // rdx
  unsigned int v15; // edx
  _OWORD *v16; // rax
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r8d
  unsigned int *v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // [rsp+20h] [rbp-40h]
  __int64 v27; // [rsp+30h] [rbp-30h] BYREF
  __int16 v28; // [rsp+38h] [rbp-28h]
  int v29[4]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v30[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v32; // [rsp+98h] [rbp+38h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+48h] BYREF

  v2 = 0LL;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
  {
    v27 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1 + 104);
    v28 = 2 * *((_WORD *)a1 + 60);
    *(_QWORD *)v29 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1 + 8);
    LOWORD(v29[2]) = 2 * *((_WORD *)a1 + 12);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v5,
      (__int64)&unk_18040BB06,
      v6,
      v7,
      (__int64 *)v29,
      &v27);
  }
  v8 = **((_QWORD **)a2 + 17);
  v32 = v8;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = v8 + 32;
    v10 = *(_BYTE *)(v8 + 32);
    if ( v10 == 2 )
    {
      *(_OWORD *)v29 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(
                                    (__int64)v30,
                                    (__int64 *)(v8 + 40));
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast((__int64)a1, (__int64)v29);
    }
    else
    {
      switch ( *(_BYTE *)(v8 + 32) )
      {
        case 4:
        case 5:
        case 6:
          v16 = (_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)&v27, (__int64 *)(v8 + 40));
          v17 = *((_DWORD *)a1 + 10);
          *(_OWORD *)v29 = *v16;
          Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax((__int64)a1, v17, v29, v10);
          break;
        case 8:
          std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
            (__int64 **)a1 + 17,
            &v34,
            (_BYTE *)(v8 + 32));
          if ( v34 == *((_QWORD *)a1 + 17) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              348LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52614LL,
              v26);
          v13 = *(unsigned int **)(v34 + 40);
          if ( *(_QWORD *)(v34 + 48) - (_QWORD)v13 != 4LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              349LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v26);
          v14 = *(_DWORD **)(v9 + 8);
          if ( *(_QWORD *)(v9 + 16) - (_QWORD)v14 != 4LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v26);
          v15 = *v13 + *v14;
          if ( v15 < *v13 )
            v15 = -1;
          *v13 = v15;
          break;
        case 0xA:
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl) )
          {
            v24 = wil::verify_hresult<long>(0x87C52615);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              383LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)v24,
              v26);
          }
          std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
            (__int64 **)a1 + 17,
            &v33,
            (_BYTE *)v9);
          if ( v33 == *((_QWORD *)a1 + 17) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              371LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52614LL,
              v26);
          v11 = *(_QWORD **)(v33 + 40);
          if ( *(_QWORD *)(v33 + 48) - (_QWORD)v11 != 8LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              372LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v26);
          v12 = *(_QWORD **)(v9 + 8);
          if ( *(_QWORD *)(v9 + 16) - (_QWORD)v12 != 8LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              375LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v26);
          *v11 |= *v12;
          break;
        default:
          v25 = wil::verify_hresult<long>(0x87C52615);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            387LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)v25,
            v26);
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v32);
    v8 = v32;
  }
  v18 = *((_QWORD *)a2 + 10);
  v19 = *((_QWORD *)a2 + 11);
  if ( v18 != v19 )
  {
    v20 = (v19 - v18) >> 2;
    if ( (__int64)(*((_QWORD *)a1 + 11) - *((_QWORD *)a1 + 10)) >> 2 != v20 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        396LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x87C52615LL,
        v26);
    if ( v20 )
    {
      do
      {
        v21 = *(_DWORD *)(v18 + 4 * v2);
        v22 = (unsigned int *)(*((_QWORD *)a1 + 10) + 4 * v2);
        v23 = *v22 + v21;
        if ( v23 < *v22 )
          v23 = -1;
        *v22 = v23;
        ++v2;
        v18 = *((_QWORD *)a2 + 10);
      }
      while ( v2 < (*((_QWORD *)a2 + 11) - v18) >> 2 );
    }
  }
}
