/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18009138C
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x18003277C (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800495CC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RJ@?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@QEBA_KAEBJ@Z @ 0x180058C14 (--$-RJ@-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@QEBA_KAEBJ@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180078770 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 *v3; // rbx
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 *i; // r10
  __int64 v9; // rax
  unsigned int *v10; // rdx
  __int64 v11; // r10
  __int64 *v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 v16; // rdi
  __int64 **v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // rdi
  __int64 v20; // r8
  __int64 **v21; // rdx
  _QWORD *v22; // rax
  __int64 **v23; // rdx
  _QWORD *v24; // rax
  __int64 v26; // [rsp+30h] [rbp+8h] BYREF

  HIDWORD(v26) = HIDWORD(a1);
  LODWORD(v26) = 0;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v26) = 0;
  v3 = (__int64 *)qword_18042DDE8;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_18042DDF8,
    2 * v5,
    (unsigned __int64)qword_18042DDE8);
  v7 = v5 - 1;
  qword_18042DE10 = v5 - 1;
  qword_18042DE18 = v5;
  for ( i = *(__int64 **)qword_18042DDE8; i != v3; i = v12 )
  {
    v9 = std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>::operator()<long>(v6, (__int64)(i + 2));
    v13 = qword_18042DDF8;
    v14 = 2 * (v7 & v9);
    if ( *(__int64 **)(qword_18042DDF8 + 16 * (v7 & v9)) == v3 )
    {
      *(_QWORD *)(qword_18042DDF8 + 16 * (v7 & v9)) = v11;
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v11;
      goto LABEL_15;
    }
    v15 = *(__int64 **)(qword_18042DDF8 + 16 * (v7 & v9) + 8);
    v6 = *v10;
    if ( (_DWORD)v6 == *((_DWORD *)v15 + 4) )
    {
      v16 = *v15;
      if ( *v15 != v11 )
      {
        v17 = *(__int64 ***)(v11 + 8);
        *v17 = v12;
        v6 = v12[1];
        *(_QWORD *)v6 = v16;
        v18 = *(_QWORD **)(v16 + 8);
        *v18 = v11;
        *(_QWORD *)(v16 + 8) = v6;
        v12[1] = (__int64)v17;
        *(_QWORD *)(v11 + 8) = v18;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v19 = v15 + 1;
      if ( *(__int64 **)(qword_18042DDF8 + 8 * v14) == v15 )
        break;
      v15 = (__int64 *)*v19;
      if ( (_DWORD)v6 == *(_DWORD *)(*v19 + 16) )
      {
        v20 = *v15;
        v21 = *(__int64 ***)(v11 + 8);
        *v21 = v12;
        v6 = v12[1];
        *(_QWORD *)v6 = v20;
        v22 = *(_QWORD **)(v20 + 8);
        *v22 = v11;
        *(_QWORD *)(v20 + 8) = v6;
        v12[1] = (__int64)v21;
        *(_QWORD *)(v11 + 8) = v22;
        goto LABEL_15;
      }
    }
    v23 = *(__int64 ***)(v11 + 8);
    *v23 = v12;
    v6 = v12[1];
    *(_QWORD *)v6 = v15;
    v24 = (_QWORD *)*v19;
    *v24 = v11;
    *v19 = v6;
    v12[1] = (__int64)v23;
    *(_QWORD *)(v11 + 8) = v24;
    *(_QWORD *)(v13 + 8 * v14) = v11;
LABEL_15:
    v7 = qword_18042DE10;
  }
  v26 = 0LL;
  return std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Clear_guard::~_Clear_guard(&v26);
}
