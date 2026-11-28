/*
 * XREFs of ??$construct@Uhstring@winrt@@AEBU12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@AEBU34@@Z @ 0x1802A2334
 * Callers:
 *     ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z @ 0x1802A1C40 (--$_Construct_n@PEBUhstring@winrt@@PEBU12@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 * Callees:
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x1802A6848 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 */

struct winrt::impl::hstring_header *__fastcall std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring const &>(
        __int64 a1,
        struct winrt::impl::hstring_header *a2,
        winrt::impl **a3)
{
  struct winrt::impl::hstring_header *result; // rax

  result = winrt::impl::duplicate_hstring(*a3, a2);
  *(_QWORD *)a2 = result;
  return result;
}
