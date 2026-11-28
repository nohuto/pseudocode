/*
 * XREFs of ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18010A1D0
 * Callers:
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801085EC (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108E40 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802D1A28 (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802D1B78 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ?SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonConstIterator@@W4JsonType@@AEBV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x18001573C (-SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonCons.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x180128078 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x18012861C (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180128864 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18012933C (--$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012ED1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012ED1C.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x180135828 (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18013D72C (--$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180146138 (-SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x18014C400 (--$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x1801F9140 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_1801F9140.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
        signed __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int128 v5; // xmm6
  bool v6; // zf
  __int64 v7; // rax
  __int64 *result; // rax
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int128 v11; // xmm6
  char *Src; // rax
  char *v13; // rax
  int v14; // r8d
  __int64 *v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rbx
  char *v18; // rax
  char *v19; // rbx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+20h] [rbp-E0h]
  __int64 v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v27[4]; // [rsp+70h] [rbp-90h] BYREF
  int v28[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int128 v36; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-20h] BYREF
  int v38[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v39[4]; // [rsp+100h] [rbp+0h] BYREF
  int v40[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v41; // [rsp+120h] [rbp+20h] BYREF
  __int128 v42; // [rsp+130h] [rbp+30h] BYREF
  __int128 v43; // [rsp+140h] [rbp+40h] BYREF
  int v44[8]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v45; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 *v46; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v47; // [rsp+1C8h] [rbp+C8h] BYREF

  v46 = (__int64 *)a3;
  v3 = a3;
  v26[0] = (__int64)L"aemd";
  v26[1] = 4LL;
  JsonBuilder::AddValue(a1, v38, 0, a2, (char **)v26, 0xFFu, 0, 0LL);
  v5 = *(_OWORD *)v38;
  *(_OWORD *)v24 = *(_OWORD *)&off_18039EC50;
  *(_OWORD *)v25 = *(_OWORD *)v38;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a1, v25, v24);
  *(_OWORD *)v25 = v5;
  *(_OWORD *)v24 = *(_OWORD *)&off_18039EC10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a1, v25, v24);
  *(_OWORD *)v25 = v5;
  v6 = *(_DWORD *)(v3 + 80) == 0;
  *(_OWORD *)v24 = *(_OWORD *)&off_18039EC20;
  LOBYTE(v20) = !v6;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a1, v25, v24, v3 + 80, v20);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
  {
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3 + 88);
    v6 = *(_QWORD *)(v3 + 104) == 0LL;
    v45 = v7;
    *(_OWORD *)v25 = v5;
    *(_OWORD *)v24 = *(_OWORD *)&off_18039EC30;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>((int)a1, (int)v25, !v6);
  }
  *(_OWORD *)v25 = v5;
  v6 = *(_DWORD *)(v3 + 16) == 0;
  *(_OWORD *)v24 = *(_OWORD *)&off_18039EBF0;
  LOBYTE(v21) = !v6;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a1, v25, v24, v3 + 16, v21);
  *(_OWORD *)v25 = v5;
  v6 = *(_DWORD *)(v3 + 20) == -1;
  *(_OWORD *)v24 = *(_OWORD *)&off_18039EC00;
  LOBYTE(v22) = !v6;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a1, v25, v24, v3 + 20, v22);
  LOBYTE(v45) = *(_BYTE *)(v3 + 24);
  *(_OWORD *)v25 = v5;
  LOBYTE(v23) = (_BYTE)v45 != 0;
  *(_OWORD *)v24 = *(_OWORD *)&off_180382040;
  result = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(
                        a1,
                        v25,
                        v24,
                        &v45,
                        v23);
  if ( *(_QWORD *)(v3 + 72) )
  {
    v26[0] = (__int64)L"agdps";
    v26[1] = 5LL;
    JsonBuilder::AddValue(a1, v40, 0, (__int64)v38, (char **)v26, 0xFEu, 0, 0LL);
    result = **(__int64 ***)(v3 + 64);
    v47 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v9 = result + 4;
      v30 = (__int64)&LocaleName;
      v31 = 0LL;
      JsonBuilder::AddValue(a1, &v36, 0, (__int64)v40, (char **)&v30, 0xFFu, 0, 0LL);
      v32 = (__int64)L"agfId";
      v33 = 5LL;
      JsonBuilder::AddValue(a1, v39, 0, (__int64)&v36, (char **)&v32, 0xF6u, 8u, (char *)v9);
      v34 = (__int64)L"agf";
      v35 = 3LL;
      JsonBuilder::AddValue(a1, v26, 0, (__int64)&v36, (char **)&v34, 0xFFu, 0, 0LL);
      v10 = 0LL;
      do
      {
        if ( *((_DWORD *)v9 + v10 + 2) )
          break;
        ++v10;
      }
      while ( !v10 );
      v11 = *(_OWORD *)v26;
      v45 = *((unsigned int *)v9 + 2);
      *(_OWORD *)v28 = *(_OWORD *)&off_180382040;
      *(_OWORD *)v27 = *(_OWORD *)v26;
      Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a1, v27, v28);
      if ( v9[8] != v9[9] )
      {
        *(_OWORD *)v28 = v11;
        *(_OWORD *)v27 = *(_OWORD *)&off_18039EBB0;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVectorA((int)a1, (int)v28);
      }
      if ( *((char *)v9 + 8) < 0 )
      {
        *(_OWORD *)v28 = v11;
        *(_OWORD *)v27 = *(_OWORD *)&off_18039EB90;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned long>((int)a1, (int)v28);
      }
      Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v9 + 14));
      *(_QWORD *)&v37 = L"mfn";
      *((_QWORD *)&v37 + 1) = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v42, (size_t)a1, 0, (__int64)v26, (char **)&v37, Src);
      v13 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v9 + 2));
      v29[0] = (__int64)L"fnm";
      v29[1] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v43, (size_t)a1, 0, (__int64)v26, (char **)v29, v13);
      LODWORD(v45) = *((_DWORD *)v9 + 12);
      v25[0] = (__int64)L"ft";
      v25[1] = 2LL;
      JsonBuilder::AddValue(a1, v44, 0, (__int64)v26, (char **)v25, 0xF6u, 4u, (char *)&v45);
      v24[0] = (__int64)L"fsz";
      v24[1] = 3LL;
      JsonBuilder::AddValue(a1, &v41, 0, (__int64)v26, (char **)v24, 0xF6u, 8u, (char *)v9 + 56);
      if ( v9[19] )
      {
        v14 = *((_DWORD *)v9 + 12);
        *(_OWORD *)v27 = v11;
        Microsoft::Diagnostics::ITriggerInst::SerializeAggregateFieldValues((int)a1, (int)v27, v14, (__int64 **)v9 + 18);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v47);
      result = v47;
    }
  }
  if ( *(_QWORD *)(v3 + 40) )
  {
    v24[0] = (__int64)L"dmvs";
    v24[1] = 4LL;
    JsonBuilder::AddValue(a1, v27, 0, (__int64)v38, (char **)v24, 0xFEu, 0, 0LL);
    result = **(__int64 ***)(v3 + 32);
    v47 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v15 = result + 4;
      v24[0] = (__int64)&LocaleName;
      v24[1] = 0LL;
      JsonBuilder::AddValue(a1, &v37, 0, (__int64)v27, (char **)v24, 0xFFu, 0, 0LL);
      v25[0] = (__int64)L"did";
      v25[1] = 3LL;
      JsonBuilder::AddValue(a1, &v41, 0, (__int64)&v37, (char **)v25, 0xF6u, 8u, (char *)v15);
      v29[0] = (__int64)L"dmnep";
      v29[1] = 5LL;
      JsonBuilder::AddValue(a1, v28, 0, (__int64)&v37, (char **)v29, 0xFEu, 0, 0LL);
      v16 = v15[2];
      v17 = v15[1];
      if ( v17 != v16 )
      {
        *(_QWORD *)&v36 = &LocaleName;
        *((_QWORD *)&v36 + 1) = 0LL;
        v35 = 2LL;
        v33 = 5LL;
        v31 = 3LL;
        do
        {
          JsonBuilder::AddValue(a1, v26, 0, (__int64)v28, (char **)&v36, 0xFFu, 0, 0LL);
          v34 = (__int64)L"sz";
          JsonBuilder::AddValue(a1, v44, 0, (__int64)v26, (char **)&v34, 0xF6u, 4u, (char *)v17);
          LODWORD(v45) = *(_DWORD *)(v17 + 32);
          v32 = (__int64)L"dmtyp";
          JsonBuilder::AddValue(a1, &v43, 0, (__int64)v26, (char **)&v32, 0xF6u, 4u, (char *)&v45);
          v18 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v17 + 40);
          v30 = (__int64)L"fdn";
          JsonImplementType<wchar_t *>::AddValue(&v42, (size_t)a1, 0, (__int64)v26, (char **)&v30, v18);
          *(_OWORD *)v40 = *(_OWORD *)&off_18039EAF0;
          *(_OWORD *)v39 = *(_OWORD *)v26;
          Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned char>((int)a1, (int)v39);
          v17 += 72LL;
        }
        while ( v17 != v16 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>,std::_Iterator_base0>::operator++(&v47);
      result = v47;
    }
    v3 = (__int64)v46;
  }
  if ( *(_QWORD *)(v3 + 56) )
  {
    v24[0] = (__int64)L"dmfdId";
    v24[1] = 6LL;
    JsonBuilder::AddValue(a1, v39, 0, (__int64)v38, (char **)v24, 0xFEu, 0, 0LL);
    result = **(__int64 ***)(v3 + 48);
    v46 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v19 = (char *)(result + 4);
      v24[0] = (__int64)&LocaleName;
      v24[1] = 0LL;
      JsonBuilder::AddValue(a1, v29, 0, (__int64)v39, (char **)v24, 0xFFu, 0, 0LL);
      v25[0] = (__int64)L"did";
      v25[1] = 3LL;
      JsonBuilder::AddValue(a1, &v41, 0, (__int64)v29, (char **)v25, 0xF6u, 8u, v19);
      *(_OWORD *)v27 = *(_OWORD *)&off_18039EAE0;
      *(_OWORD *)v28 = *(_OWORD *)v29;
      Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned __int64>((int)a1, (int)v28);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v46);
      result = v46;
    }
  }
  return result;
}
