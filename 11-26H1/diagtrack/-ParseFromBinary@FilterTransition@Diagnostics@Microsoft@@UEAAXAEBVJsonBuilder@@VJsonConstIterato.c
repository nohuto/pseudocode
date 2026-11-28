/*
 * XREFs of ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180096F68 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099004 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800A1180 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800FE21C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x18014D6D4 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 result; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  JsonBuilder *v10; // r15
  unsigned int i; // ebx
  __int128 v12; // xmm6
  _QWORD *v13; // rcx
  int v14; // [rsp+28h] [rbp-29h]
  _QWORD *v15; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-11h]
  std::_Ref_count_base *v17[2]; // [rsp+48h] [rbp-9h] BYREF
  JsonBuilder *v18[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp+17h] BYREF
  int v20; // [rsp+70h] [rbp+1Fh]
  _OWORD v21[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v23; // [rsp+B8h] [rbp+67h] BYREF

  v23 = 0;
  *(_OWORD *)v18 = *(_OWORD *)&off_180393128;
  *(_OWORD *)v17 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)v17,
         v18,
         0LL,
         &v23) )
  {
    *(_DWORD *)(a1 + 80) = v23;
  }
  *(_OWORD *)v18 = *(_OWORD *)&off_180393148;
  *(_OWORD *)v17 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v17, v18, 0, a1 + 48);
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)v18, (_QWORD *)(a1 + 88));
  *(_WORD *)(a1 + 84) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v23, a1 + 88);
  v18[0] = (JsonBuilder *)L"nds";
  v18[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v15, (__int64)a3, (__int64)v18);
  result = v16;
  if ( v16 )
  {
    v7 = v15;
    if ( *(_BYTE *)(*v15 + 4LL * v16 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x805,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        v14);
    JsonBuilder::cend(v15, v18, &v15);
    JsonBuilder::cbegin(v8, v17, &v15);
    v9 = std::distance<JsonConstIterator>(v17, v18);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
      (_QWORD *)(a1 + 16),
      v9 + ((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 4));
    JsonBuilder::cbegin(v7, v18, &v15);
    v10 = v18[0];
    for ( i = (unsigned int)v18[1]; ; LODWORD(v18[1]) = i )
    {
      result = JsonBuilder::cend(v7, v19, &v15);
      if ( i == v20 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x80C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          v14);
      v12 = *(_OWORD *)v18;
      v21[0] = *(_OWORD *)v18;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v17, (__int64)a2, (__int64)v21);
      v21[0] = v12;
      (*(void (__fastcall **)(std::_Ref_count_base *, __int64 *, _OWORD *))(*(_QWORD *)v17[0] + 64LL))(v17[0], a2, v21);
      v13 = *(_QWORD **)(a1 + 24);
      if ( v13 == *(_QWORD **)(a1 + 32) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 16,
          *(_QWORD *)(a1 + 24),
          v17);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v13,
          v17);
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v17[1] )
        std::_Ref_count_base::_Decref(v17[1]);
      i = JsonBuilder::NextIndex(v10, i);
    }
  }
  return result;
}
