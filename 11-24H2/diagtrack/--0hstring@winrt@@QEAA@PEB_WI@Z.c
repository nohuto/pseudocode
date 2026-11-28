/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x18017D43C
 * Callers:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x18017D3A0 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEB_WI@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017D414 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEB_WI@Z @ 0x18017D468 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEB_WI@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, wchar_t *a2, unsigned int a3)
{
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap((winrt::impl *)a2, (const wchar_t *)a3, a3);
  return this;
}
