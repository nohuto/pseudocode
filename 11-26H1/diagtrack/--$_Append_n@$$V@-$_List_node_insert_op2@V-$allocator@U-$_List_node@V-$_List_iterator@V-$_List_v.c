/*
 * XREFs of ??$_Append_n@$$V@?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAX_K@Z @ 0x1802A4B70
 * Callers:
 *     ?resize@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1802A7038 (-resize@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18014DC80 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DBA40 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>::_Append_n<>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  if ( a2 )
  {
    v2 = a2;
    v8 = *a1;
    v4 = a1 + 2;
    if ( a1[1] )
      goto LABEL_4;
    v9 = 0LL;
    size_of = std::_Get_size_of_n<24>(1uLL);
    v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v6[2] = 0LL;
    a1[3] = (__int64)v6;
    while ( 1 )
    {
      ++a1[1];
      --v2;
      *v4 = v6;
      if ( !v2 )
        break;
LABEL_4:
      v9 = 0LL;
      v7 = std::_Get_size_of_n<24>(1uLL);
      v6 = std::_Allocate<16,std::_Default_allocate_traits>(v7);
      v6[2] = 0LL;
      *(_QWORD *)*v4 = v6;
      v6[1] = *v4;
    }
    v9 = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<unsigned __int64,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<unsigned __int64,void *>>>((__int64)&v8);
  }
}
