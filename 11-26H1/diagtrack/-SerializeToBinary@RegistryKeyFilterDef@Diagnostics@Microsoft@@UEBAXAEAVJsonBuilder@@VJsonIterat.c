/*
 * XREFs of ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D3440
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180182CD8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182DB0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // rcx
  char *v7; // rcx
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  size_t Sizec; // [rsp+30h] [rbp-30h]
  __int64 v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14[4]; // [rsp+50h] [rbp-10h] BYREF
  __int64 Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v13);
  Src = *(_QWORD *)(a1 + 56);
  v13[0] = (__int64)L"hv";
  v13[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, v14, 0, (__int64)a3, (char **)v13, 0xF6u, Size, (char *)&Src);
  v6 = (char *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) > 7uLL )
    v6 = *(char **)v6;
  v13[0] = (__int64)L"kn";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v14, (char **)a2, 0, (__int64)a3, (char **)v13, v6);
  v7 = (char *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) > 7uLL )
    v7 = *(char **)v7;
  v13[0] = (__int64)L"vn";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v14, (char **)a2, 0, (__int64)a3, (char **)v13, v7);
  v13[0] = (__int64)L"vt";
  v13[1] = 2LL;
  LODWORD(Sizea) = 4;
  JsonBuilder::AddValue(a2, v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sizea, (char *)(a1 + 128));
  LODWORD(Src) = *(_DWORD *)(a1 + 136);
  v13[0] = (__int64)L"op";
  v13[1] = 2LL;
  LODWORD(Sizeb) = 4;
  JsonBuilder::AddValue(a2, v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sizeb, (char *)&Src);
  *(_OWORD *)v13 = *(_OWORD *)&off_180391D50;
  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (__int64)v14, v13, (__int64 **)(a1 + 144));
  v13[0] = (__int64)L"tas";
  v13[1] = 3LL;
  LODWORD(Sizec) = 1;
  return JsonBuilder::AddValue(a2, v14, 0, (__int64)a3, (char **)v13, 0xF9u, Sizec, (char *)(a1 + 160));
}
