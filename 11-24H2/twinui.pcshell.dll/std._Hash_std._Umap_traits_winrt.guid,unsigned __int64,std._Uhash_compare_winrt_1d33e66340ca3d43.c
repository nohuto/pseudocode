/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@Uguid@winrt@@_KV?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@_K@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@Uguid@winrt@@_KV?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@_K@std@@@4@$0A@@std@@@std@@IEAAXXZ
 * Callees:
 *     ??$?RUguid@winrt@@@?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@QEBA_KAEBUguid@winrt@@@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<winrt::guid,unsigned __int64,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,unsigned __int64>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 *v7; // rcx
  __int64 result; // rax
  __int64 i; // r10
  _QWORD *v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdi
  _QWORD *v16; // rdx
  __int64 *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  result = v6 - 1;
  a1[6] = v6 - 1;
  for ( i = *(_QWORD *)a1[1]; i != v4; i = v12 )
  {
    result = std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>::operator()<winrt::guid>(
               (__int64)v7,
               i + 16);
    v13 = a1[3];
    v14 = 2 * (a1[6] & result);
    if ( *(_QWORD *)(v13 + 16 * (a1[6] & result)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & result)) = v11;
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v11;
      continue;
    }
    result = *(_QWORD *)(v13 + 16 * (a1[6] & result) + 8);
    v7 = (__int64 *)(*v10 - *(_QWORD *)(result + 16));
    if ( *v10 == *(_QWORD *)(result + 16) )
    {
      v7 = (__int64 *)(v10[1] - *(_QWORD *)(result + 24));
    }
    if ( !v7 )
    {
      v15 = *(_QWORD *)result;
      if ( *(_QWORD *)result != v11 )
      {
        v16 = *(_QWORD **)(v11 + 8);
        *v16 = v12;
        v7 = *(__int64 **)(v12 + 8);
        *v7 = v15;
        result = *(_QWORD *)(v15 + 8);
        *(_QWORD *)result = v11;
        *(_QWORD *)(v15 + 8) = v7;
        *(_QWORD *)(v12 + 8) = v16;
        *(_QWORD *)(v11 + 8) = result;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v17 = (__int64 *)(result + 8);
      if ( *(_QWORD *)(v13 + 8 * v14) == result )
      {
        break;
      }
      result = *v17;
      v18 = *v10 - *(_QWORD *)(*v17 + 16);
      if ( *v10 == *(_QWORD *)(*v17 + 16) )
      {
        v18 = v10[1] - *(_QWORD *)(result + 24);
      }
      if ( !v18 )
      {
        v19 = *(_QWORD *)result;
        v20 = *(_QWORD **)(v11 + 8);
        *v20 = v12;
        v7 = *(__int64 **)(v12 + 8);
        *v7 = v19;
        result = *(_QWORD *)(v19 + 8);
        *(_QWORD *)result = v11;
        *(_QWORD *)(v19 + 8) = v7;
        *(_QWORD *)(v12 + 8) = v20;
        *(_QWORD *)(v11 + 8) = result;
        goto LABEL_19;
      }
    }
    v21 = *(_QWORD **)(v11 + 8);
    *v21 = v12;
    v7 = *(__int64 **)(v12 + 8);
    *v7 = result;
    result = *v17;
    *(_QWORD *)result = v11;
    *v17 = (__int64)v7;
    *(_QWORD *)(v12 + 8) = v21;
    *(_QWORD *)(v11 + 8) = result;
    *(_QWORD *)(v13 + 8 * v14) = v11;
LABEL_19:
    ;
  }
  return result;
}
