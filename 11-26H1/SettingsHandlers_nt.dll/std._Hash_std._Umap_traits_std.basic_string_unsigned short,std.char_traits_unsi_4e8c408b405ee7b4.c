/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA@XZ
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$00@std@@SA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rdx
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r11
  __int64 v12; // r15
  __int64 v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  _QWORD *v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  _QWORD **v20; // r8
  __int64 v21; // r8
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v27; // [rsp+50h] [rbp+8h] BYREF

  HIDWORD(v27) = HIDWORD(a1);
  LODWORD(v27) = 0;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v3 = qword_1803B5818;
  LODWORD(v27) = 0;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_1803B5828,
    2 * v5,
    qword_1803B5818);
  qword_1803B5848 = v5;
  qword_1803B5840 = v5 - 1;
  v7 = *(_QWORD **)qword_1803B5818;
  v8 = *(_QWORD **)qword_1803B5818;
  while ( v7 != (_QWORD *)v3 )
  {
    v8 = (_QWORD *)*v8;
    v9 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()((__int64)(v7 + 2), (__int64)v6);
    v12 = qword_1803B5828;
    v13 = 2 * (v11 & v9);
    if ( *(_QWORD *)(qword_1803B5828 + 16 * (v11 & v9)) == v3 )
    {
      *(_QWORD *)(qword_1803B5828 + 16 * (v11 & v9)) = v7;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v7;
      goto LABEL_16;
    }
    v14 = *(_QWORD **)(qword_1803B5828 + 16 * (v11 & v9) + 8);
    if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
            v10,
            (__int64)(v7 + 2),
            (__int64)(v14 + 2)) )
    {
      v16 = (_QWORD *)*v14;
      if ( (_QWORD *)*v14 != v7 )
      {
        v6 = (_QWORD *)v7[1];
        *v6 = v8;
        v17 = (_QWORD *)v8[1];
        *v17 = v16;
        v18 = (_QWORD *)v16[1];
        *v18 = v7;
        v16[1] = v17;
        v8[1] = v6;
        v7[1] = v18;
      }
      goto LABEL_7;
    }
    v19 = v14;
    while ( 1 )
    {
      v20 = (_QWORD **)(v14 + 1);
      if ( *(_QWORD **)(v12 + 8 * v13) == v19 )
      {
        break;
      }
      v14 = *v20;
      v19 = *v20;
      if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
              v15,
              (__int64)(v7 + 2),
              (__int64)(*v20 + 2)) )
      {
        v21 = *v14;
        v6 = (_QWORD *)v7[1];
        *v6 = v8;
        v22 = (_QWORD *)v8[1];
        *v22 = v21;
        v23 = *(_QWORD **)(v21 + 8);
        *v23 = v7;
        *(_QWORD *)(v21 + 8) = v22;
        v8[1] = v6;
        v7[1] = v23;
        goto LABEL_16;
      }
    }
    v6 = (_QWORD *)v7[1];
    *v6 = v8;
    v24 = (_QWORD *)v8[1];
    *v24 = v14;
    v25 = *v20;
    *v25 = v7;
    *v20 = v24;
    v8[1] = v6;
    v7[1] = v25;
    *(_QWORD *)(v12 + 8 * v13) = v7;
LABEL_16:
    v7 = v8;
  }
  v27 = 0LL;
  return std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Clear_guard::~_Clear_guard(&v27);
}
