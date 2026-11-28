/*
 * XREFs of ??$_Uninitialized_copy_n@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@PEBU12@_KPEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18016FE94
 * Callers:
 *     ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z @ 0x18016F93C (--$_Assign_counted_range@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winr.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18016FB28 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180171A10 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall std::_Uninitialized_copy_n<winrt::hstring const *>(
        struct winrt::hstring *a1,
        __int64 a2,
        winrt::hstring *a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    winrt::hstring::hstring(a3, a1);
    a3 = (winrt::hstring *)((char *)a3 + 8);
    a1 = (struct winrt::hstring *)((char *)a1 + 8);
  }
  std::_Destroy_range<std::allocator<winrt::hstring>>((void **)a3, (void **)a3);
  return a3;
}
