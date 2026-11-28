/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18030BE74
 * Callers:
 *     ??$emplace@AEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@@Z @ 0x1802FDCE0 (--$emplace@AEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@@-.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B40 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KV?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802CEFD4 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-_ea_1802CEFD4.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1802D1F7C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1802D1F7C.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r12
  __int64 *v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  const unsigned __int8 *v10; // rax
  __int64 v11; // r13
  __int64 appended; // rax
  __int64 v13; // rsi
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // r10
  _WORD *v17; // r8
  _QWORD *v18; // r10
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rbp
  _QWORD *v24; // r8
  __int64 v25; // rax
  __int64 v26; // r10
  _WORD *v27; // r8
  __int64 v28; // r8
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  __int64 *v36; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v36) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v36) = 0;
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  a1[7] = v7;
  a1[6] = v7 - 1;
  v8 = *(_QWORD **)a1[1];
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (_QWORD *)v4 )
      break;
    v8 = (_QWORD *)*v8;
    v10 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v9 + 2));
    v11 = v9[4];
    appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v10, 2 * v11);
    v13 = *v5;
    v14 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(v13 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & appended)) = v9;
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v9;
      goto LABEL_16;
    }
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(v13 + 16 * (a1[6] & appended) + 8) + 16LL);
    v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v9 + 2));
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v15, v11, v17, *(_QWORD *)(v16 + 32)) )
    {
      v19 = (_QWORD *)*v18;
      if ( (_QWORD *)*v18 != v9 )
      {
        v20 = (_QWORD *)v9[1];
        *v20 = v8;
        v21 = (_QWORD *)v8[1];
        *v21 = v19;
        v22 = (_QWORD *)v19[1];
        *v22 = v9;
        v19[1] = v21;
        v8[1] = v20;
        v9[1] = v22;
      }
      goto LABEL_7;
    }
    v23 = v18;
    while ( 1 )
    {
      v24 = v18 + 1;
      if ( *(_QWORD **)(v13 + 8 * v14) == v23 )
        break;
      v23 = (_QWORD *)*v24;
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*v24 + 16LL);
      v25 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v9 + 2));
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v25, v11, v27, *(_QWORD *)(v26 + 32)) )
      {
        v28 = *v18;
        v29 = (_QWORD *)v9[1];
        *v29 = v8;
        v30 = (_QWORD *)v8[1];
        *v30 = v28;
        v31 = *(_QWORD **)(v28 + 8);
        *v31 = v9;
        *(_QWORD *)(v28 + 8) = v30;
        v8[1] = v29;
        v9[1] = v31;
        goto LABEL_16;
      }
    }
    v32 = (_QWORD *)v9[1];
    *v32 = v8;
    v33 = (_QWORD *)v8[1];
    *v33 = v18;
    v34 = (_QWORD *)*v24;
    *v34 = v9;
    *v24 = v33;
    v8[1] = v32;
    v9[1] = v34;
    *(_QWORD *)(v13 + 8 * v14) = v9;
LABEL_16:
    v5 = a1 + 3;
  }
  v36 = 0LL;
  return std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Clear_guard::~_Clear_guard(&v36);
}
