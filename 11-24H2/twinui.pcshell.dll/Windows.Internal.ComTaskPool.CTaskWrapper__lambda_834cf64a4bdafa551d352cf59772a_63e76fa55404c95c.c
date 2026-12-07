/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&_::_CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&_
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&_::_scalar_deleting_destructor_
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52____::_CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52____(
        __int64 a1)
{
  std::_List_node<std::wstring,void *>::_Free_non_head<std::allocator<std::_List_node<std::wstring,void *>>>(
    a1,
    *(_QWORD *)(a1 + 24));
  std::_Deallocate<16,0>(*(void **)(a1 + 24), (const struct std::nothrow_t *)0x30);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
