/*
 * XREFs of ??$_Emplace_back@Uhstring@winrt@@@?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x180117B5C
 * Callers:
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x180117F3C (--$_Uninitialized_move@PEAUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring.c)
 * Callees:
 *     ??$construct@Uhstring@winrt@@U12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@$$QEAU34@@Z @ 0x1801181CC (--$construct@Uhstring@winrt@@U12@@-$_Default_allocator_traits@V-$allocator@Uhstring@winrt@@@std@.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<winrt::hstring>>::_Emplace_back<winrt::hstring>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring>(
             a1,
             *(_QWORD *)(a1 + 8),
             a2);
  *(_QWORD *)(v3 + 8) += 8LL;
  return result;
}
