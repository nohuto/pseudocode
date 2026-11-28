/*
 * XREFs of ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D0FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180041D10 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x180169B28 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x18016B6B4 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802CD980 (-SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x1802D10F0 (-SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  _QWORD *v6; // rax
  int v7; // eax
  bool v8; // zf
  char v9; // al
  bool v11; // [rsp+20h] [rbp-30h]
  int v12[4]; // [rsp+30h] [rbp-20h] BYREF
  int v13[4]; // [rsp+40h] [rbp-10h] BYREF
  void *v14; // [rsp+60h] [rbp+10h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::SerializeToBinary(a1, a2, (__int64)v12);
  if ( *(_QWORD *)(a1 + 216) )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1803AC5E0;
    *(_OWORD *)v13 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeTypedStringMap((int)a2, (int)v13);
  }
  v6 = (_QWORD *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 248) > 7uLL )
    v6 = (_QWORD *)*v6;
  v11 = *(_QWORD *)(a1 + 240) != 0LL;
  v14 = v6;
  *(_OWORD *)v13 = *(_OWORD *)&off_1803AC5F0;
  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (int)a2,
    (int)v12,
    (__m128i *)v13,
    &v14,
    v11);
  v7 = *(_DWORD *)(a1 + 256);
  v8 = *(_QWORD *)(a1 + 240) == 0LL;
  *(_OWORD *)v13 = *(_OWORD *)&off_1803AC5C0;
  LODWORD(v14) = v7;
  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v12,
    (__m128i *)v13,
    (char *)&v14,
    !v8);
  v9 = *(_BYTE *)(a1 + 264);
  *(_OWORD *)v13 = *(_OWORD *)&off_1803AC5D0;
  *(_OWORD *)v12 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
           a2,
           (__int64)v12,
           (__m128i *)v13,
           (char *)(a1 + 264),
           v9);
}
