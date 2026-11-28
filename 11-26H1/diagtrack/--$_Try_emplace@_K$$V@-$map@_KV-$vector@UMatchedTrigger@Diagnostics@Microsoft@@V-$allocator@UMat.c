/*
 * XREFs of ??$_Try_emplace@_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEA_K@Z @ 0x1800A8E40
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004885C (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18001AFE0 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18014C1BC (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0V?$tuple@AEB_K@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA@AEAV?$tuple@AEB_K@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802694CC (--$-0V-$tuple@AEB_K@std@@V-$tuple@$$V@1@$0A@$$Z$S@-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnos.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>>::_Try_emplace<unsigned __int64,>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r15
  _QWORD *v7; // rdi
  int v8; // ebp
  _QWORD *v9; // rcx
  _QWORD *i; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r10
  _QWORD *v14; // r11
  __int64 v16; // r9
  __int64 j; // rax
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // [rsp+80h] [rbp+8h] BYREF

  v6 = *a1;
  v7 = *(_QWORD **)(*a1 + 8LL);
  v8 = 0;
  v9 = (_QWORD *)*a1;
  for ( i = v7; !*((_BYTE *)i + 25); i = (_QWORD *)*i )
  {
    v7 = i;
    if ( i[4] >= *a3 )
    {
      v8 = 1;
      v9 = i;
    }
    else
    {
      v8 = 0;
      i += 2;
    }
  }
  if ( !*((_BYTE *)v9 + 25) && *a3 >= v9[4] )
  {
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  if ( a1[1] == 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(64LL);
  v21 = a3;
  ____0V__tuple_AEB_K_std__V__tuple___V_1__0A___Z_S___pair___CB_KV__vector_UMatchedTrigger_Diagnostics_Microsoft__V__allocator_UMatchedTrigger_Diagnostics_Microsoft___std___std___std__AEAA_AEAV__tuple_AEB_K_1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
    v11 + 32,
    &v21);
  *(_QWORD *)v13 = v6;
  *(_QWORD *)(v13 + 8) = v6;
  *(_QWORD *)(v13 + 16) = v6;
  *(_WORD *)(v13 + 24) = 0;
  ++a1[1];
  v14 = (_QWORD *)*a1;
  *(_QWORD *)(v13 + 8) = v7;
  if ( v7 == v14 )
  {
    *v14 = v13;
    v14[1] = v13;
    v14[2] = v13;
    *(_BYTE *)(v13 + 24) = 1;
    goto LABEL_13;
  }
  if ( v8 )
  {
    *v7 = v13;
    if ( v7 == (_QWORD *)*v14 )
      *v14 = v13;
  }
  else
  {
    v7[2] = v13;
    if ( v7 == (_QWORD *)v14[2] )
      v14[2] = v13;
  }
  v16 = v13;
  for ( j = *(_QWORD *)(v13 + 8); !*(_BYTE *)(j + 24); j = *(_QWORD *)(v16 + 8) )
  {
    v18 = *(_QWORD *)(v16 + 8);
    v19 = *(__int64 **)(v18 + 8);
    v20 = *v19;
    if ( v18 == *v19 )
    {
      v20 = v19[2];
      if ( !*(_BYTE *)(v20 + 24) )
      {
LABEL_33:
        *(_BYTE *)(v18 + 24) = 1;
        *(_BYTE *)(v20 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
        v16 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        continue;
      }
      if ( v16 == *(_QWORD *)(v18 + 16) )
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Lrotate(
          a1,
          v18,
          v12,
          *(_QWORD *)(v16 + 8));
      *(_BYTE *)(*(_QWORD *)(v16 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*(_QWORD *)(v16 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v20 + 24) )
        goto LABEL_33;
      if ( v16 == *(_QWORD *)v18 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v18);
      *(_BYTE *)(*(_QWORD *)(v16 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Lrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL),
        v12,
        v16);
    }
  }
  *(_BYTE *)(v14[1] + 24LL) = 1;
LABEL_13:
  *(_QWORD *)a2 = v13;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
