/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ @ 0x1802D5F70
 * Callers:
 *     ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z @ 0x1802D5644 (--$_Construct_n@PEBUhstring@winrt@@PEBU12@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Construct_n_winrt::hstring_const___winrt::hstring_const____::_1_::dtor$0 @ 0x1803859C3 (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Construct_n_winrt--hstring_const_.c)
 * Callees:
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x1802D8ED0 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<winrt::hstring>::_Tidy(v1);
  return result;
}
