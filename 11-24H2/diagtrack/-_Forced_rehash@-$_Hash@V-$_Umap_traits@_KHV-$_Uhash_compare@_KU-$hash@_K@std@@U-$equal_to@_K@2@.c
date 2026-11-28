/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801C1920
 * Callers:
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1801BDB40 (--$_Try_emplace@AEB_K$$V@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18019A125 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1801B0A40 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1801B0A40.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  _QWORD *result; // rax
  _QWORD *i; // rcx
  _QWORD *v9; // r11
  _QWORD *v10; // r9
  _QWORD *v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // r10
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // r10
  _QWORD *v18; // r9
  _QWORD *v19; // r8
  _QWORD *v20; // r10
  _QWORD *v21; // r9
  _QWORD *v22; // r8
  _QWORD *v23; // rdx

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
  a1[7] = v6;
  a1[6] = v6 - 1;
  result = *(_QWORD **)a1[1];
  for ( i = result; i != (_QWORD *)v4; result = i )
  {
    i = (_QWORD *)*i;
    v9 = (_QWORD *)(a1[3]
                  + 16
                  * ((0x100000001B3LL
                    * (*((unsigned __int8 *)result + 23) ^ (0x100000001B3LL
                                                          * (*((unsigned __int8 *)result + 22) ^ (0x100000001B3LL
                                                                                                * (*((unsigned __int8 *)result + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)result + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)result + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)result + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)result + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)result + 16) ^ 0xCBF29CE484222325uLL)))))))))))))))) & a1[6]));
    v10 = (_QWORD *)*v9;
    if ( *v9 == v4 )
    {
      *v9 = result;
      v9[1] = result;
    }
    else
    {
      v11 = (_QWORD *)v9[1];
      v12 = result[2];
      if ( v12 == v11[2] )
      {
        v13 = (_QWORD *)*v11;
        if ( (_QWORD *)*v11 != result )
        {
          v14 = (_QWORD *)result[1];
          *v14 = i;
          v15 = (_QWORD *)i[1];
          *v15 = v13;
          v16 = (_QWORD *)v13[1];
          *v16 = result;
          v13[1] = v15;
          i[1] = v14;
          result[1] = v16;
        }
        v9[1] = result;
      }
      else if ( v10 == v11 )
      {
LABEL_12:
        v17 = (_QWORD *)result[1];
        *v17 = i;
        v18 = (_QWORD *)i[1];
        *v18 = v11;
        v19 = (_QWORD *)v11[1];
        *v19 = result;
        v11[1] = v18;
        i[1] = v17;
        result[1] = v19;
        *v9 = result;
      }
      else
      {
        while ( 1 )
        {
          v11 = (_QWORD *)v11[1];
          if ( v12 == v11[2] )
            break;
          if ( v10 == v11 )
            goto LABEL_12;
        }
        v20 = (_QWORD *)*v11;
        v21 = (_QWORD *)result[1];
        *v21 = i;
        v22 = (_QWORD *)i[1];
        *v22 = v20;
        v23 = (_QWORD *)v20[1];
        *v23 = result;
        v20[1] = v22;
        i[1] = v21;
        result[1] = v23;
      }
    }
  }
  return result;
}
