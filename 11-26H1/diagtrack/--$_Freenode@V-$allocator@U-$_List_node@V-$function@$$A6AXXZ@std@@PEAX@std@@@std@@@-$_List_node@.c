/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18013CF04
 * Callers:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013C130 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018FBC8 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18019F610 (--1-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2 + 16, a2);
  return std::_Deallocate<16>(a2, 80LL);
}
