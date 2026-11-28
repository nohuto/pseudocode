/*
 * XREFs of ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18028BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18005D8FC (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800E3298 (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x180104FC0 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010C404 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?reserve@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180112554 (-reserve@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPai.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Try_emplace@AEBE$$V@?$map@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBE@Z @ 0x1801899DC (--$_Try_emplace@AEBE$$V@-$map@EV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocat.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F228 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18028BB50 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v6; // r12
  _QWORD *v7; // r13
  _QWORD *v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // r14
  unsigned int Index; // ebx
  __int64 v12; // rdx
  unsigned int v13; // ecx
  const void **v14; // rsi
  __int64 *v15; // rcx
  __int64 v16; // rax
  JsonBuilder *v17; // r12
  unsigned int i; // edi
  JsonBuilder *v19; // rcx
  wil::details::in1diag3 *v20; // r10
  _BYTE *v21; // rdx
  int v22; // [rsp+20h] [rbp-B9h]
  JsonBuilder *v23[2]; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v24; // [rsp+40h] [rbp-99h] BYREF
  __int64 *v25; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-81h]
  __int64 *v27; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-71h]
  __int128 v29; // [rsp+70h] [rbp-69h] BYREF
  __int128 v30; // [rsp+80h] [rbp-59h] BYREF
  __int64 v31; // [rsp+90h] [rbp-49h]
  char v32; // [rsp+98h] [rbp-41h]
  _BYTE v33[8]; // [rsp+A0h] [rbp-39h] BYREF
  int v34; // [rsp+A8h] [rbp-31h]
  __int128 v35; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-19h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-9h] BYREF
  _BYTE v38[8]; // [rsp+E0h] [rbp+7h] BYREF
  int v39; // [rsp+E8h] [rbp+Fh]
  _BYTE v40[64]; // [rsp+F0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]
  char v43; // [rsp+148h] [rbp+6Fh] BYREF
  _QWORD *v44; // [rsp+150h] [rbp+77h]

  v6 = (_QWORD *)a1;
  v31 = a1;
  v32 = 1;
  v24 = *(_OWORD *)&off_18039B9F0;
  *(_OWORD *)v23 = *a3;
  LOBYTE(a4) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
    a2,
    (__int64)v23,
    &v24,
    a4,
    (_BYTE *)(a1 + 16));
  v24 = *(_OWORD *)&off_180383E18;
  *(_OWORD *)v23 = *a3;
  v7 = v6 + 3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (__int64)a2,
    (__int64)v23,
    v6 + 3,
    (__m128i *)&v24,
    1);
  v24 = *(_OWORD *)&off_180383E38;
  *(_OWORD *)v23 = *a3;
  v8 = v6 + 6;
  v44 = v6 + 6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (__int64)a2,
    (__int64)v23,
    v6 + 6,
    (__m128i *)&v24,
    1);
  v23[0] = (JsonBuilder *)L"tn";
  v23[1] = (JsonBuilder *)2;
  JsonBuilder::find<>(a2, (__int64)&v27, (__int64)a3, (__int64)v23);
  if ( v28 )
  {
    v9 = v27;
    if ( *(_BYTE *)(*v27 + 4LL * v28 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        403LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
        (const char *)0x87C52502LL,
        v22);
    JsonBuilder::cbegin(v27, (__int64)&v25, (__int64)&v27);
    v10 = v25;
    Index = v26;
    while ( 1 )
    {
      JsonBuilder::cend(v9, (__int64)v33, (__int64)&v27);
      if ( Index == v34 )
        break;
      v12 = *v10;
      if ( *(_BYTE *)(*v10 + 4LL * Index + 7) != 0xFE )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          406LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
          (const char *)0x87C52502LL,
          v22);
      v13 = *(_DWORD *)(v12 + 4LL * Index + 4) & 0xFFFFFF;
      *(_QWORD *)&v24 = v12 + 12 + 4LL * Index;
      *((_QWORD *)&v24 + 1) = v13;
      v30 = v24;
      v43 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((__int64)&v30);
      v14 = (const void **)(*(_QWORD *)std::map<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Try_emplace<unsigned char const &,>(
                                         v6 + 9,
                                         (__int64)v40,
                                         &v43)
                          + 40LL);
      JsonBuilder::cend(v10, (__int64)&v35, (__int64)&v25);
      JsonBuilder::cbegin(v15, (__int64)&v36, (__int64)&v25);
      v30 = v35;
      v37 = v36;
      v16 = std::distance<JsonConstIterator>((__int64)&v37, &v30);
      std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::reserve(
        v14,
        v16 + (((_BYTE *)v14[1] - (_BYTE *)*v14) >> 4));
      JsonBuilder::cbegin(v10, (__int64)v23, (__int64)&v25);
      v17 = v23[0];
      for ( i = (unsigned int)v23[1]; ; LODWORD(v23[1]) = i )
      {
        JsonBuilder::cend(v10, (__int64)v38, (__int64)&v25);
        if ( i == v39 )
          break;
        LOWORD(v29) = 42;
        *((_QWORD *)&v29 + 1) = 0LL;
        if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v17 + 4LL * i, (unsigned __int64 *)&v29 + 1) )
          wil::details::in1diag3::Throw_Hr(
            v20,
            417LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
            (const char *)0x87C52502LL,
            v22);
        v21 = v14[1];
        if ( v21 == v14[2] )
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            v14,
            v21,
            &v29);
        else
          std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(
            (__int64)v14,
            (__int64)&v29);
        i = JsonBuilder::NextIndex(v17, i);
      }
      Index = JsonBuilder::NextIndex(v19, Index);
      v26 = Index;
      v6 = (_QWORD *)a1;
    }
    v8 = v44;
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v7);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(v8);
}
