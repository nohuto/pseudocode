/*
 * XREFs of ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182620
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182DB0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180182E90 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  size_t Size; // [rsp+30h] [rbp-40h]
  size_t Sizea; // [rsp+30h] [rbp-40h]
  size_t Sizeb; // [rsp+30h] [rbp-40h]
  int v16[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v18; // [rsp+60h] [rbp-10h] BYREF
  int Src; // [rsp+90h] [rbp+20h] BYREF

  *(_OWORD *)v17 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, v17);
  v17[0] = (__int64)L"ltg";
  v17[1] = 3LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a2, v16, 0, (__int64)a3, (char **)v17, 0xFFu, Size, 0LL);
  v6 = (char *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) > 7uLL )
    v6 = *(char **)v6;
  v17[0] = (__int64)L"trn";
  v17[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v6);
  if ( *(_BYTE *)(a1 + 57) )
  {
    v17[0] = (__int64)L"str";
    v17[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF9u, Sizea, (char *)(a1 + 57));
  }
  *(_OWORD *)v17 = *(_OWORD *)v16;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, v17, a1 + 168);
  if ( *(_QWORD *)(a1 + 120) )
  {
    v7 = (char *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) > 7uLL )
      v7 = *(char **)v7;
    v17[0] = (__int64)L"bm";
    v17[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v7);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    Src = *(_DWORD *)(a1 + 64);
    v17[0] = (__int64)L"mo";
    v17[1] = 2LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizea, (char *)&Src);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v8 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) > 7uLL )
      v8 = *(char **)v8;
    v17[0] = (__int64)L"c";
    v17[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v8);
  }
  v17[0] = (__int64)L"rtg";
  v17[1] = 3LL;
  LODWORD(Sizea) = 0;
  JsonBuilder::AddValue(a2, v16, 0, (__int64)a3, (char **)v17, 0xFFu, Sizea, 0LL);
  v9 = (char *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 240) > 7uLL )
    v9 = *(char **)v9;
  v17[0] = (__int64)L"trn";
  v17[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v9);
  if ( *(_BYTE *)(a1 + 201) )
  {
    v17[0] = (__int64)L"str";
    v17[1] = 3LL;
    LODWORD(Sizeb) = 1;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF9u, Sizeb, (char *)(a1 + 201));
  }
  *(_OWORD *)v17 = *(_OWORD *)v16;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, v17, a1 + 312);
  if ( *(_QWORD *)(a1 + 264) )
  {
    v10 = (char *)(a1 + 248);
    if ( *(_QWORD *)(a1 + 272) > 7uLL )
      v10 = *(char **)v10;
    v17[0] = (__int64)L"bm";
    v17[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v10);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    Src = *(_DWORD *)(a1 + 208);
    v17[0] = (__int64)L"mo";
    v17[1] = 2LL;
    LODWORD(Sizeb) = 4;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v16, (char **)v17, 0xF6u, Sizeb, (char *)&Src);
  }
  if ( *(_QWORD *)(a1 + 296) )
  {
    v11 = (char *)(a1 + 280);
    if ( *(_QWORD *)(a1 + 304) > 7uLL )
      v11 = *(char **)v11;
    v17[0] = (__int64)L"c";
    v17[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)v16, (char **)v17, v11);
  }
  Src = *(_DWORD *)(a1 + 196);
  v17[0] = (__int64)L"op";
  v17[1] = 2LL;
  LODWORD(Sizeb) = 4;
  return JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v17, 0xF6u, Sizeb, (char *)&Src);
}
