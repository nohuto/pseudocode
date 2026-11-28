/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1804CD49C
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1804CE3F4 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$hash.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180195EF0 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180201B9C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1804C8240 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$has.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 **v7; // rcx
  const unsigned __int8 *v8; // rbx
  const unsigned __int8 *v9; // r11
  __int64 appended; // rax
  __int64 ***v11; // rdx
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 *v16; // r10
  const unsigned __int8 **v17; // rdx
  _QWORD *v18; // rax
  __int64 **v19; // r10
  __int64 *v20; // r8
  const unsigned __int8 **v21; // rdx
  _QWORD *v22; // rax
  const unsigned __int8 **v23; // rdx
  __int64 *v24; // rax
  _QWORD *v26; // [rsp+20h] [rbp-28h] BYREF

  LODWORD(v26) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v26) = 0;
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 3,
    2 * v6,
    v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  v8 = *(const unsigned __int8 **)a1[1];
LABEL_4:
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (const unsigned __int8 *)v4 )
      break;
    v8 = *(const unsigned __int8 **)v8;
    appended = std::_Fnv1a_append_bytes((__int64)v7, v9 + 16, 8uLL);
    v13 = a1[3];
    v14 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(v13 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & appended)) = v12;
      goto LABEL_7;
    }
    v15 = *(__int64 **)(v13 + 16 * (a1[6] & appended) + 8);
    v7 = *v11;
    if ( *v11 == (__int64 **)v15[2] )
    {
      v16 = (__int64 *)*v15;
      if ( *v15 != v12 )
      {
        v17 = *(const unsigned __int8 ***)(v12 + 8);
        *v17 = v8;
        v7 = (__int64 **)*((_QWORD *)v8 + 1);
        *v7 = v16;
        v18 = (_QWORD *)v16[1];
        *v18 = v12;
        v16[1] = (__int64)v7;
        *((_QWORD *)v8 + 1) = v17;
        *(_QWORD *)(v12 + 8) = v18;
      }
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v12;
    }
    else
    {
      while ( 1 )
      {
        v19 = (__int64 **)(v15 + 1);
        if ( *(__int64 **)(v13 + 8 * v14) == v15 )
          break;
        v15 = *v19;
        if ( v7 == (__int64 **)(*v19)[2] )
        {
          v20 = (__int64 *)*v15;
          v21 = *(const unsigned __int8 ***)(v12 + 8);
          *v21 = v8;
          v7 = (__int64 **)*((_QWORD *)v8 + 1);
          *v7 = v20;
          v22 = (_QWORD *)v20[1];
          *v22 = v12;
          v20[1] = (__int64)v7;
          *((_QWORD *)v8 + 1) = v21;
          *(_QWORD *)(v12 + 8) = v22;
          goto LABEL_4;
        }
      }
      v23 = *(const unsigned __int8 ***)(v12 + 8);
      *v23 = v8;
      v7 = (__int64 **)*((_QWORD *)v8 + 1);
      *v7 = v15;
      v24 = *v19;
      *v24 = v12;
      *v19 = (__int64 *)v7;
      *((_QWORD *)v8 + 1) = v23;
      *(_QWORD *)(v12 + 8) = v24;
      *(_QWORD *)(v13 + 8 * v14) = v12;
    }
  }
  v26 = 0LL;
  return std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::_Clear_guard::~_Clear_guard(&v26);
}
