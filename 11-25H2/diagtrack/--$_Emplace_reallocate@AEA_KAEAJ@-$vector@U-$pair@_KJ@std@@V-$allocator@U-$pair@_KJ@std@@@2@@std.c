/*
 * XREFs of ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x18023022C
 * Callers:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180233944 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1802B4168 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$construct@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@1@QEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@1@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x180211B48 (--$construct@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$b.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,long>>::_Emplace_reallocate<unsigned __int64 &,long &>(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // r14
  __int64 v16; // r15
  char *v17; // r8
  _BYTE *v18; // rdx
  char *v19; // rcx
  size_t v20; // r8
  __int64 result; // rax
  char *v22; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  v7 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v9 = 0xFFFFFFFFFFFFFFFLL;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  v22 = (char *)v9;
  v13 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v11, (unsigned __int64 *)&v22);
  v15 = v13;
  v22 = v13;
  try
  {
    v16 = (__int64)&v13[v7 & 0xFFFFFFFFFFFFFFF0uLL];
    std::_Default_allocator_traits<std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>>::construct<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>,std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
      v14,
      v16,
      v23,
      a4);
    v17 = *(char **)(a1 + 8);
    v18 = *(_BYTE **)a1;
    v19 = v15;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v15, v18, (size_t)&a2[-*(_QWORD *)a1]);
      v19 = (char *)(v16 + 16);
      v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[16 * v10];
    *(_QWORD *)(a1 + 16) = &v15[16 * v9];
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
