/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18005D8FC
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18028BF00 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x18005E1AC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x18005E360 (ConvertToJsonUInt_unsigned_short_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x180104FC0 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ?reserve@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180112554 (-reserve@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPai.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F228 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18028BB50 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __m128i *a4,
        char a5)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  __int64 *v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // r15
  unsigned int i; // edi
  __int64 v13; // rcx
  JsonBuilder *v14; // r12
  unsigned int j; // esi
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rcx
  __int128 v19; // xmm6
  wil::details::in1diag3 *v20; // r11
  wil::details::in1diag3 *v21; // r10
  __int64 v22; // rdx
  JsonBuilder *v23[2]; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v24[2]; // [rsp+30h] [rbp-79h]
  __int64 *v25; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-69h]
  __int128 v27; // [rsp+48h] [rbp-61h] BYREF
  __int16 v28; // [rsp+58h] [rbp-51h] BYREF
  __int64 v29; // [rsp+60h] [rbp-49h] BYREF
  JsonBuilder *v30; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-39h]
  __int128 v32; // [rsp+78h] [rbp-31h] BYREF
  __int128 v33; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v34[8]; // [rsp+98h] [rbp-11h] BYREF
  int v35; // [rsp+A0h] [rbp-9h]
  _BYTE v36[8]; // [rsp+A8h] [rbp-1h] BYREF
  int v37; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+57h]
  unsigned __int16 v39; // [rsp+108h] [rbp+5Fh] BYREF
  char v40; // [rsp+110h] [rbp+67h] BYREF

  v5 = *a4;
  v23[1] = (JsonBuilder *)a4->m128i_i64[0];
  *(_QWORD *)v24 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, &v25, a2, &v23[1]);
  result = v26;
  if ( v26 )
  {
    v8 = v25;
    if ( *(_BYTE *)(*v25 + 4LL * v26 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x371,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v23[1]);
    JsonBuilder::cend(v25, &v27, &v25);
    JsonBuilder::cbegin(v9, (__int64)&v23[1], (__int64)&v25);
    v10 = std::distance<JsonConstIterator>(&v23[1], &v27);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::reserve(a3, v10 + ((__int64)(a3[1] - *a3) >> 4));
    JsonBuilder::cbegin(v8, (__int64)&v30, (__int64)&v25);
    v11 = (__int64 *)v30;
    for ( i = v31; ; v31 = i )
    {
      result = JsonBuilder::cend(v8, v34, &v25);
      if ( i == v35 )
        break;
      if ( *(_BYTE *)(*v11 + 4LL * i + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x378,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v23[1]);
      v28 = 0;
      v29 = 0LL;
      JsonBuilder::cbegin(v11, (__int64)&v23[1], (__int64)&v30);
      JsonBuilder::cend(v13, v36, &v30);
      v14 = v23[1];
      for ( j = v24[0]; j != v37; v24[0] = j )
      {
        v16 = *(_QWORD *)v14;
        v32 = *(_OWORD *)&off_180383E58;
        v17 = v16 + 4LL * j;
        v18 = *(_DWORD *)(v17 + 4) & 0xFFFFFF;
        *(_QWORD *)&v27 = v17 + 12;
        *((_QWORD *)&v27 + 1) = v18;
        v19 = v27;
        v33 = v27;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v33, &v32) )
        {
          v32 = v19;
          v33 = *(_OWORD *)&off_180383E48;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v32, &v33) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x38A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52500LL,
              (int)v23[1]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v17, &v29) )
            wil::details::in1diag3::Throw_Hr(
              v21,
              (void *)0x386,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              (int)v23[1]);
        }
        else
        {
          v39 = 0;
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_short_(v17, &v39) )
            wil::details::in1diag3::Throw_Hr(
              v20,
              (void *)0x381,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              (int)v23[1]);
          v28 = *(_WORD *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(&v40, v39);
        }
        j = JsonBuilder::NextIndex(v14, j);
      }
      v22 = a3[1];
      if ( v22 == a3[2] )
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
          a3,
          v22,
          &v28);
      else
        std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(a3, &v28);
      i = JsonBuilder::NextIndex((JsonBuilder *)v11, i);
    }
  }
  else if ( !a5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      (int)v23[1]);
  }
  return result;
}
