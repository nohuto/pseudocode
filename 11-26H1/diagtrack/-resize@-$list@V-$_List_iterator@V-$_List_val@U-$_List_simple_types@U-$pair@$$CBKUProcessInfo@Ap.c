/*
 * XREFs of ?resize@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1802A7038
 * Callers:
 *     ?RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A692C (-RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Append_n@$$V@?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAX_K@Z @ 0x1802A4B70 (--$_Append_n@$$V@-$_List_node_insert_op2@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_v.c)
 *     ??1?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802A58F8 (--1-$_List_node_insert_op2@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_val@U-$_List_si.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::resize(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD **v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int128 v14; // [rsp+30h] [rbp-18h]

  v4 = a1[1];
  if ( v4 >= a2 )
  {
    for ( ; a2 < v4; v4 = a1[1] )
    {
      v10 = *(_QWORD ***)(*a1 + 8LL);
      v11 = *v10;
      a1[1] = v4 - 1;
      *v10[1] = v11;
      v11[1] = v10[1];
      std::_Deallocate<16>(v10, (struct std::nothrow_t *)0x18);
    }
  }
  else
  {
    v12 = a1;
    v13 = 0LL;
    v14 = 0LL;
    std::_List_node_insert_op2<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>::_Append_n<>(
      (__int64 *)&v12,
      a2 - v4);
    v5 = *a1;
    v6 = v13;
    if ( v13 )
    {
      v7 = *(_QWORD **)(v5 + 8);
      v8 = *((_QWORD *)&v14 + 1);
      *(_QWORD *)(*((_QWORD *)&v14 + 1) + 8LL) = v7;
      *v7 = v8;
      v9 = v14;
      *(_QWORD *)v14 = v5;
      *(_QWORD *)(v5 + 8) = v9;
      a1[1] += v6;
      v13 = 0LL;
    }
    std::_List_node_insert_op2<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>::~_List_node_insert_op2<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>((__int64)&v12);
  }
}
