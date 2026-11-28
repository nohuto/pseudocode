/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180285720
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802734A0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180285810 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x180027BDC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  char result; // al
  int v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = *(__m128i *)&off_180385C60;
  v8 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString((__int64)a2, (__int64)&v8, &v9, 0, a1 + 32);
  *(_QWORD *)&v8 = L"ph";
  *((_QWORD *)&v8 + 1) = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v9, (__int64)a3, (__int64)&v8);
  if ( !v9.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\traceprofiledef.cpp",
      (const char *)0x87C52501LL,
      v7);
  result = JsonImplementType<unsigned __int64>::ConvertTo(
             *(_QWORD *)v9.m128i_i64[0] + 4LL * v9.m128i_u32[2],
             (unsigned __int64 *)(a1 + 24));
  if ( !result )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\traceprofiledef.cpp",
      (const char *)0x87C52502LL,
      v7);
  return result;
}
