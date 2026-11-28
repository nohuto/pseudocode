/*
 * XREFs of ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D13C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802BBF9C (--$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostics@Micro.c)
 *     ?_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802BE688 (-_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802CC950 (-ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int128 v8; // xmm6
  __int64 v9; // rdx
  _BYTE v10[16]; // [rsp+38h] [rbp-79h] BYREF
  JsonBuilder *v11[2]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v12; // [rsp+58h] [rbp-59h] BYREF
  __int128 v13; // [rsp+68h] [rbp-49h] BYREF
  __int128 v14; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp-29h] BYREF
  int v16; // [rsp+90h] [rbp-21h]
  char v17; // [rsp+98h] [rbp-19h] BYREF
  int v18; // [rsp+99h] [rbp-18h]
  __int16 v19; // [rsp+9Dh] [rbp-14h]
  char v20; // [rsp+9Fh] [rbp-12h]
  _BYTE v21[32]; // [rsp+A0h] [rbp-11h] BYREF
  _QWORD v22[4]; // [rsp+C0h] [rbp+Fh] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(a1, a2, (__int128 *)v11);
  *(_OWORD *)v11 = *(_OWORD *)&off_1803AC660;
  v12 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
    a2,
    (__int64)&v12,
    (__m128i *)v11,
    0,
    (_QWORD *)(a1 + 56));
  v11[0] = (JsonBuilder *)L"tgt";
  v11[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v12, (__int64)a3, (__int64)v11);
  if ( DWORD2(v12) )
  {
    JsonBuilder::cbegin((__int64 *)v12, (__int64)v11, (__int64)&v12);
    for ( i = (unsigned int)v11[1]; ; LODWORD(v11[1]) = i )
    {
      result = JsonBuilder::cend((__int64 *)v12, (__int64)v15, (__int64)&v12);
      if ( i == v16 )
        break;
      v10[0] = 0;
      v13 = *(_OWORD *)&off_1803AC650;
      v8 = *(_OWORD *)v11;
      v14 = *(_OWORD *)v11;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
        a2,
        (__int64)&v14,
        &v13,
        0,
        v10);
      std::wstring::wstring(v22);
      v14 = *(_OWORD *)&off_1803AC640;
      v13 = v8;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v14, 0, (__int64)v22);
      LOBYTE(v9) = v10[0];
      Microsoft::Diagnostics::TargetingRuleType::_from_integral((__int64)&v17, v9);
      v18 = 0;
      v19 = 0;
      v20 = 0;
      std::wstring::wstring((__int64)v21, (__int64)v22);
      std::vector<Microsoft::Diagnostics::TargetingRule>::emplace_back<Microsoft::Diagnostics::TargetingRule>(
        (__int64 *)(a1 + 88),
        &v17);
      std::wstring::_Tidy_deallocate((__int64)v21);
      std::wstring::_Tidy_deallocate((__int64)v22);
      i = JsonBuilder::NextIndex(v11[0], i);
    }
  }
  return result;
}
