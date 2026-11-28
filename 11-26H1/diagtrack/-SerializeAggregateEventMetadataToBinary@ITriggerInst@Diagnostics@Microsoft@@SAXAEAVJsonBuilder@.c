/*
 * XREFs of ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C
 * Callers:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180155EC0 (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802F2EC0 (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802F3028 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180041D10 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonConstIterator@@W4JsonType@@AEBV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x18004355C (-SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonCons.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009E510 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18014D7F4 (--$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x18016B058 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x18016B6B4 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x180173F00 (--$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJson.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x18017829C (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x18017EA5C (-SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1801860C0 (--$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x18024DA64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_18024DA64.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
        signed __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int128 v5; // xmm6
  bool v6; // zf
  _QWORD *v7; // rax
  __int64 *result; // rax
  __int64 *Src; // rbx
  __int64 v10; // rax
  char v11; // cl
  __int128 v12; // xmm6
  char *v13; // rcx
  char *v14; // rcx
  int v15; // r8d
  __int64 *v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rbx
  char *v19; // rcx
  char *v20; // rbx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+20h] [rbp-E0h]
  char v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+20h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D0h]
  size_t Sizea; // [rsp+30h] [rbp-D0h]
  size_t Sized; // [rsp+30h] [rbp-D0h]
  size_t Sizee; // [rsp+30h] [rbp-D0h]
  size_t Sizeb; // [rsp+30h] [rbp-D0h]
  size_t Sizef; // [rsp+30h] [rbp-D0h]
  size_t Sizeg; // [rsp+30h] [rbp-D0h]
  size_t Sizeh; // [rsp+30h] [rbp-D0h]
  size_t Sizei; // [rsp+30h] [rbp-D0h]
  size_t Sizej; // [rsp+30h] [rbp-D0h]
  size_t Sizec; // [rsp+30h] [rbp-D0h]
  size_t Sizek; // [rsp+30h] [rbp-D0h]
  __int64 v39[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v42[4]; // [rsp+70h] [rbp-90h] BYREF
  int v43[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h]
  __int64 v47; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-48h]
  __int64 v49; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int128 v51; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v52; // [rsp+E0h] [rbp-20h] BYREF
  int v53[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v54[4]; // [rsp+100h] [rbp+0h] BYREF
  int v55[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v56; // [rsp+120h] [rbp+20h] BYREF
  __int128 v57; // [rsp+130h] [rbp+30h] BYREF
  __int128 v58; // [rsp+140h] [rbp+40h] BYREF
  int v59[8]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v60; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 *v61; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v62; // [rsp+1C8h] [rbp+C8h] BYREF

  v61 = (__int64 *)a3;
  v3 = a3;
  v41[0] = (__int64)L"aemd";
  v41[1] = 4LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a1, v53, 0, a2, (char **)v41, 0xFFu, Size, 0LL);
  v5 = *(_OWORD *)v53;
  LOBYTE(v22) = *(_QWORD *)v3 != 0LL;
  *(_OWORD *)v39 = *(_OWORD *)&off_1803ACEC0;
  *(_OWORD *)v40 = *(_OWORD *)v53;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a1, v40, v39, v3, v22);
  *(_OWORD *)v40 = v5;
  v6 = *(_QWORD *)(v3 + 8) == 0LL;
  *(_OWORD *)v39 = *(_OWORD *)&off_1803ACE90;
  LOBYTE(v23) = !v6;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a1, v40, v39, v3 + 8, v23);
  *(_OWORD *)v40 = v5;
  *(_OWORD *)v39 = *(_OWORD *)&off_1803ACEA0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a1, v40, v39);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
  {
    v7 = (_QWORD *)(v3 + 88);
    if ( *(_QWORD *)(v3 + 112) > 7uLL )
      v7 = (_QWORD *)*v7;
    v25 = *(_QWORD *)(v3 + 104) != 0LL;
    v60 = (unsigned __int64)v7;
    *(_OWORD *)v40 = v5;
    *(_OWORD *)v39 = *(_OWORD *)&off_1803ACE70;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
      (int)a1,
      (int)v40,
      (__m128i *)v39,
      (void **)&v60,
      v25);
  }
  *(_OWORD *)v40 = v5;
  *(_OWORD *)v39 = *(_OWORD *)&off_1803ACE80;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a1, v40, v39);
  *(_OWORD *)v40 = v5;
  *(_OWORD *)v39 = *(_OWORD *)&off_1803ACE60;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a1, v40, v39);
  LOBYTE(v60) = *(_BYTE *)(v3 + 24);
  *(_OWORD *)v40 = v5;
  LOBYTE(v24) = (_BYTE)v60 != 0;
  *(_OWORD *)v39 = *(_OWORD *)&off_180390AE8;
  result = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(
                        a1,
                        v40,
                        v39,
                        &v60,
                        v24);
  if ( *(_QWORD *)(v3 + 72) )
  {
    v41[0] = (__int64)L"agdps";
    v41[1] = 5LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue(a1, v55, 0, (__int64)v53, (char **)v41, 0xFEu, Sizea, 0LL);
    result = **(__int64 ***)(v3 + 64);
    v62 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      Src = result + 4;
      LODWORD(Sizea) = 0;
      v45 = (__int64)&::Src;
      v46 = 0LL;
      JsonBuilder::AddValue(a1, &v51, 0, (__int64)v55, (char **)&v45, 0xFFu, Sizea, 0LL);
      v47 = (__int64)L"agfId";
      LODWORD(Sized) = 8;
      v48 = 5LL;
      JsonBuilder::AddValue(a1, v54, 0, (__int64)&v51, (char **)&v47, 0xF6u, Sized, (char *)Src);
      v49 = (__int64)L"agf";
      LODWORD(Sizee) = 0;
      v50 = 3LL;
      JsonBuilder::AddValue(a1, v41, 0, (__int64)&v51, (char **)&v49, 0xFFu, Sizee, 0LL);
      v10 = 0LL;
      while ( !*((_DWORD *)Src + v10 + 2) )
      {
        if ( ++v10 )
        {
          v11 = 0;
          goto LABEL_13;
        }
      }
      v11 = 1;
LABEL_13:
      v12 = *(_OWORD *)v41;
      LOBYTE(v26) = v11;
      v60 = *((unsigned int *)Src + 2);
      *(_OWORD *)v43 = *(_OWORD *)&off_180390AE8;
      *(_OWORD *)v42 = *(_OWORD *)v41;
      Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a1, v42, v43, &v60, v26);
      if ( Src[8] != Src[9] )
      {
        *(_OWORD *)v43 = v12;
        *(_OWORD *)v42 = *(_OWORD *)&off_1803ACE10;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVectorA((int)a1, (int)v43);
      }
      if ( *((char *)Src + 8) < 0 )
      {
        *(_OWORD *)v43 = v12;
        *(_OWORD *)v42 = *(_OWORD *)&off_1803ACE20;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned long>((int)a1, (int)v43);
      }
      v13 = (char *)(Src + 14);
      if ( (unsigned __int64)Src[17] > 7 )
        v13 = *(char **)v13;
      *(_QWORD *)&v52 = L"mfn";
      *((_QWORD *)&v52 + 1) = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v57, (char **)a1, 0, (__int64)v41, (char **)&v52, v13);
      v14 = (char *)(Src + 2);
      if ( (unsigned __int64)Src[5] > 7 )
        v14 = *(char **)v14;
      v44[0] = (__int64)L"fnm";
      v44[1] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v58, (char **)a1, 0, (__int64)v41, (char **)v44, v14);
      LODWORD(v60) = *((_DWORD *)Src + 12);
      v40[0] = (__int64)L"ft";
      v40[1] = 2LL;
      LODWORD(Sizeb) = 4;
      JsonBuilder::AddValue(a1, v59, 0, (__int64)v41, (char **)v40, 0xF6u, Sizeb, (char *)&v60);
      v39[0] = (__int64)L"fsz";
      v39[1] = 3LL;
      LODWORD(Sizef) = 8;
      JsonBuilder::AddValue(a1, &v56, 0, (__int64)v41, (char **)v39, 0xF6u, Sizef, (char *)Src + 56);
      if ( Src[19] )
      {
        v15 = *((_DWORD *)Src + 12);
        *(_OWORD *)v42 = v12;
        Microsoft::Diagnostics::ITriggerInst::SerializeAggregateFieldValues(
          (int)a1,
          (int)v42,
          v15,
          (__int64 **)Src + 18);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v62);
      result = v62;
    }
  }
  if ( *(_QWORD *)(v3 + 40) )
  {
    v39[0] = (__int64)L"dmvs";
    v39[1] = 4LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue(a1, v42, 0, (__int64)v53, (char **)v39, 0xFEu, Sizea, 0LL);
    result = **(__int64 ***)(v3 + 32);
    v62 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v16 = result + 4;
      LODWORD(Sizea) = 0;
      v39[0] = (__int64)&::Src;
      v39[1] = 0LL;
      JsonBuilder::AddValue(a1, &v52, 0, (__int64)v42, (char **)v39, 0xFFu, Sizea, 0LL);
      v40[0] = (__int64)L"did";
      LODWORD(Sizeg) = 8;
      v40[1] = 3LL;
      JsonBuilder::AddValue(a1, &v56, 0, (__int64)&v52, (char **)v40, 0xF6u, Sizeg, (char *)v16);
      v44[0] = (__int64)L"dmnep";
      LODWORD(Sizeh) = 0;
      v44[1] = 5LL;
      JsonBuilder::AddValue(a1, v43, 0, (__int64)&v52, (char **)v44, 0xFEu, Sizeh, 0LL);
      v17 = v16[2];
      v18 = v16[1];
      if ( v18 != v17 )
      {
        *(_QWORD *)&v51 = &::Src;
        *((_QWORD *)&v51 + 1) = 0LL;
        v50 = 2LL;
        v48 = 5LL;
        v46 = 3LL;
        do
        {
          LODWORD(Sizea) = 0;
          JsonBuilder::AddValue(a1, v41, 0, (__int64)v43, (char **)&v51, 0xFFu, Sizea, 0LL);
          v49 = (__int64)L"sz";
          LODWORD(Sizei) = 4;
          JsonBuilder::AddValue(a1, v59, 0, (__int64)v41, (char **)&v49, 0xF6u, Sizei, (char *)v18);
          LODWORD(v60) = *(_DWORD *)(v18 + 32);
          v47 = (__int64)L"dmtyp";
          LODWORD(Sizej) = 4;
          JsonBuilder::AddValue(a1, &v58, 0, (__int64)v41, (char **)&v47, 0xF6u, Sizej, (char *)&v60);
          v19 = (char *)(v18 + 40);
          if ( *(_QWORD *)(v18 + 64) > 7uLL )
            v19 = *(char **)v19;
          v45 = (__int64)L"fdn";
          JsonImplementType<wchar_t *>::AddValue(&v57, (char **)a1, 0, (__int64)v41, (char **)&v45, v19);
          *(_OWORD *)v55 = *(_OWORD *)&off_1803ACD80;
          *(_OWORD *)v54 = *(_OWORD *)v41;
          Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned char>(
            (JsonBuilder *)a1,
            (__int64)v54,
            (__m128i *)v55,
            (unsigned __int64 *)(v18 + 8));
          v18 += 72LL;
        }
        while ( v18 != v17 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v62);
      result = v62;
    }
    v3 = (__int64)v61;
  }
  if ( *(_QWORD *)(v3 + 56) )
  {
    v39[0] = (__int64)L"dmfdId";
    v39[1] = 6LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue(a1, v54, 0, (__int64)v53, (char **)v39, 0xFEu, Sizea, 0LL);
    result = **(__int64 ***)(v3 + 48);
    v61 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v20 = (char *)(result + 4);
      LODWORD(Sizec) = 0;
      v39[0] = (__int64)&::Src;
      v39[1] = 0LL;
      JsonBuilder::AddValue(a1, v44, 0, (__int64)v54, (char **)v39, 0xFFu, Sizec, 0LL);
      v40[0] = (__int64)L"did";
      LODWORD(Sizek) = 8;
      v40[1] = 3LL;
      JsonBuilder::AddValue(a1, &v56, 0, (__int64)v44, (char **)v40, 0xF6u, Sizek, v20);
      *(_OWORD *)v42 = *(_OWORD *)&off_1803ACD60;
      *(_OWORD *)v43 = *(_OWORD *)v44;
      Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned __int64>((int)a1, (int)v43);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        (__int64 *)&v61,
        v21);
      result = v61;
    }
  }
  return result;
}
