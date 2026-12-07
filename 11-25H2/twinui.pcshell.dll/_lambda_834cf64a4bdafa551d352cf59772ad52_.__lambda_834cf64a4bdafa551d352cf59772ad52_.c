/*
 * XREFs of _lambda_834cf64a4bdafa551d352cf59772ad52_::__lambda_834cf64a4bdafa551d352cf59772ad52_
 * Callers:
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupRegKeyNotification@@UEAAXXZ
 *     _StartupFolderNotification::CheckForRemovedStartupApp_::_1_::dtor$3
 *     _StartupRegKeyNotification::CheckForRemovedStartupApp_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall lambda_834cf64a4bdafa551d352cf59772ad52_::__lambda_834cf64a4bdafa551d352cf59772ad52_(__int64 a1)
{
  std::_List_node<std::wstring,void *>::_Free_non_head<std::allocator<std::_List_node<std::wstring,void *>>>(
    a1,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x30);
}
