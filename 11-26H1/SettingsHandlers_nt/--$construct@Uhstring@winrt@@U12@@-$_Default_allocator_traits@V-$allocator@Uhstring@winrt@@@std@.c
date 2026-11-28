/*
 * XREFs of ??$construct@Uhstring@winrt@@U12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@$$QEAU34@@Z @ 0x1801181CC
 * Callers:
 *     ??$_Emplace_back@Uhstring@winrt@@@?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x180117B5C (--$_Emplace_back@Uhstring@winrt@@@-$_Uninitialized_backout_al@V-$allocator@Uhstring@winrt@@@std@.c)
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x180118308 (--$emplace@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 result; // rax

  result = *a3;
  *a3 = 0LL;
  *a2 = result;
  return result;
}
