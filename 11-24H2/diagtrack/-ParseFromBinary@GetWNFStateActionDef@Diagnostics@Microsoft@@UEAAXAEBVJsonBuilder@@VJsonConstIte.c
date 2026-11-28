/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180329980
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18005F8F8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800BE52C (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D68 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1802399D8 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??$_Reallocate@$0A@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K@Z @ 0x18028E6A0 (--$_Reallocate@$0A@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18032B010 (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int64 *v6; // rsi
  unsigned int v7; // r14d
  unsigned int v8; // r11d
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 *v11; // rcx
  JsonBuilder *v12; // r14
  unsigned int i; // esi
  __int64 v14; // rax
  wil::details::in1diag3 *v15; // r11
  _BYTE *v16; // rdx
  __int64 v17; // rax
  __int128 v18; // xmm2
  __int64 v19; // rax
  __int64 *v20; // rcx
  JsonBuilder *v21; // r14
  _DWORD *v22; // rsi
  unsigned int Index; // r11d
  __int64 v24; // rbx
  __int64 v25; // r8
  unsigned int v26; // r11d
  __int128 v27; // xmm0
  int v28; // eax
  __int64 v29; // r9
  __m128i v30; // xmm1
  int v31; // [rsp+20h] [rbp-60h]
  __int128 v32; // [rsp+30h] [rbp-50h] BYREF
  __int128 pExceptionObject[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v34; // [rsp+60h] [rbp-20h] BYREF
  int v35; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned __int64 v37; // [rsp+B8h] [rbp+38h] BYREF

  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, pExceptionObject);
  *(_QWORD *)&pExceptionObject[0] = L"tdh";
  *((_QWORD *)&pExceptionObject[0] + 1) = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v32, (__int64)a3, (__int64)pExceptionObject);
  if ( DWORD2(v32) )
  {
    v6 = (__int64 *)v32;
    if ( *(_BYTE *)(*(_QWORD *)v32 + 4LL * DWORD2(v32) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        266LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v31);
    v7 = 0;
    JsonBuilder::cbegin((__int64 *)v32, (__int64)pExceptionObject, (__int64)&v32);
    while ( 1 )
    {
      JsonBuilder::cend(v6, (__int64)&v34, (__int64)&v32);
      if ( v8 == DWORD2(v34) )
        break;
      ++v7;
      JsonBuilder::NextIndex(*(JsonBuilder **)&pExceptionObject[0], v8);
    }
    v9 = v7 + ((__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 2);
    v10 = (__int64)(*(_QWORD *)(a1 + 152) - *(_QWORD *)(a1 + 136)) >> 2;
    v37 = v9;
    if ( v9 > v10 )
    {
      if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      std::vector<enum _TDH_IN_TYPE>::_Reallocate<0>(a1 + 136, &v37);
    }
    JsonBuilder::cbegin(v6, (__int64)pExceptionObject, (__int64)&v32);
    JsonBuilder::cend(v11, (__int64)&v34, (__int64)&v32);
    v12 = *(JsonBuilder **)&pExceptionObject[0];
    for ( i = DWORD2(pExceptionObject[0]); i != DWORD2(v34); i = JsonBuilder::NextIndex(v12, i) )
    {
      v14 = *(_QWORD *)v12;
      LODWORD(v37) = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v14 + 4LL * i, &v37) )
        wil::details::in1diag3::Throw_Hr(
          v15,
          279LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52502LL,
          v31);
      v16 = *(_BYTE **)(a1 + 144);
      if ( v16 == *(_BYTE **)(a1 + 152) )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
          (const void **)(a1 + 136),
          v16,
          &v37);
      }
      else
      {
        *(_DWORD *)v16 = v37;
        *(_QWORD *)(a1 + 144) += 4LL;
      }
    }
  }
  *(_QWORD *)&pExceptionObject[0] = L"sns";
  *((_QWORD *)&pExceptionObject[0] + 1) = 3LL;
  v17 = JsonBuilder::find<>(a2, (__int64)&v34, (__int64)a3, (__int64)pExceptionObject);
  v18 = *(_OWORD *)v17;
  v19 = *(unsigned int *)(v17 + 8);
  v32 = v18;
  if ( !(_DWORD)v19 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      286LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52501LL,
      v31);
  if ( *(_BYTE *)(*(_QWORD *)v18 + 4 * v19 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      287LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52502LL,
      v31);
  JsonBuilder::cbegin((__int64 *)v18, (__int64)pExceptionObject, (__int64)&v32);
  JsonBuilder::cend(v20, (__int64)&v34, (__int64)&v32);
  v21 = *(JsonBuilder **)&pExceptionObject[0];
  v22 = (_DWORD *)(a1 + 160);
  Index = DWORD2(pExceptionObject[0]);
  v24 = 0LL;
  while ( Index != DWORD2(v34) )
  {
    v25 = *(_QWORD *)v21 + 4LL * Index;
    if ( v24 >= 2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        291LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v31);
    LODWORD(v37) = 0;
    if ( !ConvertToJsonUInt_unsigned_long_(v25, &v37) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        294LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL,
        v31);
    *v22++ = v37;
    ++v24;
    Index = JsonBuilder::NextIndex(v21, v26);
  }
  pExceptionObject[0] = 0LL;
  v27 = *a3;
  v34 = *(_OWORD *)&off_1803A3A70;
  v32 = v27;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
         a2,
         (__int64)&v32,
         &v34,
         1,
         pExceptionObject) )
  {
    LOBYTE(v35) = 1;
    v28 = v35;
    *(_OWORD *)(a1 + 168) = pExceptionObject[0];
    *(_DWORD *)(a1 + 184) = v28;
  }
  v34 = *(_OWORD *)&off_1803A3A80;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)pExceptionObject,
    &v34,
    1,
    (__m128i *)(a1 + 192));
  LOWORD(v37) = 0;
  LOBYTE(v29) = 1;
  v34 = *(_OWORD *)&off_1803A3A60;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)pExceptionObject,
    &v34,
    v29,
    &v37);
  v30 = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(&v34, (unsigned __int16)v37, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v37) = 1;
    WORD1(v37) = word_1803EE984[_mm_srli_si128(v30, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v37) = 0;
    WORD1(v37) = 0;
  }
  if ( !(_BYTE)v37 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_WORD *)(a1 + 224) = WORD1(v37);
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
