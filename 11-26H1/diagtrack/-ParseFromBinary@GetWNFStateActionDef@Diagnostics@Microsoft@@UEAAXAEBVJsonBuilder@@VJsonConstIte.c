/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180340EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800808F0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800FC190 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180153240 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1801C307C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$_Reallocate@$0A@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K@Z @ 0x18033FCB0 (--$_Reallocate@$0A@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1803424D0 (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 *v6; // rsi
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 *v11; // rcx
  JsonBuilder *v12; // r12
  unsigned int i; // esi
  __int64 v14; // rax
  wil::details::in1diag3 *v15; // r10
  _DWORD *v16; // rdx
  __int64 v17; // rax
  __int128 v18; // xmm2
  __int64 v19; // rax
  __int64 *v20; // rcx
  JsonBuilder *v21; // rsi
  _DWORD *v22; // rbx
  unsigned int Index; // r10d
  __int64 v24; // r11
  __int64 v25; // rcx
  unsigned int v26; // r10d
  __int128 v27; // xmm0
  int v28; // eax
  __int64 v29; // r9
  __m128i v30; // xmm1
  int v31; // [rsp+20h] [rbp-50h]
  __int128 v32; // [rsp+30h] [rbp-40h] BYREF
  JsonBuilder *v33[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 pExceptionObject; // [rsp+50h] [rbp-20h] BYREF
  int v35; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned __int64 v37; // [rsp+A8h] [rbp+38h] BYREF

  *(_OWORD *)v33 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, (__int128 *)v33);
  v33[0] = (JsonBuilder *)L"tdh";
  v33[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v32, (__int64)a3, (__int64)v33);
  if ( DWORD2(v32) )
  {
    v6 = (__int64 *)v32;
    if ( *(_BYTE *)(*(_QWORD *)v32 + 4LL * DWORD2(v32) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v31);
    JsonBuilder::cbegin((__int64 *)v32, (__int64)v33, (__int64)&v32);
    while ( 1 )
    {
      JsonBuilder::cend(v6, (__int64)&pExceptionObject, (__int64)&v32);
      if ( v7 == DWORD2(pExceptionObject) )
        break;
      JsonBuilder::NextIndex(v33[0], v7);
    }
    v9 = v8 + ((__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 2);
    v10 = (__int64)(*(_QWORD *)(a1 + 152) - *(_QWORD *)(a1 + 136)) >> 2;
    v37 = v9;
    if ( v9 > v10 )
    {
      if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
        std::vector<wil::FailureInfo>::_Xlength();
      std::vector<enum _TDH_IN_TYPE>::_Reallocate<0>((__int64 *)(a1 + 136), &v37);
    }
    JsonBuilder::cbegin(v6, (__int64)v33, (__int64)&v32);
    JsonBuilder::cend(v11, (__int64)&pExceptionObject, (__int64)&v32);
    v12 = v33[0];
    for ( i = (unsigned int)v33[1]; i != DWORD2(pExceptionObject); i = JsonBuilder::NextIndex(v12, i) )
    {
      v14 = *(_QWORD *)v12;
      LODWORD(v37) = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v14 + 4LL * i, &v37) )
        wil::details::in1diag3::Throw_Hr(
          v15,
          (void *)0x117,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52502LL,
          v31);
      v16 = *(_DWORD **)(a1 + 144);
      if ( v16 == *(_DWORD **)(a1 + 152) )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
          (__int64 *)(a1 + 136),
          (__int64)v16,
          (int *)&v37);
      }
      else
      {
        *v16 = v37;
        *(_QWORD *)(a1 + 144) += 4LL;
      }
    }
  }
  v33[0] = (JsonBuilder *)L"sns";
  v33[1] = (JsonBuilder *)3;
  v17 = JsonBuilder::find<>(a2, (__int64)&pExceptionObject, (__int64)a3, (__int64)v33);
  v18 = *(_OWORD *)v17;
  v19 = *(unsigned int *)(v17 + 8);
  v32 = v18;
  if ( !(_DWORD)v19 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52501LL,
      v31);
  if ( *(_BYTE *)(*(_QWORD *)v18 + 4 * v19 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52502LL,
      v31);
  JsonBuilder::cbegin((__int64 *)v18, (__int64)v33, (__int64)&v32);
  JsonBuilder::cend(v20, (__int64)&pExceptionObject, (__int64)&v32);
  v21 = v33[0];
  v22 = (_DWORD *)(a1 + 160);
  Index = (unsigned int)v33[1];
  v24 = 0LL;
  while ( Index != DWORD2(pExceptionObject) )
  {
    if ( v24 >= 2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x123,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v31);
    v25 = *(_QWORD *)v21 + 4LL * Index;
    LODWORD(v37) = 0;
    if ( !ConvertToJsonUInt_unsigned_long_(v25, &v37) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x126,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v31);
    *v22++ = v37;
    Index = JsonBuilder::NextIndex(v21, v26);
  }
  *(_OWORD *)v33 = 0LL;
  v27 = *a3;
  pExceptionObject = *(_OWORD *)&off_1803B1D70;
  v32 = v27;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
         a2,
         (__int64)&v32,
         &pExceptionObject,
         1,
         v33) )
  {
    LOBYTE(v35) = 1;
    v28 = v35;
    *(_OWORD *)(a1 + 168) = *(_OWORD *)v33;
    *(_DWORD *)(a1 + 184) = v28;
  }
  pExceptionObject = *(_OWORD *)&off_1803B1D60;
  *(_OWORD *)v33 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v33, &pExceptionObject, 1, a1 + 192);
  LOWORD(v37) = 0;
  LOBYTE(v29) = 1;
  pExceptionObject = *(_OWORD *)&off_1803B1D30;
  *(_OWORD *)v33 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)v33,
    &pExceptionObject,
    v29,
    &v37);
  v30 = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(
                      &pExceptionObject,
                      (unsigned __int16)v37,
                      0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v37) = 1;
    WORD1(v37) = word_1803FD2AC[_mm_srli_si128(v30, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v37) = 0;
    WORD1(v37) = 0;
  }
  if ( !(_BYTE)v37 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *(_WORD *)(a1 + 224) = WORD1(v37);
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
