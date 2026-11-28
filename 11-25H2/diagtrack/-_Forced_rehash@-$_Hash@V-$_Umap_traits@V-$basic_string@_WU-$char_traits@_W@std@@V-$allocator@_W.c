/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800851E0
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18012BFD4 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180095FE8 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Uhash_compare@V-$basic.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Forced_rehash(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rbp
  __int64 *v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  _QWORD *v20; // r8
  _QWORD *v21; // rdx
  __int64 *v22; // r8
  _QWORD *v23; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // rdx
  __int128 v26; // [rsp+20h] [rbp-68h] BYREF
  __int128 v27; // [rsp+30h] [rbp-58h] BYREF
  __int64 v28; // [rsp+98h] [rbp+10h]

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)a1 + 3,
    2 * v7,
    v4);
  result = v7 - 1;
  a1[7] = v7;
  a1[6] = v7 - 1;
  v10 = *(_QWORD **)a1[1];
  v11 = v10;
  while ( v10 != (_QWORD *)v4 )
  {
    v11 = (_QWORD *)*v11;
    result = std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>::operator()<std::wstring>(
               v8,
               v10 + 2);
    v12 = *v5;
    v13 = 2 * (a1[6] & result);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & result)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (a1[6] & result)) = v10;
      *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 16 * (a1[6] & result) + 8);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v14 + 2));
      v28 = v14[4];
      v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v10 + 2));
      v17 = v10[4];
      v19 = v18;
      if ( v18 >= v17 )
        v19 = v10[4];
      result = _o__wcsnicmp(v15, v16, v19);
      if ( (_DWORD)result || (_DWORD)v17 != (_DWORD)v28 )
      {
        while ( 1 )
        {
          v22 = v14 + 1;
          if ( *(_QWORD **)(v12 + 8 * v13) == v14 )
            break;
          v14 = (_QWORD *)*v22;
          v26 = *(_OWORD *)std::wstring::operator std::wstring_view(*v22 + 16);
          v27 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(v10 + 2));
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v26) )
          {
            v23 = (_QWORD *)*v14;
            v24 = (_QWORD *)v10[1];
            *v24 = v11;
            v8 = (_QWORD *)v11[1];
            *v8 = v23;
            result = v23[1];
            *(_QWORD *)result = v10;
            v23[1] = v8;
            v11[1] = v24;
            v10[1] = result;
            goto LABEL_18;
          }
        }
        v25 = (_QWORD *)v10[1];
        *v25 = v11;
        result = v11[1];
        *(_QWORD *)result = v14;
        v8 = (_QWORD *)*v22;
        *v8 = v10;
        *v22 = result;
        v11[1] = v25;
        v10[1] = v8;
        *(_QWORD *)(v12 + 8 * v13) = v10;
      }
      else
      {
        v20 = (_QWORD *)*v14;
        if ( (_QWORD *)*v14 != v10 )
        {
          v21 = (_QWORD *)v10[1];
          *v21 = v11;
          v8 = (_QWORD *)v11[1];
          *v8 = v20;
          result = v20[1];
          *(_QWORD *)result = v10;
          v20[1] = v8;
          v11[1] = v21;
          v10[1] = result;
        }
        *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
      }
LABEL_18:
      v5 = a1 + 3;
    }
    v10 = v11;
  }
  return result;
}
