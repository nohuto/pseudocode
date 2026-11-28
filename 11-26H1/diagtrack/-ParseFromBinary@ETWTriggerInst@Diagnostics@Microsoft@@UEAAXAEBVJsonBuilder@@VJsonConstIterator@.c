/*
 * XREFs of ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180080560
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080758 (-ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B190 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_from_integral@TriggerCategory@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E1A84 (-_from_integral@TriggerCategory@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // rax
  __int64 v7; // r9
  __int128 v8; // xmm6
  char v9; // al
  char v10; // r9
  char v11; // r9
  __int64 v12; // r9
  char v13; // al
  char v14; // cl
  int v15; // r9d
  int v16; // r9d
  _BYTE *result; // rax
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-40h]
  __int128 v20; // [rsp+30h] [rbp-30h] BYREF
  __int128 v21; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  char v23; // [rsp+70h] [rbp+10h] BYREF

  v21 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary(a1, a2, &v21);
  v6 = *(_QWORD *)(a1 + 928);
  v21 = *a3;
  (*(void (__fastcall **)(__int64, __int64, __int128 *))(v6 + 40))(a1 + 928, a2, &v21);
  *(_QWORD *)&v21 = L"etwtrgi";
  *((_QWORD *)&v21 + 1) = 7LL;
  JsonBuilder::find<>(a2, &v20, a3, &v21);
  if ( !DWORD2(v20) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)0x80070490LL,
      v19);
  if ( *(_BYTE *)(*(_QWORD *)v20 + 4LL * DWORD2(v20) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)0x8007000DLL,
      v19);
  v8 = v20;
  LOBYTE(v7) = *(_BYTE *)(a1 + 1064) & 1;
  v21 = *(_OWORD *)&off_180391020;
  v9 = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(a2, &v20, &v21, v7);
  v10 = *(_BYTE *)(a1 + 1064) & 0xFE;
  v20 = v8;
  v11 = v9 | v10;
  *(_BYTE *)(a1 + 1064) = v11;
  LOBYTE(v12) = (v11 & 2) != 0;
  v21 = *(_OWORD *)&off_180391040;
  v13 = Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(a2, &v20, &v21, v12);
  v14 = *(_BYTE *)(a1 + 1064) & 0xFD;
  v20 = v8;
  LOBYTE(v15) = 1;
  *(_BYTE *)(a1 + 1064) = (2 * v13) | v14;
  v21 = *(_OWORD *)&off_180391010;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (unsigned int)&v20,
    (unsigned int)&v21,
    v15,
    a1 + 1072);
  v23 = 0;
  LOBYTE(v16) = 1;
  v20 = v8;
  v21 = *(_OWORD *)&off_180391030;
  result = (_BYTE *)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                      a2,
                      (unsigned int)&v20,
                      (unsigned int)&v21,
                      v16,
                      (__int64)&v23);
  if ( (_BYTE)result )
  {
    LOBYTE(v18) = v23;
    result = (_BYTE *)Microsoft::Diagnostics::TriggerCategory::_from_integral(&v23, v18);
    *(_BYTE *)(a1 + 1080) = *result;
  }
  return result;
}
