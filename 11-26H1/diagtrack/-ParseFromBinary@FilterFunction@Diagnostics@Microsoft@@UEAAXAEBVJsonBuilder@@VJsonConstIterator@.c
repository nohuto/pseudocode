/*
 * XREFs of ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FCE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reserve@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180096F68 (-reserve@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099004 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800FE21C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rsi
  JsonBuilder *v8; // rbx
  __int64 v9; // r9
  unsigned int Index; // edx
  int v11; // r10d
  __int64 v12; // r9
  unsigned int i; // eax
  unsigned int v14; // edi
  __int128 v15; // xmm6
  _QWORD *v16; // rdx
  int v17; // [rsp+20h] [rbp-50h]
  JsonBuilder *v18[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v22; // [rsp+90h] [rbp+20h] BYREF

  v22 = 0;
  v19 = *(_OWORD *)&off_180393128;
  *(_OWORD *)v18 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)v18,
         &v19,
         0LL,
         &v22) )
  {
    *(_DWORD *)(a1 + 288) = v22;
  }
  v19 = *(_OWORD *)&off_180393358;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v18, &v19, 0, a1 + 224);
  v19 = *(_OWORD *)&off_180393348;
  *(_OWORD *)v18 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v18, &v19, 0, a1 + 256);
  *(_QWORD *)&v19 = L"nds";
  *((_QWORD *)&v19 + 1) = 3LL;
  result = JsonBuilder::find<>(a2, (__int64)v18, (__int64)a3, (__int64)&v19);
  if ( LODWORD(v18[1]) )
  {
    v7 = LODWORD(v18[1]);
    v8 = v18[0];
    if ( *(_BYTE *)(*(_QWORD *)v18[0] + 4LL * LODWORD(v18[1]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6EA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL,
        v17);
    if ( *((_DWORD *)v18[0] + 2) )
    {
      JsonBuilder::NextIndex(v18[0], *(_DWORD *)(*(_QWORD *)v18[0] + 4LL * LODWORD(v18[1]) + 8));
      Index = JsonBuilder::NextIndex(v8, LODWORD(v18[1]) + ((2 * (*(_DWORD *)(v9 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    }
    else
    {
      v11 = 0;
      Index = 0;
    }
    v12 = 0LL;
    for ( i = Index; i != v11; Index = i )
      i = JsonBuilder::NextIndex(v8, Index);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::reserve(
      (_QWORD *)(a1 + 16),
      v12 + ((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 4));
    v14 = 0;
    if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
      v14 = JsonBuilder::NextIndex(
              v8,
              LODWORD(v18[1]) + ((2 * (*(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v19 = v8;
    for ( DWORD2(v19) = v14; ; DWORD2(v19) = v14 )
    {
      result = 0LL;
      if ( *((_DWORD *)v8 + 2) && *(_BYTE *)(*(_QWORD *)v8 + 4 * v7 + 7) >= 0xFEu )
        result = JsonBuilder::NextIndex(v8, *(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 8));
      if ( v14 == (_DWORD)result )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v14 + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6F1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL,
          v17);
      v15 = v19;
      v20 = v19;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(v18, (__int64)a2, (__int64)&v20);
      v20 = v15;
      (*(void (__fastcall **)(JsonBuilder *, __int64 *, __int128 *))(*(_QWORD *)v18[0] + 64LL))(v18[0], a2, &v20);
      v16 = *(_QWORD **)(a1 + 24);
      if ( v16 == *(_QWORD **)(a1 + 32) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 16,
          v16,
          v18);
      }
      else
      {
        *v16 = 0LL;
        v16[1] = 0LL;
        if ( v18[1] )
          _InterlockedIncrement((volatile signed __int32 *)v18[1] + 2);
        *v16 = v18[0];
        v16[1] = v18[1];
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
      v14 = JsonBuilder::NextIndex(v8, v14);
    }
  }
  return result;
}
