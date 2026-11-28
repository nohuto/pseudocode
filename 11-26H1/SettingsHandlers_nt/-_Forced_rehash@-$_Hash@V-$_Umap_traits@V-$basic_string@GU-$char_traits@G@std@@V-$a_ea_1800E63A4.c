/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1800E63A4
 * Callers:
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x1800E565C (--$emplace@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@@-$_H.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180023A48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x1800259E0 (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$_Uhash_compare@V-$basi.c)
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$00@std@@SA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800318B4 (--R-$_Conditionally_enabled_hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800E57A8 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800E57A8.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r15
  __int64 v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  _QWORD **v20; // r8
  __int64 v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  __int64 *v29; // [rsp+50h] [rbp+8h] BYREF

  HIDWORD(v29) = HIDWORD(a1);
  LODWORD(v29) = 0;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  v3 = qword_1803B5818;
  LODWORD(v29) = 0;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_1803B5828,
    2 * v5,
    qword_1803B5818);
  qword_1803B5848 = v5;
  qword_1803B5840 = v5 - 1;
  v6 = *(_QWORD **)qword_1803B5818;
  v7 = *(_QWORD **)qword_1803B5818;
  while ( v6 != (_QWORD *)v3 )
  {
    v7 = (_QWORD *)*v7;
    v8 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((__int64)(v6 + 2));
    v11 = qword_1803B5828;
    v12 = 2 * (v10 & v8);
    if ( *(_QWORD *)(qword_1803B5828 + 16 * (v10 & v8)) == v3 )
    {
      *(_QWORD *)(qword_1803B5828 + 16 * (v10 & v8)) = v6;
LABEL_7:
      *(_QWORD *)(v11 + 8 * v12 + 8) = v6;
      goto LABEL_16;
    }
    v13 = *(_QWORD **)(qword_1803B5828 + 16 * (v10 & v8) + 8);
    if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
            v9,
            (__int64)(v6 + 2),
            (__int64)(v13 + 2)) )
    {
      v15 = (_QWORD *)*v13;
      if ( (_QWORD *)*v13 != v6 )
      {
        v16 = (_QWORD *)v6[1];
        *v16 = v7;
        v17 = (_QWORD *)v7[1];
        *v17 = v15;
        v18 = (_QWORD *)v15[1];
        *v18 = v6;
        v15[1] = v17;
        v7[1] = v16;
        v6[1] = v18;
      }
      goto LABEL_7;
    }
    v19 = v13;
    while ( 1 )
    {
      v20 = (_QWORD **)(v13 + 1);
      if ( *(_QWORD **)(v11 + 8 * v12) == v19 )
        break;
      v13 = *v20;
      v19 = *v20;
      if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
              v14,
              (__int64)(v6 + 2),
              (__int64)(*v20 + 2)) )
      {
        v21 = *v13;
        v22 = (_QWORD *)v6[1];
        *v22 = v7;
        v23 = (_QWORD *)v7[1];
        *v23 = v21;
        v24 = *(_QWORD **)(v21 + 8);
        *v24 = v6;
        *(_QWORD *)(v21 + 8) = v23;
        v7[1] = v22;
        v6[1] = v24;
        goto LABEL_16;
      }
    }
    v25 = (_QWORD *)v6[1];
    *v25 = v7;
    v26 = (_QWORD *)v7[1];
    *v26 = v13;
    v27 = *v20;
    *v27 = v6;
    *v20 = v26;
    v7[1] = v25;
    v6[1] = v27;
    *(_QWORD *)(v11 + 8 * v12) = v6;
LABEL_16:
    v6 = v7;
  }
  v29 = 0LL;
  return std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Clear_guard::~_Clear_guard(&v29);
}
