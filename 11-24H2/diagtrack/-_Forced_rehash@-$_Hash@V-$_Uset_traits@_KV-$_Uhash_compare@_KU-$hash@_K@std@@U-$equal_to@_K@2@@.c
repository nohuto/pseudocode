/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180213BEC
 * Callers:
 *     ??$emplace@AEA_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x1802126EC (--$emplace@AEA_K@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800D2C80 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1800D2C80.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ @ 0x180212D9C (--1_Clear_guard@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // r10
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v27; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v27) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v27) = 0;
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  v7 = *(_QWORD **)a1[1];
LABEL_4:
  while ( 1 )
  {
    v8 = v7;
    if ( v7 == (_QWORD *)v4 )
      break;
    v7 = (_QWORD *)*v7;
    v9 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
           (__int64)a1,
           (__int64)(v8 + 2));
    v10 = a1[3];
    v11 = 2 * (a1[6] & v9);
    if ( *(_QWORD *)(v10 + 16 * (a1[6] & v9)) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (a1[6] & v9)) = v8;
      goto LABEL_7;
    }
    v12 = *(_QWORD **)(v10 + 16 * (a1[6] & v9) + 8);
    v13 = v8[2];
    if ( v13 == v12[2] )
    {
      v14 = (_QWORD *)*v12;
      if ( (_QWORD *)*v12 != v8 )
      {
        v15 = (_QWORD *)v8[1];
        *v15 = v7;
        v16 = (_QWORD *)v7[1];
        *v16 = v14;
        v17 = (_QWORD *)v14[1];
        *v17 = v8;
        v14[1] = v16;
        v7[1] = v15;
        v8[1] = v17;
      }
LABEL_7:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v8;
    }
    else
    {
      while ( 1 )
      {
        v18 = v12 + 1;
        if ( *(_QWORD **)(v10 + 8 * v11) == v12 )
          break;
        v12 = (_QWORD *)*v18;
        if ( v13 == *(_QWORD *)(*v18 + 16LL) )
        {
          v19 = (_QWORD *)*v12;
          v20 = (_QWORD *)v8[1];
          *v20 = v7;
          v21 = (_QWORD *)v7[1];
          *v21 = v19;
          v22 = (_QWORD *)v19[1];
          *v22 = v8;
          v19[1] = v21;
          v7[1] = v20;
          v8[1] = v22;
          goto LABEL_4;
        }
      }
      v23 = (_QWORD *)v8[1];
      *v23 = v7;
      v24 = (_QWORD *)v7[1];
      *v24 = v12;
      v25 = (_QWORD *)*v18;
      *v25 = v8;
      *v18 = v24;
      v7[1] = v23;
      v8[1] = v25;
      *(_QWORD *)(v10 + 8 * v11) = v8;
    }
  }
  v27 = 0LL;
  return std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Clear_guard::~_Clear_guard(&v27);
}
