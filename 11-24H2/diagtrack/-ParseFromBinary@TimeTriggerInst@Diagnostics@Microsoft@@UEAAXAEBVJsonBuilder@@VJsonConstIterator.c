/*
 * XREFs of ?ParseFromBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DB3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18005F8F8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800BE704 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::TimeTriggerInst::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm6
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-40h]
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __m128i v12; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v12 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary((__int64 *)a1, a2, &v12);
  v6 = *(_QWORD *)(a1 + 928);
  v12 = *a3;
  (*(void (__fastcall **)(__int64, __int64 *, __m128i *))(v6 + 40))(a1 + 928, a2, &v12);
  v12.m128i_i64[0] = (__int64)L"tmtrgi";
  v12.m128i_i64[1] = 6LL;
  JsonBuilder::find<>(a2, (__int64)&v11, (__int64)a3, (__int64)&v12);
  if ( !DWORD2(v11) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      111LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerinst.cpp",
      (const char *)0x80070490LL,
      v10);
  if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * DWORD2(v11) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerinst.cpp",
      (const char *)0x8007000DLL,
      v10);
  v7 = v11;
  v12 = *(__m128i *)&off_18039F1E0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v11,
    &v12,
    1,
    (_OWORD *)(a1 + 1024));
  LOBYTE(v8) = 1;
  v11 = v7;
  v12 = *(__m128i *)&off_18039F1D0;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
           a2,
           (__int64)&v11,
           &v12,
           v8,
           (unsigned __int64 *)(a1 + 1040));
}
