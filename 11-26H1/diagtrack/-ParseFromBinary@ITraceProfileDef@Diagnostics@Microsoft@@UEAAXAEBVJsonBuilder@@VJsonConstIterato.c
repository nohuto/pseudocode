/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C4530
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802AF510 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802BF150 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int64 v6; // r9
  char result; // al
  int v8; // [rsp+20h] [rbp-38h]
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __m128i v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = *(__m128i *)&off_180394920;
  v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
    a2,
    (__int64)&v9,
    &v10,
    0,
    (_QWORD *)(a1 + 32));
  *(_QWORD *)&v9 = L"ph";
  *((_QWORD *)&v9 + 1) = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v10, (__int64)a3, (__int64)&v9);
  if ( !v10.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\traceprofiledef.cpp",
      (const char *)0x87C52501LL,
      v8);
  result = JsonImplementType<unsigned __int64>::ConvertTo(
             *(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2],
             (unsigned __int64 *)(a1 + 24),
             v10.m128i_u32[2],
             v6);
  if ( !result )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\traceprofiledef.cpp",
      (const char *)0x87C52502LL,
      v8);
  return result;
}
