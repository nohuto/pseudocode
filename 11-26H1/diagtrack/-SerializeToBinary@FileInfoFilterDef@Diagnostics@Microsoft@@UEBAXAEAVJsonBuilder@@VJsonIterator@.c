/*
 * XREFs of ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D3290
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180182CD8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182DB0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  __int64 v11[2]; // [rsp+40h] [rbp-20h] BYREF
  int v12[4]; // [rsp+50h] [rbp-10h] BYREF
  int Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v11);
  v6 = (char *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) > 7uLL )
    v6 = *(char **)v6;
  v11[0] = (__int64)L"fn";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v12, (char **)a2, 0, (__int64)a3, (char **)v11, v6);
  *(_OWORD *)v11 = *(_OWORD *)&off_1803931A8;
  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (__int64)v12, v11, (__int64 **)(a1 + 88));
  Src = *(_DWORD *)(a1 + 108);
  v11[0] = (__int64)L"pr";
  v11[1] = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF7u, Size, (char *)&Src);
  Src = *(_DWORD *)(a1 + 116);
  v11[0] = (__int64)L"op";
  v11[1] = 2LL;
  LODWORD(Sizea) = 4;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF6u, Sizea, (char *)&Src);
  v11[0] = (__int64)L"tas";
  v11[1] = 3LL;
  LODWORD(Sizeb) = 1;
  return JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF9u, Sizeb, (char *)(a1 + 120));
}
