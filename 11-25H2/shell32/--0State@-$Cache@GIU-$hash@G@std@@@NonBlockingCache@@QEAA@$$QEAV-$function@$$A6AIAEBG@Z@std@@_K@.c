/*
 * XREFs of ??0State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@std@@_K@Z @ 0x1802DA6FC
 * Callers:
 *     ??0?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@V?$function@$$A6AIAEBG@Z@std@@_K@Z @ 0x1802D9D4C (--0-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA@V-$function@$$A6AIAEBG@Z@std@@_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180201B9C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??0?$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z @ 0x1802D9DFC (--0-$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State::State(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // rax

  std::function<unsigned int (unsigned short const &)>::function<unsigned int (unsigned short const &)>(a1, a2);
  *(_QWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v5 = v5;
  v5[1] = v5;
  *(_QWORD *)(a1 + 88) = v5;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_QWORD *)(a1 + 136) = 8LL;
  *(_DWORD *)(a1 + 80) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (_QWORD *)(a1 + 104),
    0x10uLL,
    *(_QWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 1;
  return a1;
}
