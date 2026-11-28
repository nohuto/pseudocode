/*
 * XREFs of ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x1802D10F0
 * Callers:
 *     ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D0FB0 (-SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIt.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeTypedStringMap(
        signed __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __int64 **a4)
{
  __m128i v4; // xmm0
  __int64 result; // rax
  __int64 v8; // rbx
  char *v9; // rcx
  char *v10; // rcx
  __int64 v11; // rdx
  size_t Size; // [rsp+30h] [rbp-49h]
  size_t Sizea; // [rsp+30h] [rbp-49h]
  size_t Sizeb; // [rsp+30h] [rbp-49h]
  __int128 v15; // [rsp+40h] [rbp-39h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v19[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v20; // [rsp+90h] [rbp+17h] BYREF
  __int128 v21; // [rsp+A0h] [rbp+27h] BYREF
  __int128 v22; // [rsp+B0h] [rbp+37h] BYREF
  __int128 v23; // [rsp+C0h] [rbp+47h] BYREF
  int Src; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+F0h] [rbp+77h] BYREF

  v4 = *a3;
  *(_QWORD *)&v15 = a3->m128i_i64[0];
  LODWORD(Size) = 0;
  *((_QWORD *)&v15 + 1) = _mm_srli_si128(v4, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v20, 0, a2, (char **)&v15, 0xFEu, Size, 0LL);
  result = **a4;
  v25 = result;
  while ( !*(_BYTE *)(result + 25) )
  {
    v8 = result + 32;
    LODWORD(Sizea) = 0;
    v16[0] = (__int64)&::Src;
    v16[1] = 0LL;
    JsonBuilder::AddValue(a1, &v15, 0, (__int64)&v20, (char **)v16, 0xFFu, Sizea, 0LL);
    v9 = (char *)v8;
    if ( *(_QWORD *)(v8 + 24) > 7uLL )
      v9 = *(char **)v8;
    v17[0] = (__int64)L"n";
    v17[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v21, (char **)a1, 0, (__int64)&v15, (char **)v17, v9);
    v10 = (char *)(v8 + 32);
    if ( *(_QWORD *)(v8 + 56) > 7uLL )
      v10 = *(char **)v10;
    v18[0] = (__int64)L"vl";
    v18[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v22, (char **)a1, 0, (__int64)&v15, (char **)v18, v10);
    Src = *(_DWORD *)(v8 + 64);
    v19[0] = (__int64)L"tdh";
    v19[1] = 3LL;
    LODWORD(Sizeb) = 4;
    JsonBuilder::AddValue(a1, &v23, 0, (__int64)&v15, (char **)v19, 0xF6u, Sizeb, (char *)&Src);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v25,
      v11);
    result = v25;
  }
  return result;
}
