/*
 * XREFs of ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800EC388
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800EB1E0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801698C0 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __m128i v6; // xmm0
  __int64 v7; // r14
  __int64 v8; // rdi
  size_t Size; // [rsp+38h] [rbp-39h]
  size_t Sizea; // [rsp+38h] [rbp-39h]
  size_t Sizeb; // [rsp+38h] [rbp-39h]
  size_t Sizec; // [rsp+38h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-21h]
  __int64 v16[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v18; // [rsp+78h] [rbp+7h] BYREF
  __int128 v19; // [rsp+88h] [rbp+17h] BYREF
  __int128 v20; // [rsp+98h] [rbp+27h] BYREF
  __int128 v21; // [rsp+A8h] [rbp+37h] BYREF
  __int16 Src; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 *v23; // [rsp+E8h] [rbp+77h]

  v23 = a3;
  v6 = *(__m128i *)a4;
  v14 = *a4;
  v15 = _mm_srli_si128(v6, 8).m128i_u64[0];
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a1, &v19, 0, a2, (char **)&v14, 0xFEu, Size, 0LL);
  v7 = a3[1];
  v8 = *a3;
  if ( *a3 != v7 )
  {
    v14 = (__int64)&::Src;
    v15 = 0LL;
    v16[1] = 2LL;
    v17[1] = 1LL;
    do
    {
      LODWORD(Sizea) = 0;
      JsonBuilder::AddValue(a1, &v18, 0, (__int64)&v19, (char **)&v14, 0xFFu, Sizea, 0LL);
      Src = *(_WORD *)v8;
      v16[0] = (__int64)L"ty";
      LODWORD(Sizeb) = 2;
      JsonBuilder::AddValue(a1, &v20, 0, (__int64)&v18, (char **)v16, 0xF6u, Sizeb, (char *)&Src);
      v17[0] = (__int64)L"h";
      LODWORD(Sizec) = 8;
      JsonBuilder::AddValue(a1, &v21, 0, (__int64)&v18, (char **)v17, 0xF6u, Sizec, (char *)(v8 + 8));
      v8 += 16LL;
    }
    while ( v8 != v7 );
  }
  return std::vector<std::wstring_view>::~vector<std::wstring_view>(a3);
}
