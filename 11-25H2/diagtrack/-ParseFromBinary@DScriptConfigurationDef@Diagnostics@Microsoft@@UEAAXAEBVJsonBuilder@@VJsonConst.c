/*
 * XREFs of ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180297BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x180027BDC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Construct_in_place@UTargetingRule@Diagnostics@Microsoft@@U123@@std@@YAXAEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18027A2C0 (--$_Construct_in_place@UTargetingRule@Diagnostics@Microsoft@@U123@@std@@YAXAEAUTargetingRule@Dia.c)
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027A714 (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 *     ?_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18027D6B4 (-_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180292C40 (-ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseFromBinary(
        __m128i *a1,
        __int64 *a2,
        _OWORD *a3)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 v8; // r9
  __int128 v9; // xmm6
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v12[16]; // [rsp+38h] [rbp-89h] BYREF
  JsonBuilder *v13[2]; // [rsp+48h] [rbp-79h] BYREF
  __int128 v14; // [rsp+58h] [rbp-69h] BYREF
  __int128 v15; // [rsp+68h] [rbp-59h] BYREF
  __int128 v16; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v17[8]; // [rsp+88h] [rbp-39h] BYREF
  int v18; // [rsp+90h] [rbp-31h]
  __m128i v19; // [rsp+98h] [rbp-29h] BYREF
  __int128 v20; // [rsp+A8h] [rbp-19h]
  char v21; // [rsp+B8h] [rbp-9h] BYREF
  int v22; // [rsp+B9h] [rbp-8h]
  __int16 v23; // [rsp+BDh] [rbp-4h]
  char v24; // [rsp+BFh] [rbp-2h]
  _OWORD v25[2]; // [rsp+C0h] [rbp-1h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(a1, a2, (__int128 *)v13);
  *(_OWORD *)v13 = *(_OWORD *)&off_18039C110;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
    (__int64)a2,
    (__int64)&v14,
    (__m128i *)v13,
    0,
    (__int64)&a1[3].m128i_i64[1]);
  v13[0] = (JsonBuilder *)L"tgt";
  v13[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v14, (__int64)a3, (__int64)v13);
  if ( DWORD2(v14) )
  {
    JsonBuilder::cbegin((__int64 *)v14, (__int64)v13, (__int64)&v14);
    for ( i = (unsigned int)v13[1]; ; LODWORD(v13[1]) = i )
    {
      result = JsonBuilder::cend((__int64 *)v14, (__int64)v17, (__int64)&v14);
      if ( i == v18 )
        break;
      v12[0] = 0;
      v15 = *(_OWORD *)&off_18039C0F0;
      v9 = *(_OWORD *)v13;
      v16 = *(_OWORD *)v13;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
        a2,
        (__int64)&v16,
        &v15,
        v8,
        v12);
      v19 = 0LL;
      *(_QWORD *)&v20 = 0LL;
      *((_QWORD *)&v20 + 1) = 7LL;
      v19.m128i_i16[0] = 0;
      v16 = *(_OWORD *)&off_18039C0D0;
      v15 = v9;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v15, &v16, 0, &v19);
      LOBYTE(v10) = v12[0];
      Microsoft::Diagnostics::TargetingRuleType::_from_integral((__int64)&v21, v10);
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25[0] = v19;
      v25[1] = v20;
      *(_QWORD *)&v20 = 0LL;
      *((_QWORD *)&v20 + 1) = 7LL;
      v19.m128i_i16[0] = 0;
      v11 = a1[6].m128i_i64[0];
      if ( v11 == a1[6].m128i_i64[1] )
      {
        std::vector<Microsoft::Diagnostics::TargetingRule>::_Emplace_reallocate<Microsoft::Diagnostics::TargetingRule>(
          &a1[5].m128i_i64[1],
          a1[6].m128i_i64[0],
          (__int64)&v21);
      }
      else
      {
        std::_Construct_in_place<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule>(
          v11,
          (__int64)&v21);
        a1[6].m128i_i64[0] += 40LL;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
      i = JsonBuilder::NextIndex(v13[0], i);
    }
  }
  return result;
}
