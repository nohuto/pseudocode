/*
 * XREFs of ??$_Emplace@AEBV?$function@$$A6AXXZ@std@@@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@QEAU21@AEBV?$function@$$A6AXXZ@1@@Z @ 0x180180A24
 * Callers:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@V?$function@$$A6AXXZ@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@QEAV?$function@$$A6AXXZ@1@AEBV31@@Z @ 0x180180AC4 (--$construct@V-$function@$$A6AXXZ@std@@AEBV12@@-$_Default_allocator_traits@V-$allocator@U-$_List.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<std::function<void (void)>>::_Emplace<std::function<void (void)> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v9; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x333333333333333LL )
    std::_Xlength_error("list too long");
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  std::_Default_allocator_traits<std::allocator<std::_List_node<std::function<void (void)>,void *>>>::construct<std::function<void (void)>,std::function<void (void)> const &>(
    v6,
    v9 + 2,
    a3);
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *v9 = a2;
  v9[1] = v7;
  *(_QWORD *)(a2 + 8) = v9;
  *v7 = v9;
  return v9;
}
