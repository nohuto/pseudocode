/*
 * XREFs of ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180299390
 * Callers:
 *     <none>
 * Callees:
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x180057BB0 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x180128078 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x18012861C (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802956A0 (-SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x1802994CC (-SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIte.c)
 */

_UNKNOWN **__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::SerializeToBinary(
        __int64 a1,
        DWORD **a2,
        _OWORD *a3)
{
  char *v6; // rax
  bool v7; // zf
  int v8; // eax
  char v9; // al
  int v11[4]; // [rsp+30h] [rbp-20h] BYREF
  int v12[4]; // [rsp+40h] [rbp-10h] BYREF
  char *v13; // [rsp+60h] [rbp+10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::SerializeToBinary(a1, a2, (__int64)v11);
  if ( *(_QWORD *)(a1 + 216) )
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_18039E0A0;
    *(_OWORD *)v12 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeTypedStringMap((int)a2, (int)v12);
  }
  v6 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 224);
  v7 = *(_QWORD *)(a1 + 240) == 0LL;
  v13 = v6;
  *(_OWORD *)v12 = *(_OWORD *)&off_18039E060;
  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (size_t)a2,
    (__int64)v11,
    (__m128i *)v12,
    &v13,
    !v7);
  v8 = *(_DWORD *)(a1 + 256);
  v7 = *(_QWORD *)(a1 + 240) == 0LL;
  *(_OWORD *)v12 = *(_OWORD *)&off_18039E070;
  LODWORD(v13) = v8;
  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    (signed __int64 *)a2,
    (__int64)v11,
    (__m128i *)v12,
    (char *)&v13,
    !v7);
  v9 = *(_BYTE *)(a1 + 264);
  *(_OWORD *)v12 = *(_OWORD *)&off_18039E050;
  *(_OWORD *)v11 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
           (int)a2,
           (int)v11,
           (__m128i *)v12,
           (void *)(a1 + 264),
           v9);
}
