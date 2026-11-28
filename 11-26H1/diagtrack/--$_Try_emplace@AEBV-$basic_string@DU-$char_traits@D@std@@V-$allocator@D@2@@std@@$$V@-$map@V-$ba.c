/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800619B0
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180160B6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@st.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180174218 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
        __int64 **a1,
        __int64 a2,
        size_t a3,
        int a4)
{
  __int64 *v4; // r14
  __int64 *v8; // rbx
  const char *v9; // rdx
  const char *v10; // rcx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  size_t v13; // r8
  int v14; // eax
  int v15; // ebx
  bool v17; // cc
  const char *v18; // rcx
  const char *v19; // rdx
  size_t v20; // rax
  size_t v21; // r15
  size_t v22; // r8
  int v23; // eax
  int v24; // r15d
  __int64 *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rbx
  char v28; // [rsp+30h] [rbp-30h] BYREF
  __int64 v29; // [rsp+38h] [rbp-28h]
  __int64 *v30; // [rsp+40h] [rbp-20h] BYREF
  __int64 v31; // [rsp+48h] [rbp-18h]
  size_t v32; // [rsp+90h] [rbp+30h] BYREF

  v4 = *a1;
  v31 = 0LL;
  v8 = (__int64 *)v4[1];
  v30 = v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v17 = *(_QWORD *)(a3 + 24) <= 0xFuLL;
    v18 = (const char *)(v8 + 4);
    v30 = v8;
    v19 = (const char *)a3;
    if ( !v17 )
      v19 = *(const char **)a3;
    v17 = (unsigned __int64)v8[7] <= 0xF;
    v20 = *(_QWORD *)(a3 + 16);
    v32 = v20;
    if ( !v17 )
      v18 = *(const char **)v18;
    v21 = v8[6];
    v22 = v20;
    if ( v20 >= v21 )
      v22 = v8[6];
    v23 = _strnicmp(v18, v19, v22);
    if ( v23 )
      v24 = v23;
    else
      v24 = v21 - v32;
    if ( v24 < 0 )
    {
      LODWORD(v31) = 0;
      v8 += 2;
    }
    else
    {
      LODWORD(v31) = 1;
      v4 = v8;
    }
    v8 = (__int64 *)*v8;
  }
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_26;
  v9 = (const char *)(v4 + 4);
  if ( (unsigned __int64)v4[7] > 0xF )
    v9 = (const char *)v4[4];
  v10 = (const char *)a3;
  v11 = v4[6];
  if ( *(_QWORD *)(a3 + 24) > 0xFuLL )
    v10 = *(const char **)a3;
  v12 = *(_QWORD *)(a3 + 16);
  v13 = v4[6];
  if ( v11 >= v12 )
    v13 = *(_QWORD *)(a3 + 16);
  v14 = _strnicmp(v10, v9, v13);
  v15 = v14 ? v14 : v12 - v11;
  if ( v15 < 0 )
  {
LABEL_26:
    if ( a1[1] == (__int64 *)0x333333333333333LL )
      std::_Throw_tree_length_error();
    v25 = *a1;
    v32 = a3;
    v26 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
            (unsigned int)&v28,
            (_DWORD)a1,
            (_DWORD)v25,
            a4,
            (__int64)&v32);
    v27 = *(_QWORD *)(v26 + 8);
    *(_QWORD *)(v26 + 8) = 0LL;
    if ( v29 )
    {
      std::string::_Tidy_deallocate((_QWORD *)(v29 + 32));
      if ( v29 )
        std::_Deallocate<16>(v29, 80LL);
    }
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Insert_node(
                      a1,
                      &v30,
                      v27);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
