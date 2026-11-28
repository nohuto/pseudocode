/*
 * XREFs of Microsoft::Diagnostics::_dynamic_atexit_destructor_for__c_known1PAppPublisherNames___0 @ 0x18038D710
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180095488 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::_dynamic_atexit_destructor_for__c_known1PAppPublisherNames___0()
{
  std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
    (__int64)&xmmword_1804875E0,
    (__int64)&xmmword_1804875E0,
    *(__int64 **)(xmmword_1804875E0 + 8));
  std::_Deallocate<16>((void *)xmmword_1804875E0, (struct std::nothrow_t *)0x40);
}
