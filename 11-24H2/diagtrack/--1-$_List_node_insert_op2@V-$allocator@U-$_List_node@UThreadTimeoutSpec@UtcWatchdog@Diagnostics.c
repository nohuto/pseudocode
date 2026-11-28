/*
 * XREFs of ??1?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180219250
 * Callers:
 *     ??$_Assign_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x180216C4C (--$_Assign_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@UThrea.c)
 *     _std::list_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec___::_Assign_unchecked_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec____std::_Iterator_base0__std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec____std::_Iterator_base0____::_1_::dtor$0 @ 0x18036B961 (_std--list_Microsoft--Diagnostics--UtcWatchdog--ThreadTimeoutSpec_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x18011354C (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180126460 (--2@YAPEAX_KPEAX@Z.c)
 */

void __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        __int64 a1)
{
  char *v1; // [rsp+20h] [rbp-78h]
  char *v2; // [rsp+78h] [rbp-20h]

  if ( *(_QWORD *)(a1 + 8) )
  {
    *(_QWORD *)operator new(8LL, (void *)(*(_QWORD *)(a1 + 24) + 8LL)) = 0LL;
    *(_QWORD *)operator new(8LL, *(void **)(a1 + 16)) = 0LL;
    v1 = *(char **)(a1 + 24);
    while ( v1 )
    {
      v2 = v1;
      v1 = *(char **)v1;
      std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)(v2 + 16));
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x500);
    }
  }
}
