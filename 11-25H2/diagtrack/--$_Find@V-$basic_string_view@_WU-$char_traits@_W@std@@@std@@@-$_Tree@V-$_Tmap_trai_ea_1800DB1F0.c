/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800DB1F0
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18021F7E4 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_18021F7E4.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ??$_Kfn@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@SAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@1@@Z @ 0x18018E9E8 (--$_Kfn@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VMeta.c)
 *     ?_Getcomp@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAAEBU?$less@X@2@XZ @ 0x18021DA3C (-_Getcomp@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Find<std::wstring_view>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rax
  char *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11
  char *v11; // rax
  unsigned __int64 v12; // rcx
  signed __int64 v13; // rdx
  unsigned __int16 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  __int64 v21; // r11
  unsigned __int16 v22; // cx

  v2 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v5 + 25) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
    v6 = std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(v5 + 4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v6) )
      v7 = *(char **)v7;
    v9 = *(_QWORD *)(v8 + 16);
    v10 = *(_QWORD *)(a2 + 8);
    v11 = *(char **)a2;
    v12 = v10;
    if ( v10 >= v9 )
      v12 = v9;
    v13 = v7 - v11;
    while ( 1 )
    {
      if ( !v12 )
      {
        if ( v9 >= v10 )
          goto LABEL_11;
        goto LABEL_23;
      }
      v14 = *(_WORD *)&v11[v13];
      if ( v14 != *(_WORD *)v11 )
        break;
      --v12;
      v11 += 2;
    }
    if ( (v14 < *(_WORD *)v11 ? -1 : 1) >= 0 )
    {
LABEL_11:
      v2 = v5;
      v5 = (__int64 *)*v5;
      continue;
    }
LABEL_23:
    v5 = (__int64 *)v5[2];
  }
  if ( !*((_BYTE *)v2 + 25) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
    v15 = std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(v2 + 4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v15) )
      v16 = (_QWORD *)*v16;
    v18 = *(_QWORD *)(v17 + 16);
    v19 = *(_QWORD *)(a2 + 8);
    v20 = v18;
    if ( v18 >= v19 )
      v20 = *(_QWORD *)(a2 + 8);
    v21 = *(_QWORD *)a2 - (_QWORD)v16;
    while ( v20 )
    {
      v22 = *(_WORD *)((char *)v16 + v21);
      if ( v22 != *(_WORD *)v16 )
      {
        if ( (v22 < *(_WORD *)v16 ? -1 : 1) < 0 )
          return (__int64 *)*a1;
        return v2;
      }
      --v20;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    if ( v19 >= v18 )
      return v2;
  }
  return (__int64 *)*a1;
}
