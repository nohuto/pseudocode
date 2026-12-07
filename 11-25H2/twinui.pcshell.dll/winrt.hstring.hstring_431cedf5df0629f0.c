/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_WI@Z
 * Callers:
 *     ??0hstring@winrt@@QEAA@PEB_W@Z
 *     ?get@?$runtime_class_name@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 *     _dynamic_initializer_for__c_animationPropertyName__
 * Callees:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     memcpy_s_4
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const wchar_t *a2, unsigned int a3)
{
  struct winrt::impl::shared_hstring_header *v3; // rdi
  winrt::hstring *result; // rax

  v3 = 0LL;
  if ( a3 )
  {
    v3 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)a3);
    memcpy_s_4((char *)v3 + 28, 2LL * a3, a2, 2LL * a3);
  }
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
