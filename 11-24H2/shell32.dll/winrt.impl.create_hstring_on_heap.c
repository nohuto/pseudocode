/*
 * XREFs of ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 * Callers:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 * Callees:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     memcpy_s
 */

struct winrt::impl::hstring_header *__fastcall winrt::impl::create_hstring_on_heap(winrt::impl *this, winrt::impl *a2)
{
  unsigned int v2; // edi
  struct winrt::impl::shared_hstring_header *v4; // rbx

  v2 = (unsigned int)a2;
  if ( !(_DWORD)a2 )
  {
    return 0LL;
  }
  v4 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)(unsigned int)a2);
  memcpy_s((char *)v4 + 28, 2LL * v2, this, 2LL * v2);
  return v4;
}
