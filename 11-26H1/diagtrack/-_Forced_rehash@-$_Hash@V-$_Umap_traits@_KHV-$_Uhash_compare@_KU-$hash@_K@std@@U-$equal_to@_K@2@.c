/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802253C0
 * Callers:
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1802218D0 (--$_Try_emplace@AEB_K$$V@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x1801FC697 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x180214920 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_180214920.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  __int64 result; // rax
  _QWORD *v9; // rcx
  _QWORD *i; // rdx
  __int64 **v11; // r11
  __int64 *v12; // r10
  __int64 v13; // r8
  __int64 v14; // r10
  _QWORD *v15; // r9
  _QWORD *v16; // r8
  __int64 *v17; // r9
  _QWORD *v18; // r10
  __int64 *v19; // r9
  _QWORD *v20; // r8
  __int64 v21; // r10
  _QWORD *v22; // r9
  _QWORD *v23; // r8

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  v7 = (_QWORD *)a1[1];
  result = v6 - 1;
  a1[6] = v6 - 1;
  a1[7] = v6;
  v9 = (_QWORD *)*v7;
  for ( i = v9; i != (_QWORD *)v4; v9 = i )
  {
    i = (_QWORD *)*i;
    _mm_lfence();
    result = *((unsigned __int8 *)v9 + 23);
    v11 = (__int64 **)(a1[3]
                     + 16
                     * (a1[6] & (0x100000001B3LL
                               * (result ^ (0x100000001B3LL
                                          * (*((unsigned __int8 *)v9 + 22) ^ (0x100000001B3LL
                                                                            * (*((unsigned __int8 *)v9 + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)v9 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)v9 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)v9 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)v9 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)v9 + 16) ^ 0xCBF29CE484222325uLL))))))))))))))))));
    v12 = *v11;
    if ( *v11 == (__int64 *)v4 )
    {
      *v11 = v9;
      v11[1] = v9;
    }
    else
    {
      result = (__int64)v11[1];
      v13 = v9[2];
      if ( v13 == *(_QWORD *)(result + 16) )
      {
        v14 = *(_QWORD *)result;
        if ( *(_QWORD **)result != v9 )
        {
          v15 = (_QWORD *)v9[1];
          *v15 = i;
          v16 = (_QWORD *)i[1];
          *v16 = v14;
          result = *(_QWORD *)(v14 + 8);
          *(_QWORD *)result = v9;
          *(_QWORD *)(v14 + 8) = v16;
          i[1] = v15;
          v9[1] = result;
        }
        v11[1] = v9;
      }
      else if ( v12 == (__int64 *)result )
      {
LABEL_12:
        v18 = (_QWORD *)v9[1];
        *v18 = i;
        v19 = (__int64 *)i[1];
        *v19 = result;
        v20 = *(_QWORD **)(result + 8);
        *v20 = v9;
        *(_QWORD *)(result + 8) = v19;
        i[1] = v18;
        v9[1] = v20;
        *v11 = v9;
      }
      else
      {
        while ( 1 )
        {
          v17 = *(__int64 **)(result + 8);
          result = (__int64)v17;
          if ( v13 == v17[2] )
            break;
          if ( v12 == v17 )
            goto LABEL_12;
        }
        v21 = *v17;
        v22 = (_QWORD *)v9[1];
        *v22 = i;
        v23 = (_QWORD *)i[1];
        *v23 = v21;
        result = *(_QWORD *)(v21 + 8);
        *(_QWORD *)result = v9;
        *(_QWORD *)(v21 + 8) = v23;
        i[1] = v22;
        v9[1] = result;
      }
    }
  }
  return result;
}
