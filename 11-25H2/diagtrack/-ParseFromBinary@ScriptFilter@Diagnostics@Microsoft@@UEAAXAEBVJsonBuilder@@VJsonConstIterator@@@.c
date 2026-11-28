/*
 * XREFs of ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026870
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180027004 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BF900 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180110D4C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C5A0 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromBinary(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  unsigned int result; // eax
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

  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, v20);
  *(_OWORD *)v20 = *(_OWORD *)&off_180380388;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (unsigned int)v19,
    (unsigned int)v20,
    0,
    (__int64)(a1 + 7));
  *(_OWORD *)v20 = *(_OWORD *)&off_180380368;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (unsigned int)v19,
    (unsigned int)v20,
    0,
    (__int64)a1 + 57);
  *(_OWORD *)v20 = *(_OWORD *)&off_180380378;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (unsigned int)v19,
    (unsigned int)v20,
    0,
    (__int64)a1 + 58);
  v20[0] = (JsonBuilder *)L"nds";
  v20[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, v19, a3, v20);
  if ( LODWORD(v19[1]) )
  {
    v7 = LODWORD(v19[1]);
    v8 = v19[0];
    if ( *(_BYTE *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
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
      a1 + 8,
      v12 + ((__int64)(a1[9] - a1[8]) >> 4));
    v14 = 0;
    if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
      v14 = JsonBuilder::NextIndex(
              v8,
              LODWORD(v19[1]) + ((2 * (*(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    v20[0] = v8;
    for ( LODWORD(v20[1]) = v14; ; LODWORD(v20[1]) = v14 )
    {
      result = 0;
      if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
        result = JsonBuilder::NextIndex(v8, *(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 8));
      if ( v14 == result )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v14 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
          (const char *)0x87C52502LL,
          v18);
      v15 = *(_OWORD *)v20;
      v21 = *(_OWORD *)v20;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v19, a2, &v21);
      v16 = *(_QWORD *)v19[0];
      v21 = v15;
      (*(void (__fastcall **)(JsonBuilder *, __int64, __int128 *))(v16 + 64))(v19[0], a2, &v21);
      v17 = a1[9];
      if ( v17 == a1[10] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 8,
          a1[9],
          v19);
      }
      else
      {
        std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v17,
          v19);
        a1[9] += 16LL;
      }
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      v14 = JsonBuilder::NextIndex(v8, v14);
    }
  }
  return result;
}
