/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1805DA684
 * Callers:
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1805D9A24 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180195EF0 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180201B9C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x18029F650 (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$_Uhash_compare@V-$basi.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1805D9CFC (--1_Clear_guard@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r12
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 *v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // r11
  const unsigned __int8 **v10; // rsi
  const unsigned __int8 *v11; // rdx
  __int64 appended; // rax
  __int64 *v13; // r11
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int64 **v16; // r10
  __int64 *v17; // r8
  _QWORD *v18; // rdx
  __int64 **v19; // rax
  __int64 **v20; // r14
  __int64 *v21; // r8
  _QWORD *v22; // rdx
  __int64 **v23; // rax
  _QWORD *v24; // rdx
  __int64 *v25; // rax
  __int64 v27; // [rsp+20h] [rbp-48h] BYREF

  LODWORD(v27) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v27) = 0;
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 3,
    2 * v6,
    v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  v8 = *(_QWORD **)a1[1];
LABEL_4:
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (_QWORD *)v4 )
      break;
    v8 = (_QWORD *)*v8;
    v10 = (const unsigned __int8 **)(v9 + 2);
    v11 = (const unsigned __int8 *)(v9 + 2);
    if ( v9[5] > 7uLL )
      v11 = *v10;
    appended = std::_Fnv1a_append_bytes((__int64)v7, v11, 2LL * v9[4]);
    v14 = a1[3];
    v15 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(v14 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v14 + 16 * (a1[6] & appended)) = v13;
      goto LABEL_9;
    }
    if ( std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
           (__int64)v7,
           v10,
           (__int64 **)(*(_QWORD *)(v14 + 16 * (a1[6] & appended) + 8) + 16LL)) )
    {
      v20 = v16;
      while ( *(__int64 ***)(v14 + 8 * v15) != v20 )
      {
        v20 = (__int64 **)v16[1];
        if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                (__int64)v7,
                v10,
                v20 + 2) )
        {
          v21 = *v16;
          v22 = (_QWORD *)v13[1];
          *v22 = v8;
          v7 = (__int64 *)v8[1];
          *v7 = (__int64)v21;
          v23 = (__int64 **)v21[1];
          *v23 = v13;
          v21[1] = (__int64)v7;
          v8[1] = v22;
          v13[1] = (__int64)v23;
          goto LABEL_4;
        }
      }
      v24 = (_QWORD *)v13[1];
      *v24 = v8;
      v7 = (__int64 *)v8[1];
      *v7 = (__int64)v16;
      v25 = v16[1];
      *v25 = (__int64)v13;
      v16[1] = v7;
      v8[1] = v24;
      v13[1] = (__int64)v25;
      *(_QWORD *)(v14 + 8 * v15) = v13;
    }
    else
    {
      v17 = *v16;
      if ( *v16 != v13 )
      {
        v18 = (_QWORD *)v13[1];
        *v18 = v8;
        v7 = (__int64 *)v8[1];
        *v7 = (__int64)v17;
        v19 = (__int64 **)v17[1];
        *v19 = v13;
        v17[1] = (__int64)v7;
        v8[1] = v18;
        v13[1] = (__int64)v19;
      }
LABEL_9:
      *(_QWORD *)(v14 + 8 * v15 + 8) = v13;
    }
  }
  v27 = 0LL;
  return std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Clear_guard::~_Clear_guard(&v27);
}
