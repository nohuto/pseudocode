/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180337424
 * Callers:
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18032D430 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800DA0D4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z @ 0x1800ED88C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x1801E24AC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$_Uhash_compare@V-$basi.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18032DE80 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r12
  __int64 *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 *v9; // rbx
  __int64 *v10; // r11
  __int64 *v11; // r14
  const unsigned __int8 *v12; // rdx
  __int64 appended; // rax
  __int64 v14; // r11
  __int64 v15; // rbp
  __int64 v16; // rsi
  _QWORD *v17; // rdi
  __int64 v18; // r11
  __int64 v19; // r8
  __int64 **v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // r15
  __int64 v23; // r8
  __int64 **v24; // rdx
  _QWORD *v25; // rax
  __int64 **v26; // rdx
  _QWORD *v27; // rax
  __int64 v29; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v29) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v29) = 0;
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    a1 + 3,
    2 * v7,
    v4);
  a1[7] = v7;
  a1[6] = v7 - 1;
  v9 = *(__int64 **)a1[1];
  while ( 1 )
  {
    v10 = v9;
    if ( v9 == (__int64 *)v4 )
      break;
    v9 = (__int64 *)*v9;
    v11 = v10 + 2;
    v12 = (const unsigned __int8 *)(v10 + 2);
    if ( (unsigned __int64)v10[5] > 7 )
      v12 = (const unsigned __int8 *)*v11;
    appended = std::_Fnv1a_append_bytes((__int64)v8, v12, 2 * v10[4]);
    v15 = *v5;
    v16 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v15 + 16 * (a1[6] & appended)) = v14;
      *(_QWORD *)(v15 + 8 * v16 + 8) = v14;
    }
    else
    {
      v17 = *(_QWORD **)(v15 + 16 * (a1[6] & appended) + 8);
      if ( std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
             (__int64)v8,
             v11,
             (__int64)(v17 + 2)) )
      {
        v22 = v17;
        while ( *(_QWORD **)(v15 + 8 * v16) != v22 )
        {
          v17 = (_QWORD *)v17[1];
          v22 = v17;
          if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                  (__int64)v8,
                  v11,
                  (__int64)(v17 + 2)) )
          {
            v23 = *v17;
            v24 = *(__int64 ***)(v18 + 8);
            *v24 = v9;
            v8 = (_QWORD *)v9[1];
            *v8 = v23;
            v25 = *(_QWORD **)(v23 + 8);
            *v25 = v18;
            *(_QWORD *)(v23 + 8) = v8;
            v9[1] = (__int64)v24;
            *(_QWORD *)(v18 + 8) = v25;
            goto LABEL_18;
          }
        }
        v26 = *(__int64 ***)(v18 + 8);
        *v26 = v9;
        v8 = (_QWORD *)v9[1];
        *v8 = v17;
        v27 = (_QWORD *)v17[1];
        *v27 = v18;
        v17[1] = v8;
        v9[1] = (__int64)v26;
        *(_QWORD *)(v18 + 8) = v27;
        *(_QWORD *)(v15 + 8 * v16) = v18;
      }
      else
      {
        v19 = *v17;
        if ( *v17 != v18 )
        {
          v20 = *(__int64 ***)(v18 + 8);
          *v20 = v9;
          v8 = (_QWORD *)v9[1];
          *v8 = v19;
          v21 = *(_QWORD **)(v19 + 8);
          *v21 = v18;
          *(_QWORD *)(v19 + 8) = v8;
          v9[1] = (__int64)v20;
          *(_QWORD *)(v18 + 8) = v21;
        }
        *(_QWORD *)(v15 + 8 * v16 + 8) = v18;
      }
LABEL_18:
      v5 = a1 + 3;
    }
  }
  v29 = 0LL;
  return std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Clear_guard::~_Clear_guard(&v29);
}
