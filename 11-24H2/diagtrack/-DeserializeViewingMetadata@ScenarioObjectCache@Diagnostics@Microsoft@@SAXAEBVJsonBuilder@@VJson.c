/*
 * XREFs of ?DeserializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@VDeserializeType@EnumDetails@23@AEAUViewingMetadata@23@@Z @ 0x180129908
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeViewingMetadata(
        __int64 *a1,
        __int64 a2,
        char a3,
        __m128i *a4)
{
  char result; // al
  __int128 v8; // xmm6
  int v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_QWORD *)&v11 = L"vmd";
  *((_QWORD *)&v11 + 1) = 3LL;
  JsonBuilder::find<>(a1, (__int64)&v10, a2, (__int64)&v11);
  result = BYTE8(v10);
  if ( DWORD2(v10) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * DWORD2(v10) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4DB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v9);
    v8 = v10;
    v11 = *(_OWORD *)&off_18039B3F0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4);
    v10 = v8;
    v11 = *(_OWORD *)&off_18039B400;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 2);
    v10 = v8;
    v11 = *(_OWORD *)&off_18039B3D0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 4);
    v10 = v8;
    v11 = *(_OWORD *)&off_18039B3E0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 6);
    v10 = v8;
    v11 = *(_OWORD *)&off_18039B410;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 8);
    v10 = v8;
    v11 = *(_OWORD *)&off_18039B420;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 10);
    v10 = v8;
    v11 = *(_OWORD *)&off_18039B430;
    return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 12);
  }
  else if ( !a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v9);
  }
  return result;
}
