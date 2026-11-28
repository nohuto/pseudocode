/*
 * XREFs of ??$emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1800A90CC
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A0780 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A2C30 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@Z @ 0x18001AF90 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18001AFE0 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<wchar_t const *,unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v7; // rsi
  char v8; // bp
  const wchar_t **v9; // r14
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 *v13; // rsi
  int v14; // r13d
  __int64 *i; // rdi
  const wchar_t *v16; // rcx
  unsigned __int64 v17; // r13
  const wchar_t *v18; // rdx
  unsigned __int64 v19; // r12
  size_t v20; // r8
  int v21; // eax
  const wchar_t *v22; // rdx
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rdi
  const wchar_t *v25; // rcx
  size_t v26; // r8
  int v27; // eax
  __int64 *v28; // r10
  __int64 result; // rax
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 j; // rax
  __int64 v33; // rdx
  __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // [rsp+28h] [rbp-50h]

  v7 = *a1;
  v8 = 0;
  v36 = std::_Allocate<16,std::_Default_allocate_traits>(64LL);
  v9 = (const wchar_t **)(v36 + 32);
  v10 = *a4;
  v11 = *a3;
  *(_OWORD *)(v36 + 32) = 0LL;
  *(_QWORD *)(v36 + 48) = 0LL;
  *(_QWORD *)(v36 + 56) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v36 + 32, v11, v10);
  *(_QWORD *)v36 = v7;
  *(_QWORD *)(v36 + 8) = v7;
  *(_QWORD *)(v36 + 16) = v7;
  *(_WORD *)(v36 + 24) = 0;
  v12 = *a1;
  v13 = *(__int64 **)(*a1 + 8);
  v14 = 0;
  for ( i = v13; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v13 = i;
    v16 = (const wchar_t *)(i + 4);
    v17 = *(_QWORD *)(v36 + 48);
    v18 = (const wchar_t *)(v36 + 32);
    if ( *(_QWORD *)(v36 + 56) > 7uLL )
      v18 = *v9;
    v19 = i[6];
    if ( (unsigned __int64)i[7] > 7 )
      v16 = *(const wchar_t **)v16;
    v20 = *(_QWORD *)(v36 + 48);
    if ( v17 >= v19 )
      v20 = i[6];
    v21 = std::_WChar_traits<wchar_t>::compare(v16, v18, v20);
    if ( v21 )
    {
      if ( v21 < 0 )
        goto LABEL_23;
    }
    else if ( v19 < v17 )
    {
LABEL_23:
      v14 = 0;
      i += 2;
      continue;
    }
    v14 = 1;
    v12 = (__int64)i;
  }
  if ( !*(_BYTE *)(v12 + 25) )
  {
    v22 = (const wchar_t *)(v12 + 32);
    v23 = *(_QWORD *)(v12 + 48);
    if ( *(_QWORD *)(v12 + 56) > 7uLL )
      v22 = *(const wchar_t **)v22;
    v24 = *(_QWORD *)(v36 + 48);
    v25 = (const wchar_t *)(v36 + 32);
    if ( *(_QWORD *)(v36 + 56) > 7uLL )
      v25 = *v9;
    v26 = *(_QWORD *)(v12 + 48);
    if ( v23 >= v24 )
      v26 = *(_QWORD *)(v36 + 48);
    v27 = std::_WChar_traits<wchar_t>::compare(v25, v22, v26);
    if ( v27 )
    {
      if ( v27 >= 0 )
      {
LABEL_21:
        std::wstring::_Tidy_deallocate(v9);
        std::_Deallocate<16>(v36, 64LL);
        goto LABEL_27;
      }
    }
    else if ( v24 >= v23 )
    {
      goto LABEL_21;
    }
  }
  v30 = a1[1];
  if ( v30 == 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  v12 = v36;
  a1[1] = v30 + 1;
  v28 = (__int64 *)*a1;
  *(_QWORD *)(v36 + 8) = v13;
  if ( v13 == v28 )
  {
    *v28 = v36;
    v28[1] = v36;
    v28[2] = v36;
    *(_BYTE *)(v36 + 24) = 1;
    goto LABEL_26;
  }
  if ( v14 )
  {
    *v13 = v36;
    if ( v13 == (__int64 *)*v28 )
      *v28 = v36;
  }
  else
  {
    v13[2] = v36;
    if ( v13 == (__int64 *)v28[2] )
      v28[2] = v36;
  }
  v31 = v36;
  for ( j = *(_QWORD *)(v36 + 8); !*(_BYTE *)(j + 24); j = *(_QWORD *)(v31 + 8) )
  {
    v33 = *(_QWORD *)(v31 + 8);
    v34 = *(__int64 **)(v33 + 8);
    v35 = *v34;
    if ( v33 == *v34 )
    {
      v35 = v34[2];
      if ( !*(_BYTE *)(v35 + 24) )
      {
LABEL_49:
        *(_BYTE *)(v33 + 24) = 1;
        *(_BYTE *)(v35 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 24LL) = 0;
        v31 = *(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL);
        continue;
      }
      if ( v31 == *(_QWORD *)(v33 + 16) )
        std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Lrotate((__int64)a1, v33);
      *(_BYTE *)(*(_QWORD *)(v31 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*(_QWORD *)(v31 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v35 + 24) )
        goto LABEL_49;
      if ( v31 == *(_QWORD *)v33 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v33);
      *(_BYTE *)(*(_QWORD *)(v31 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Lrotate(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL));
    }
  }
  *(_BYTE *)(v28[1] + 24) = 1;
LABEL_26:
  v8 = 1;
LABEL_27:
  result = a2;
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = v8;
  return result;
}
