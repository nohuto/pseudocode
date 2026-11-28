/*
 * XREFs of ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180295360
 * Callers:
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802985C0 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18005F8F8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE704 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB68 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ?_from_value_loop@ScenarioTelemetryEventType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180295A3C (-_from_value_loop@ScenarioTelemetryEventType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x180295AA8 (-value@-$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __m128i v8; // xmm1
  char v9; // al
  char *v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  _DWORD v14[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  __int128 pExceptionObject[2]; // [rsp+50h] [rbp-19h] BYREF
  __m128i v17[2]; // [rsp+70h] [rbp+7h] BYREF

  pExceptionObject[0] = *(_OWORD *)&off_18039DEA0;
  v15 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)&v15,
    pExceptionObject,
    0,
    (__m128i *)(a1 + 16));
  v15 = *(_OWORD *)&off_18039DE80;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (__int64)pExceptionObject,
    &v15,
    0,
    (__m128i *)(a1 + 48));
  LOBYTE(v14[0]) = 0;
  v15 = *(_OWORD *)&off_18039DE90;
  pExceptionObject[0] = *a3;
  LOBYTE(v6) = 0;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)pExceptionObject,
         &v15,
         v6,
         v14) )
  {
    LOBYTE(v7) = v14[0];
    v8 = *(__m128i *)Microsoft::Diagnostics::ScenarioTelemetryEventType::_from_value_loop(&v15, v7, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v8) )
    {
      v9 = byte_1803D9140[_mm_srli_si128(v8, 8).m128i_u64[0]];
      LOBYTE(v14[0]) = 1;
      BYTE1(v14[0]) = v9;
    }
    else
    {
      LOWORD(v14[0]) = 0;
    }
    if ( !LOBYTE(v14[0]) )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)pExceptionObject,
        "ScenarioTelemetryEventType::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    *(_BYTE *)(a1 + 80) = BYTE1(v14[0]);
  }
  v17[0] = 0LL;
  v17[1] = _mm_load_si128((const __m128i *)&_xmm);
  v17[0].m128i_i16[0] = 0;
  v14[0] = 0;
  v15 = *(_OWORD *)&off_18039DE60;
  pExceptionObject[0] = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)pExceptionObject, &v15, 1, v17) )
  {
    v15 = *(_OWORD *)&off_18039DE70;
    pExceptionObject[0] = *a3;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)pExceptionObject,
           &v15,
           1,
           v14) )
    {
      v10 = (char *)std::optional<ValueTypePair>::value(a1 + 136);
      std::wstring::operator=(v10, v17[0].m128i_i8);
      v11 = std::optional<ValueTypePair>::value(a1 + 136);
      *(_DWORD *)(v11 + 32) = v14[0];
    }
  }
  v15 = *(_OWORD *)&off_18039DE40;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)pExceptionObject,
    &v15,
    1,
    (_DWORD *)(a1 + 184));
  v15 = *(_OWORD *)&off_18039DE50;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)pExceptionObject,
    &v15,
    1,
    (_DWORD *)(a1 + 188));
  v15 = *(_OWORD *)&off_18039DE20;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)pExceptionObject,
    &v15,
    1,
    (_OWORD *)(a1 + 192));
  v15 = *(_OWORD *)&off_18039DE30;
  pExceptionObject[0] = *a3;
  LOBYTE(v12) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)pExceptionObject,
    &v15,
    v12,
    (unsigned __int64 *)(a1 + 88));
  v15 = *(_OWORD *)&off_18039DE00;
  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)pExceptionObject,
    &v15,
    1,
    (bool *)(a1 + 96));
  v15 = *(_OWORD *)&off_18039DE10;
  pExceptionObject[0] = *a3;
  LOBYTE(v13) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)pExceptionObject,
    &v15,
    v13,
    (unsigned __int64 *)(a1 + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
}
