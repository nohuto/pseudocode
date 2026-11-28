/*
 * XREFs of ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012ED70
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180027004 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800C0DEC (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18E0 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D68 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x180104FE0 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18011205C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C700 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromBinary(__m128i *a1, __int64 *a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 *v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r11
  JsonBuilder *v11; // r15
  unsigned int i; // ebx
  __int128 v13; // xmm6
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+28h] [rbp-29h]
  __int64 *v17; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-11h]
  std::_Ref_count_base *v19[2]; // [rsp+48h] [rbp-9h] BYREF
  JsonBuilder *v20[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp+17h] BYREF
  int v22; // [rsp+70h] [rbp+1Fh]
  _OWORD v23[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int32 v25; // [rsp+B8h] [rbp+67h] BYREF

  v25 = 0;
  *(_OWORD *)v20 = *(_OWORD *)&off_180385E78;
  *(_OWORD *)v19 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)v19,
         v20,
         0,
         &v25) )
  {
    a1[5].m128i_i32[0] = v25;
  }
  *(_OWORD *)v20 = *(_OWORD *)&off_180386610;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v19, (__int128 *)v20, 0, a1 + 3);
  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)v20, &a1[5].m128i_i64[1]);
  a1[5].m128i_i16[2] = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                          (__int16 *)&v25,
                          &a1[5].m128i_i64[1]);
  v20[0] = (JsonBuilder *)L"nds";
  v20[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v17, (__int64)a3, (__int64)v20);
  result = v18;
  if ( v18 )
  {
    v7 = v17;
    if ( *(_BYTE *)(*v17 + 4LL * v18 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x81C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        v16);
    JsonBuilder::cend(v17, (__int64)v20, (__int64)&v17);
    JsonBuilder::cbegin(v8, (__int64)v19, (__int64)&v17);
    v9 = std::distance<JsonConstIterator>((__int64)v19, (__int128 *)v20);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve((__m128i *)a1[1].m128i_i64, v10 + v9);
    JsonBuilder::cbegin(v7, (__int64)v20, (__int64)&v17);
    v11 = v20[0];
    for ( i = (unsigned int)v20[1]; ; LODWORD(v20[1]) = i )
    {
      result = JsonBuilder::cend(v7, (__int64)v21, (__int64)&v17);
      if ( i == v22 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x823,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          v16);
      v13 = *(_OWORD *)v20;
      v23[0] = *(_OWORD *)v20;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v19, (__int64)a2, (__int64)v23);
      v14 = *(_QWORD *)v19[0];
      v23[0] = v13;
      (*(void (__fastcall **)(std::_Ref_count_base *, __int64 *, _OWORD *))(v14 + 64))(v19[0], a2, v23);
      v15 = a1[1].m128i_i64[1];
      if ( v15 == a1[2].m128i_i64[0] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (__int64)a1[1].m128i_i64,
          a1[1].m128i_i64[1],
          v19);
      }
      else
      {
        std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v15,
          v19);
        a1[1].m128i_i64[1] += 16LL;
      }
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      i = JsonBuilder::NextIndex(v11, i);
    }
  }
  return result;
}
