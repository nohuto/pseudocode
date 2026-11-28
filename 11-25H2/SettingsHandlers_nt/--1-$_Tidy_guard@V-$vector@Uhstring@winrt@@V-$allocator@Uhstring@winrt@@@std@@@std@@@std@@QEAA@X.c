/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ @ 0x180171B60
 * Callers:
 *     ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z @ 0x18016FA70 (--$_Construct_n@PEBUhstring@winrt@@PEBU12@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Construct_n_winrt::hstring_const___winrt::hstring_const____::_1_::dtor$0 @ 0x1802D91C0 (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Construct_n_winrt--hstring_const_.c)
 * Callees:
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x1801805D0 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<winrt::hstring>::_Tidy();
  return result;
}
