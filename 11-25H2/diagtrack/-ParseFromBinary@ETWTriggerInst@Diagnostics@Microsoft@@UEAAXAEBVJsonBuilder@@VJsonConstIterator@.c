/*
 * XREFs of ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C32E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE6E4 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C3180 (-ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_integral@TriggerCategory@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18017DF70 (-_from_integral@TriggerCategory@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerInst::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rax
  __m128i v7; // xmm6
  char v8; // r9
  char v9; // al
  char v10; // r9
  char v11; // r9
  char v12; // al
  __int64 v13; // r9
  __int64 v14; // r9
  _BYTE *v15; // rax
  __int64 v16; // rdx
  int v18; // [rsp+20h] [rbp-40h]
  __m128i v19; // [rsp+30h] [rbp-30h] BYREF
  __m128i v20; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  char v22; // [rsp+70h] [rbp+10h] BYREF

  v20 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary((__int64 *)a1, a2, &v20);
  v6 = *(_QWORD *)(a1 + 928);
  v20 = *a3;
  (*(void (__fastcall **)(__int64, __int64 *, __m128i *))(v6 + 40))(a1 + 928, a2, &v20);
  v20.m128i_i64[0] = (__int64)L"etwtrgi";
  v20.m128i_i64[1] = 7LL;
  JsonBuilder::find<>(a2, (__int64)&v19, (__int64)a3, (__int64)&v20);
  if ( !v19.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x209,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)0x80070490LL,
      v18);
  if ( *(_BYTE *)(*(_QWORD *)v19.m128i_i64[0] + 4LL * v19.m128i_u32[2] + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)0x8007000DLL,
      v18);
  v7 = v19;
  v8 = *(_BYTE *)(a1 + 1064) & 1;
  v20 = *(__m128i *)&off_180382908;
  v9 = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(a2, &v19, (__int64)&v20, v8);
  v10 = *(_BYTE *)(a1 + 1064) & 0xFE;
  v19 = v7;
  v11 = v9 | v10;
  *(_BYTE *)(a1 + 1064) = v11;
  v20 = *(__m128i *)&off_180382928;
  v12 = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(a2, &v19, (__int64)&v20, (v11 & 2) != 0);
  *(_BYTE *)(a1 + 1064) &= ~2u;
  v19 = v7;
  *(_BYTE *)(a1 + 1064) |= 2 * v12;
  LOBYTE(v13) = 1;
  v20 = *(__m128i *)&off_1803828F8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v19,
    &v20,
    v13,
    (unsigned __int64 *)(a1 + 1072));
  v22 = 0;
  LOBYTE(v14) = 1;
  v19 = v7;
  v20 = *(__m128i *)&off_180382918;
  LOBYTE(v15) = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                  a2,
                  (__int64)&v19,
                  &v20,
                  v14,
                  &v22);
  if ( (_BYTE)v15 )
  {
    LOBYTE(v16) = v22;
    v15 = (_BYTE *)Microsoft::Diagnostics::TriggerCategory::_from_integral(&v22, v16);
    *(_BYTE *)(a1 + 1080) = *v15;
  }
  return (char)v15;
}
