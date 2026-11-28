/*
 * XREFs of ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180130B70
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180027004 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18011205C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C700 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromBinary(__m128i *a1, __int64 *a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  JsonBuilder *v8; // rbx
  __int64 v9; // r9
  unsigned int Index; // eax
  int v11; // r10d
  __int64 v12; // r9
  unsigned int v13; // edx
  unsigned int v14; // edi
  __int128 v15; // xmm6
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-50h]
  JsonBuilder *v19[2]; // [rsp+30h] [rbp-40h] BYREF
  JsonBuilder *v20[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int32 v23; // [rsp+90h] [rbp+20h] BYREF

  v23 = 0;
  *(_OWORD *)v20 = *(_OWORD *)&off_180385E78;
  *(_OWORD *)v19 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)v19,
         v20,
         0,
         &v23) )
  {
    a1[15].m128i_i32[0] = v23;
  }
  *(_OWORD *)v20 = *(_OWORD *)&off_1803866F8;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v19, (__int128 *)v20, 0, a1 + 11);
  *(_OWORD *)v20 = *(_OWORD *)&off_1803866E8;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v19, (__int128 *)v20, 0, a1 + 13);
  v20[0] = (JsonBuilder *)L"nds";
  v20[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)v19, (__int64)a3, (__int64)v20);
  if ( LODWORD(v19[1]) )
  {
    v7 = LODWORD(v19[1]);
    v8 = v19[0];
    if ( *(_BYTE *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6FE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        v18);
    if ( *((_DWORD *)v19[0] + 2) )
    {
      JsonBuilder::NextIndex(v19[0], *(_DWORD *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 8));
      Index = JsonBuilder::NextIndex(v8, LODWORD(v19[1]) + ((2 * (*(_DWORD *)(v9 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    }
    else
    {
      v11 = 0;
      Index = 0;
    }
    v20[0] = v8;
    LODWORD(v20[1]) = Index;
    v12 = 0LL;
    v13 = Index;
    while ( Index != v11 )
    {
      Index = JsonBuilder::NextIndex(v20[0], v13);
      v13 = Index;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
      (__m128i *)a1[1].m128i_i64,
      v12 + ((a1[1].m128i_i64[1] - a1[1].m128i_i64[0]) >> 4));
    v14 = 0;
    if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
      v14 = JsonBuilder::NextIndex(
              v8,
              LODWORD(v19[1]) + ((2 * (*(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    v20[0] = v8;
    for ( LODWORD(v20[1]) = v14; ; LODWORD(v20[1]) = v14 )
    {
      result = 0LL;
      if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
        result = JsonBuilder::NextIndex(v8, *(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 8));
      if ( v14 == (_DWORD)result )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v14 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x705,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          v18);
      v15 = *(_OWORD *)v20;
      v21 = *(_OWORD *)v20;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v19, (__int64)a2, (__int64)&v21);
      v16 = *(_QWORD *)v19[0];
      v21 = v15;
      (*(void (__fastcall **)(JsonBuilder *, __int64 *, __int128 *))(v16 + 64))(v19[0], a2, &v21);
      v17 = a1[1].m128i_i64[1];
      if ( v17 == a1[2].m128i_i64[0] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (__int64)a1[1].m128i_i64,
          a1[1].m128i_i64[1],
          v19);
      }
      else
      {
        std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v17,
          v19);
        a1[1].m128i_i64[1] += 16LL;
      }
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      v14 = JsonBuilder::NextIndex(v8, v14);
    }
  }
  return result;
}
