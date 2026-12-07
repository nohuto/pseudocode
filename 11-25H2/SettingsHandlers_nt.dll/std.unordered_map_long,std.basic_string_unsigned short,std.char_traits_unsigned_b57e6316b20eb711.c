/*
 * XREFs of ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$0
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::unordered_map<long,std::wstring>::~unordered_map<long,std::wstring>(__int64 *a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  void **v5; // rdx
  void **v6; // rbx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = (void *)a1[3];
  if ( v2 )
  {
    v3 = a1[5] - (_QWORD)v2;
    Block = v2;
    v7 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v2 = Block;
    }
    operator delete(v2);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v4 = a1[1];
  **(_QWORD **)(v4 + 8) = 0LL;
  v5 = *(void ***)v4;
  if ( *(_QWORD *)v4 )
  {
    do
    {
      v6 = (void **)*v5;
      std::_List_node<std::pair<long const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        v4,
        v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete((void *)a1[1]);
}
