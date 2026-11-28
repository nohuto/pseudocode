/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800AC8D4
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800AC304 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1800AC0E0 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessI.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ACAEC (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 *v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned __int64 *v9; // rcx
  __int64 size_of; // rax
  __int64 v11; // rax
  __int64 *v12; // rcx
  unsigned __int64 *v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 *v15; // rax
  __int64 result; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // r8
  __int16 v21; // dx
  __int64 *v22; // r10
  _QWORD *v23; // rdx
  __int64 v24; // r8
  _QWORD *v25; // rdx
  __int64 v26; // r10
  _QWORD *v27; // rdx
  unsigned __int64 v28; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v28) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  v5 = a2 - 1;
  v6 = (unsigned __int64 *)a1[4];
  _BitScanReverse64(&v7, v5 | 1);
  v28 = v4;
  v8 = 1LL << ((unsigned __int8)v7 + 1);
  v9 = (unsigned __int64 *)a1[3];
  if ( v6 - v9 >= (unsigned __int64)(2 * v8) )
  {
    std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
      v9,
      v6,
      &v28);
  }
  else
  {
    size_of = std::_Get_size_of_n<8>(2 * v8);
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v12 = (__int64 *)a1[3];
    v13 = (unsigned __int64 *)v11;
    v14 = (__int64)(a1[5] - (_QWORD)v12) >> 3;
    if ( v14 )
      std::_Deallocate<16>(v12, 8 * v14);
    v15 = &v13[2 * v8];
    a1[3] = v13;
    a1[4] = v15;
    a1[5] = v15;
    while ( v13 != v15 )
      *v13++ = v4;
  }
  a1[7] = v8;
  result = v8 - 1;
  a1[6] = v8 - 1;
  v17 = *(_QWORD **)a1[1];
  v18 = v17;
  while ( v17 != (_QWORD *)v4 )
  {
    v18 = (_QWORD *)*v18;
    result = std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>::operator()(v12, v17 + 2);
    v19 = a1[3];
    v20 = 2 * (a1[6] & result);
    if ( *(_QWORD *)(v19 + 16 * (a1[6] & result)) == v4 )
    {
      *(_QWORD *)(v19 + 16 * (a1[6] & result)) = v17;
LABEL_12:
      *(_QWORD *)(v19 + 8 * v20 + 8) = v17;
      goto LABEL_13;
    }
    result = *(_QWORD *)(v19 + 16 * (a1[6] & result) + 8);
    v21 = *((_WORD *)v17 + 8);
    if ( v21 == *(_WORD *)(result + 16) )
    {
      v12 = *(__int64 **)(result + 24);
      if ( (__int64 *)v17[3] == v12 )
      {
        v26 = *(_QWORD *)result;
        if ( *(_QWORD **)result != v17 )
        {
          v27 = (_QWORD *)v17[1];
          *v27 = v18;
          v12 = (__int64 *)v18[1];
          *v12 = v26;
          result = *(_QWORD *)(v26 + 8);
          *(_QWORD *)result = v17;
          *(_QWORD *)(v26 + 8) = v12;
          v18[1] = v27;
          v17[1] = result;
        }
        goto LABEL_12;
      }
    }
    do
    {
      v22 = (__int64 *)(result + 8);
      if ( *(_QWORD *)(v19 + 8 * v20) == result )
      {
        v23 = (_QWORD *)v17[1];
        *v23 = v18;
        v12 = (__int64 *)v18[1];
        *v12 = result;
        result = *v22;
        *(_QWORD *)result = v17;
        *v22 = (__int64)v12;
        v18[1] = v23;
        v17[1] = result;
        *(_QWORD *)(v19 + 8 * v20) = v17;
        goto LABEL_13;
      }
      result = *v22;
    }
    while ( v21 != *(_WORD *)(*v22 + 16) || v17[3] != *(_QWORD *)(result + 24) );
    v24 = *(_QWORD *)result;
    v25 = (_QWORD *)v17[1];
    *v25 = v18;
    v12 = (__int64 *)v18[1];
    *v12 = v24;
    result = *(_QWORD *)(v24 + 8);
    *(_QWORD *)result = v17;
    *(_QWORD *)(v24 + 8) = v12;
    v18[1] = v25;
    v17[1] = result;
LABEL_13:
    v17 = v18;
  }
  return result;
}
