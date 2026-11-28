/*
 * XREFs of ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180182CD8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182DB0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180182E90 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // rcx
  char *v7; // rcx
  char *v9; // rcx
  size_t Size; // [rsp+30h] [rbp-30h]
  __int64 v11[2]; // [rsp+40h] [rbp-20h] BYREF
  int v12[4]; // [rsp+50h] [rbp-10h] BYREF
  int Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, v11);
  if ( *(_BYTE *)(a1 + 60) )
  {
    Src = *(_DWORD *)(a1 + 64);
    v11[0] = (__int64)L"mo";
    v11[1] = 2LL;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF6u, Size, (char *)&Src);
  }
  Src = *(_DWORD *)(a1 + 72);
  v11[0] = (__int64)L"op";
  v11[1] = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF6u, Size, (char *)&Src);
  v6 = (char *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 104) > 7uLL )
    v6 = *(char **)v6;
  v11[0] = (__int64)L"trn";
  v11[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v12, (char **)a2, 0, (__int64)a3, (char **)v11, v6);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v9 = (char *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 136) > 7uLL )
      v9 = *(char **)v9;
    v11[0] = (__int64)L"bm";
    v11[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v12, (char **)a2, 0, (__int64)a3, (char **)v11, v9);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v7 = (char *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 168) > 7uLL )
      v7 = *(char **)v7;
    v11[0] = (__int64)L"c";
    v11[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(v12, (char **)a2, 0, (__int64)a3, (char **)v11, v7);
  }
  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, v11, a1 + 176);
  *(_OWORD *)v11 = *(_OWORD *)&off_180391A30;
  *(_OWORD *)v12 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet((int)a2, (int)v12);
}
