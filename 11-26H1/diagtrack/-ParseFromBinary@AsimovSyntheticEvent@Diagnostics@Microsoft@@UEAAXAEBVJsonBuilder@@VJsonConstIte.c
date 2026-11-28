/*
 * XREFs of ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180152BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B190 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180153240 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::ParseFromBinary(
        unsigned __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  unsigned __int64 v6; // rax
  __int128 v7; // xmm6
  int v8; // r9d
  int v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = *a3;
  Microsoft::Diagnostics::ITriggerInst::ParseFromBinary((__int64)a1, a2, &v11);
  v6 = a1[116];
  v11 = *a3;
  (*(void (__fastcall **)(unsigned __int64 *, __int64 *, __int128 *))(v6 + 40))(a1 + 116, a2, &v11);
  *(_QWORD *)&v11 = L"asev";
  *((_QWORD *)&v11 + 1) = 4LL;
  JsonBuilder::find<>(a2, (__int64)&v10, (__int64)a3, (__int64)&v11);
  if ( !DWORD2(v10) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x299,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v9);
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * DWORD2(v10) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x8007000DLL,
      v9);
  v7 = v10;
  v11 = *(_OWORD *)&off_180395FE0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v10,
    &v11,
    1,
    a1 + 128);
  v10 = v7;
  v11 = *(_OWORD *)&off_180396020;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v10,
    &v11,
    1,
    a1 + 129);
  v10 = v7;
  v11 = *(_OWORD *)&off_180396000;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v11, 1, (__int64)(a1 + 131));
  LOBYTE(v8) = 1;
  v10 = v7;
  v11 = *(_OWORD *)&off_180396010;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    (_DWORD)a2,
    (unsigned int)&v10,
    (unsigned int)&v11,
    v8,
    (__int64)(a1 + 135));
  Microsoft::Diagnostics::AsimovSyntheticEvent::RepopulateJsonState((Microsoft::Diagnostics::AsimovSyntheticEvent *)a1);
}
