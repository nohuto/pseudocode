/*
 * XREFs of ??$_Uninitialized_copy_n@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@PEBU12@_KPEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??$construct@Uhstring@winrt@@AEBU12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@AEBU34@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall std::_Uninitialized_copy_n<winrt::hstring const *>(
        __int64 a1,
        __int64 a2,
        winrt::hstring *a3)
{
  __int64 v4; // rsi
  winrt::impl **i; // rdi

  v4 = a2;
  for ( i = (winrt::impl **)a1; v4; --v4 )
  {
    std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring const &>(
      a1,
      a3,
      i);
    a3 = (winrt::hstring *)((char *)a3 + 8);
    ++i;
  }
  std::_Destroy_range<std::allocator<winrt::hstring>>((volatile signed __int32 **)a3, (volatile signed __int32 **)a3);
  return a3;
}
