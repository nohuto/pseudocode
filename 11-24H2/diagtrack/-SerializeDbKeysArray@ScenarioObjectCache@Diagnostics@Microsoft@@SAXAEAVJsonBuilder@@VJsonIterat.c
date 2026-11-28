/*
 * XREFs of ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18012295C
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E20D0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180122570 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(
        signed __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4)
{
  __m128i v6; // xmm0
  __int16 *v7; // r14
  char *v8; // rdi
  __int64 v9; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-21h]
  __int64 v11[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v13; // [rsp+78h] [rbp+7h] BYREF
  __int128 v14; // [rsp+88h] [rbp+17h] BYREF
  __int128 v15; // [rsp+98h] [rbp+27h] BYREF
  __int128 v16; // [rsp+A8h] [rbp+37h] BYREF
  __int16 Src; // [rsp+E0h] [rbp+6Fh] BYREF
  _QWORD *v18; // [rsp+E8h] [rbp+77h]

  v18 = a3;
  v6 = *(__m128i *)a4;
  v9 = *a4;
  v10 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v14, 0, a2, (char **)&v9, 0xFEu, 0, 0LL);
  v7 = (__int16 *)a3[1];
  v8 = (char *)*a3;
  if ( (__int16 *)*a3 != v7 )
  {
    v9 = (__int64)&LocaleName;
    v10 = 0LL;
    v11[1] = 2LL;
    v12[1] = 1LL;
    do
    {
      JsonBuilder::AddValue(a1, &v13, 0, (__int64)&v14, (char **)&v9, 0xFFu, 0, 0LL);
      Src = *(_WORD *)v8;
      v11[0] = (__int64)L"ty";
      JsonBuilder::AddValue(a1, &v15, 0, (__int64)&v13, (char **)v11, 0xF6u, 2u, (char *)&Src);
      v12[0] = (__int64)L"h";
      JsonBuilder::AddValue(a1, &v16, 0, (__int64)&v13, (char **)v12, 0xF6u, 8u, v8 + 8);
      v8 += 16;
    }
    while ( v8 != (char *)v7 );
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)a3);
}
