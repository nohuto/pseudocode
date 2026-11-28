/*
 * XREFs of ??$_Find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x18010BB90
 * Callers:
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801E8EF4 (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_trai.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Find<std::string_view>(
        __int64 *a1,
        __int128 *a2)
{
  __int64 *v2; // rbp
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  size_t v6; // r14
  const void *v7; // r15
  size_t v8; // r8
  int v9; // eax
  const void *v10; // rsi
  size_t v11; // r14
  size_t v12; // r8
  int v13; // eax
  __int128 Buf2; // [rsp+20h] [rbp-38h]

  v2 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v5 + 25) )
  {
    Buf2 = *a2;
    v6 = *((_QWORD *)a2 + 1);
    do
    {
      v7 = v5 + 4;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v5 + 4) )
        v7 = (const void *)v5[4];
      v8 = v6;
      if ( v6 >= v5[6] )
        v8 = v5[6];
      v9 = memcmp_0(v7, (const void *)Buf2, v8);
      if ( v9 )
      {
        if ( v9 < 0 )
          goto LABEL_22;
      }
      else if ( v5[6] < v6 )
      {
LABEL_22:
        v5 = (__int64 *)v5[2];
        continue;
      }
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    v10 = v4 + 4;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v4 + 4) )
      v10 = (const void *)v4[4];
    v11 = *((_QWORD *)a2 + 1);
    v12 = v4[6];
    if ( v12 >= v11 )
      v12 = *((_QWORD *)a2 + 1);
    v13 = memcmp_0(*(const void **)a2, v10, v12);
    if ( v13 )
    {
      if ( v13 >= 0 )
        return v4;
    }
    else if ( v11 >= v4[6] )
    {
      return v4;
    }
  }
  return v2;
}
