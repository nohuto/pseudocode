/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801698C0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800EC34C (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800EC388 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800FB41C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rcx
  __int64 *v7; // rax
  __int64 result; // rax
  __int64 *v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  size_t Size; // [rsp+38h] [rbp-69h]
  size_t Sizea; // [rsp+38h] [rbp-69h]
  __int64 v16; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+50h] [rbp-51h]
  __int64 v18[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v20; // [rsp+78h] [rbp-29h] BYREF
  __int128 v21; // [rsp+90h] [rbp-11h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v23[4]; // [rsp+B0h] [rbp+Fh] BYREF

  Src = (char *)(a1 + 16);
  if ( *Src != -6 )
  {
    v16 = (__int64)L"in";
    v17 = 2LL;
    LODWORD(Size) = 1;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (char **)&v16, 0xF6u, Size, Src);
  }
  if ( *(_QWORD *)(a1 + 24) != *(_QWORD *)(a1 + 32) )
  {
    v7 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           &v20,
           a1 + 24);
    *(_OWORD *)v19 = *(_OWORD *)&off_180391E40;
    *(_OWORD *)v18 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v18, v7, v19);
  }
  result = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 48) != result )
  {
    v9 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           &v20,
           a1 + 48);
    *(_OWORD *)v19 = *(_OWORD *)&off_180391E30;
    *(_OWORD *)v18 = *a3;
    result = Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v18, v9, v19);
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v16 = (__int64)L"tn";
    v17 = 2LL;
    LODWORD(Size) = 0;
    result = (__int64)JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (char **)&v16, 0xFFu, Size, 0LL);
    v10 = **(_QWORD **)(a1 + 72);
    v16 = v10;
    while ( !*(_BYTE *)(v10 + 25) )
    {
      std::_Integral_to_string<wchar_t,int>((__int64)v23, *(unsigned __int8 *)(v10 + 32));
      v11 = v23;
      if ( v23[3] > 7uLL )
        v11 = (_QWORD *)v23[0];
      v18[0] = (__int64)v11;
      v18[1] = v23[2];
      LODWORD(Sizea) = 0;
      JsonBuilder::AddValue(a2, &v21, 0, (__int64)&v22, (char **)v18, 0xFEu, Sizea, 0LL);
      std::wstring::_Tidy_deallocate((__int64)v23);
      v12 = *(_QWORD *)(v10 + 48);
      v13 = *(_QWORD *)(v10 + 40);
      if ( v13 != v12 )
      {
        v19[0] = (__int64)&::Src;
        v19[1] = 0LL;
        do
        {
          LODWORD(Sizea) = 8;
          JsonBuilder::AddValue(a2, &v20, 0, (__int64)&v21, (char **)v19, 0xF6u, Sizea, (char *)(v13 + 8));
          v13 += 16LL;
        }
        while ( v13 != v12 );
      }
      result = (__int64)std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++((__int64 **)&v16);
      v10 = v16;
    }
  }
  return result;
}
