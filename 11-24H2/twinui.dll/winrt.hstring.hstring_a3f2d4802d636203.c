/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBGI@Z
 * Callers:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2, unsigned int a3)
{
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)a3);
  return this;
}
