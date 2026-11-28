/*
 * XREFs of ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802969E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C3180 (-ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180293780 (-ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?DeserializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180295044 (-DeserializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  _DWORD v6[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v7; // [rsp+40h] [rbp-19h] BYREF
  __m128i v8; // [rsp+50h] [rbp-9h] BYREF
  __m128i v9[2]; // [rsp+60h] [rbp+7h] BYREF

  v7 = (__int128)*a3;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::ParseFromBinary(a1, a2, &v7);
  v7 = *(_OWORD *)&off_18039C080;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeTypedStringMap(
    a2,
    (__int64)&v8,
    (JsonBuilder **)&v7,
    1,
    (__int64 *)(a1 + 208));
  v9[0] = 0LL;
  v9[1] = _mm_load_si128((const __m128i *)&_xmm);
  v9[0].m128i_i16[0] = 0;
  v6[0] = 0;
  v8 = *(__m128i *)&off_18039C090;
  v7 = (__int128)*a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v7, (__int128 *)v8.m128i_i8, 1, v9) )
  {
    v8 = *(__m128i *)&off_18039C050;
    v7 = (__int128)*a3;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v7,
           &v8,
           1,
           v6) )
    {
      std::wstring::operator=((char *)(a1 + 224), v9[0].m128i_i8);
      *(_DWORD *)(a1 + 256) = v6[0];
    }
  }
  v8 = *(__m128i *)&off_18039C060;
  v7 = (__int128)*a3;
  *(_BYTE *)(a1 + 264) = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(
                           a2,
                           (__m128i *)&v7,
                           (__int64)&v8,
                           *(_BYTE *)(a1 + 264));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
}
