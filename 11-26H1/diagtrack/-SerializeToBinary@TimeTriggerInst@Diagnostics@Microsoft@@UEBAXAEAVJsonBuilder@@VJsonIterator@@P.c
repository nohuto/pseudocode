/*
 * XREFs of ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FA680
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x18016B058 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@_N@Z @ 0x18018CA4C (--$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJs.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int128 v8; // xmm6
  bool v9; // zf
  size_t Size; // [rsp+30h] [rbp-40h]
  __int64 v12[2]; // [rsp+40h] [rbp-30h] BYREF
  int v13[4]; // [rsp+50h] [rbp-20h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary((char *)a1, a2, v12, a4);
  v12[0] = (__int64)L"tmtrgi";
  v12[1] = 6LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((signed __int64 *)a2, v13, 0, (__int64)a3, (char **)v12, 0xFFu, Size, 0LL);
  v7 = *(_QWORD *)(a1 + 1024) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)(a1 + 1032) - *(_QWORD *)GUID_NULL.Data4;
  v8 = *(_OWORD *)v13;
  *(_OWORD *)v12 = *(_OWORD *)&off_1803AD350;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<_GUID>(
    (signed __int64 *)a2,
    (__int64)v13,
    (__m128i *)v12,
    (char *)(a1 + 1024),
    v7 != 0);
  *(_OWORD *)v12 = v8;
  v9 = *(_QWORD *)(a1 + 1040) == 0LL;
  *(_OWORD *)v13 = *(_OWORD *)&off_1803AD340;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
           (signed __int64 *)a2,
           (__int64)v12,
           (__m128i *)v13,
           (char *)(a1 + 1040),
           !v9);
}
