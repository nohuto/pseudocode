/*
 * XREFs of ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180135850
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x180026FE0 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?clear@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAXXZ @ 0x180135A30 (-clear@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180176FE0 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180176FF0 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV21@@Z @ 0x18018AFAC (--$_Emplace_one_at_back@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVectorA(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5)
{
  __m128i v6; // xmm0
  unsigned int Index; // eax
  __int64 v8; // rbx
  unsigned int v9; // esi
  JsonBuilder *v10; // rcx
  JsonBuilder *v11; // rcx
  JsonBuilder *v12; // rdi
  unsigned int i; // ebx
  __int64 v14; // r8
  JsonBuilder *v15; // rax
  char v16; // al
  unsigned __int64 v17; // rdx
  __int64 *v18; // r8
  __int64 v19; // rax
  JsonBuilder *v21[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v22; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-38h]
  _QWORD v24[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v6 = *a3;
  v21[0] = (JsonBuilder *)a3->m128i_i64[0];
  v21[1] = (JsonBuilder *)_mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v22, a2, (__int64)v21);
  if ( (_DWORD)v23 )
  {
    v8 = (unsigned int)v23;
    if ( *(_BYTE *)(*v22 + 4LL * (unsigned int)v23 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v21[0]);
    JsonBuilder::cbegin(v22, (__int64)v21, (__int64)&v22);
    v9 = 0;
    LOBYTE(Index) = JsonBuilder::CanIterateOver(v10, (const struct JsonConstIterator *)&v22);
    if ( (_BYTE)Index )
    {
      Index = JsonBuilder::NextIndex(v11, *(_DWORD *)(*(_QWORD *)v11 + 4 * v8 + 8));
      v9 = Index;
    }
    v12 = v21[0];
    for ( i = (unsigned int)v21[1]; i != v9; i = Index )
    {
      v14 = *(_QWORD *)v12 + 4LL * i;
      if ( *(_BYTE *)(v14 + 7) == 0xF5 )
      {
        v15 = (JsonBuilder *)((unsigned __int64)*(unsigned int *)(v14 + 8) >> 1);
        v21[0] = (JsonBuilder *)(v14 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v14 + 4) & 0xFFFFFF) + 15) >> 2));
        v21[1] = v15;
        v16 = 0;
        v17 = _mm_srli_si128(*(__m128i *)v21, 8).m128i_u64[0];
        v18 = (__int64 *)v21[0];
      }
      else
      {
        v18 = 0LL;
        v17 = 0LL;
        v16 = 1;
      }
      if ( v16 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x421,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v21[0]);
      v22 = v18;
      v23 = v17;
      v19 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v24, (__int64)&v22);
      std::vector<std::string>::_Emplace_one_at_back<std::string>(a5, v19);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v24) )
        std::string::_Deallocate_for_capacity(v24, v24[0], v24[3]);
      Index = JsonBuilder::NextIndex(v12, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x414,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        (int)v21[0]);
    LOBYTE(Index) = std::vector<std::string>::clear(a5);
  }
  return Index;
}
