/*
 * XREFs of ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802F312C
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1801C02E4 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x1800023A0 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x180106798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x18016A180 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18018ABF8 (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C4804 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801F9930 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x18024DABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergePreaggregatedMetricField(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned __int8 v13; // bl
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // r8
  _DWORD *v17; // rdx
  _QWORD *v18; // rax
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r8d
  int *v24; // rcx
  unsigned int v25; // edx
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  int v29; // [rsp+20h] [rbp-40h]
  _QWORD *v30; // [rsp+30h] [rbp-30h] BYREF
  __int16 v31; // [rsp+38h] [rbp-28h]
  int v32[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v35; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0LL;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
  {
    v7 = *((_QWORD *)a1 + 15);
    v8 = (_QWORD *)((char *)a1 + 104);
    if ( *((_QWORD *)a1 + 16) > 7uLL )
      v8 = (_QWORD *)*v8;
    v30 = v8;
    v9 = (_QWORD *)((char *)a1 + 8);
    v31 = 2 * v7;
    v10 = *((_QWORD *)a1 + 3);
    if ( *((_QWORD *)a1 + 4) > 7uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)v32 = v9;
    LOWORD(v10) = 2 * v10;
    LOWORD(v32[2]) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v10,
      (__int64)&unk_18042097A,
      v5,
      v6,
      (__int64 *)v32,
      (__int64 *)&v30);
  }
  v11 = **((_QWORD **)a2 + 17);
  v35 = v11;
  while ( !*(_BYTE *)(v11 + 25) )
  {
    v12 = v11 + 32;
    v13 = *(_BYTE *)(v11 + 32);
    if ( v13 == 2 )
    {
      *(_OWORD *)v32 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(&v33, (__int64 *)(v11 + 40));
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast((__int64)a1, (__int64)v32);
    }
    else
    {
      switch ( *(_BYTE *)(v11 + 32) )
      {
        case 4:
        case 5:
        case 6:
          v18 = gslp::container_to_bytes<std::vector<unsigned char>>(&v30, (__int64 *)(v11 + 40));
          v19 = *((_DWORD *)a1 + 10);
          *(_OWORD *)v32 = *(_OWORD *)v18;
          Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax((__int64)a1, v19, v32, v13);
          break;
        case 8:
          std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
            (__int64 **)a1 + 17,
            &v37,
            (_BYTE *)(v11 + 32));
          if ( v37 == *((_QWORD *)a1 + 17) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x15B,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52614LL,
              v29);
          v16 = *(_DWORD **)(v37 + 40);
          if ( *(_QWORD *)(v37 + 48) - (_QWORD)v16 != 4LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x15C,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v29);
          v17 = *(_DWORD **)(v12 + 8);
          if ( *(_QWORD *)(v12 + 16) - (_QWORD)v17 != 4LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x15F,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v29);
          v15 = (unsigned int)(*v16 + *v17);
          if ( (unsigned int)v15 < *v16 )
            v15 = 0xFFFFFFFFLL;
          *v16 = v15;
          break;
        case 0xA:
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl) )
          {
            v27 = wil::verify_hresult<long>(0x87C52615);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x17E,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)v27,
              v29);
          }
          std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
            (__int64 **)a1 + 17,
            &v36,
            (_BYTE *)v12);
          if ( v36 == *((_QWORD *)a1 + 17) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x172,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52614LL,
              v29);
          v14 = *(_QWORD **)(v36 + 40);
          if ( *(_QWORD *)(v36 + 48) - (_QWORD)v14 != 8LL )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x173,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v29);
          v15 = *(_QWORD *)(v12 + 8);
          if ( *(_QWORD *)(v12 + 16) - v15 != 8 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x176,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)0x87C52615LL,
              v29);
          *v14 |= *(_QWORD *)v15;
          break;
        default:
          v28 = wil::verify_hresult<long>(0x87C52615);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x182,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)v28,
            v29);
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v35,
      v15);
    v11 = v35;
  }
  v20 = *((_QWORD *)a2 + 11);
  v21 = *((_QWORD *)a2 + 10);
  if ( v21 != v20 )
  {
    v22 = v20 - v21;
    if ( *((_QWORD *)a1 + 11) - *((_QWORD *)a1 + 10) != v22 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18B,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x87C52615LL,
        v29);
    if ( v22 >> 2 )
    {
      do
      {
        v23 = *(_DWORD *)(v21 + 4 * v2);
        v24 = (int *)(*((_QWORD *)a1 + 10) + 4 * v2);
        v25 = *v24;
        v26 = -1;
        if ( v25 + v23 >= v25 )
          v26 = v25 + v23;
        *v24 = v26;
        ++v2;
        v21 = *((_QWORD *)a2 + 10);
      }
      while ( v2 < (*((_QWORD *)a2 + 11) - v21) >> 2 );
    }
  }
}
