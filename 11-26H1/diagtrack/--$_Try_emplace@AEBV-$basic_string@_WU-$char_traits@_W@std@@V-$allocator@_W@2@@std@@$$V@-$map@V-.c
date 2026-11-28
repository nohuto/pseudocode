/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014C790
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800729E0 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801F50EC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1801F50EC.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802A3DB0 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@_WU-$char_traits@_W_ea_1802A3DB0.c)
 */

__int64 __fastcall std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
        __int64 **a1,
        __int64 a2,
        size_t a3,
        int a4)
{
  __int64 *v4; // r14
  __int64 *v8; // rbx
  size_t v9; // r8
  int v10; // eax
  bool v11; // cc
  const wchar_t *v12; // rcx
  size_t v13; // rax
  const wchar_t *v14; // rdx
  size_t v15; // r12
  const wchar_t *v16; // rdx
  unsigned __int64 v17; // r12
  const wchar_t *v18; // rcx
  unsigned __int64 v19; // rbx
  size_t v20; // r8
  int v21; // eax
  __int64 *v23; // r8
  __int64 v24; // rax
  __int64 v25; // rbx
  _BYTE v26[16]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h]
  size_t v29; // [rsp+90h] [rbp+30h] BYREF

  v4 = *a1;
  v28 = 0LL;
  v8 = (__int64 *)v4[1];
  v27 = v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v11 = *(_QWORD *)(a3 + 24) <= 7uLL;
    v12 = (const wchar_t *)(v8 + 4);
    v13 = *(_QWORD *)(a3 + 16);
    v14 = (const wchar_t *)a3;
    v29 = v13;
    v27 = v8;
    if ( !v11 )
      v14 = *(const wchar_t **)a3;
    v15 = v8[6];
    if ( (unsigned __int64)v8[7] > 7 )
      v12 = *(const wchar_t **)v12;
    v9 = v13;
    if ( v13 >= v15 )
      v9 = v8[6];
    v10 = std::_WChar_traits<wchar_t>::compare(v12, v14, v9);
    if ( v10 )
    {
      if ( v10 >= 0 )
        goto LABEL_6;
    }
    else if ( v15 >= v29 )
    {
LABEL_6:
      LODWORD(v28) = 1;
      v4 = v8;
      goto LABEL_7;
    }
    LODWORD(v28) = 0;
    v8 += 2;
LABEL_7:
    v8 = (__int64 *)*v8;
  }
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_27;
  v16 = (const wchar_t *)(v4 + 4);
  v17 = v4[6];
  if ( (unsigned __int64)v4[7] > 7 )
    v16 = *(const wchar_t **)v16;
  v18 = (const wchar_t *)a3;
  v19 = *(_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 24) > 7uLL )
    v18 = *(const wchar_t **)a3;
  v20 = v4[6];
  if ( v17 >= v19 )
    v20 = *(_QWORD *)(a3 + 16);
  v21 = std::_WChar_traits<wchar_t>::compare(v18, v16, v20);
  if ( v21 )
  {
    if ( v21 >= 0 )
      goto LABEL_22;
LABEL_27:
    if ( a1[1] == (__int64 *)0x3FFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v23 = *a1;
    v29 = a3;
    v24 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>(
            (unsigned int)v26,
            (_DWORD)a1,
            (_DWORD)v23,
            a4,
            (__int64)&v29);
    v25 = *(_QWORD *)(v24 + 8);
    *(_QWORD *)(v24 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>(v26);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v27,
                      v25);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    if ( v19 < v17 )
      goto LABEL_27;
LABEL_22:
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
