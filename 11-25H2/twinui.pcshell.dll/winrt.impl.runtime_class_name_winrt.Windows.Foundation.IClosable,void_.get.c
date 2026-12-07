/*
 * XREFs of ?get@?$runtime_class_name@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 * Callers:
 *     ?GetRuntimeClassName@?$implements@VWindowRegistration@@UIClosable@Foundation@Windows@winrt@@@winrt@@EEBA?AUhstring@2@XZ
 * Callees:
 *     ??$name_of@UIClosable@Foundation@Windows@winrt@@@winrt@@YA?A_PXZ
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z
 */

winrt::hstring *__fastcall winrt::impl::runtime_class_name<winrt::Windows::Foundation::IClosable,void>::get(
        winrt::hstring *this)
{
  __int64 v2; // rax
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  v2 = winrt::name_of<winrt::Windows::Foundation::IClosable>(v4);
  winrt::hstring::hstring(this, *(const wchar_t **)v2, *(_DWORD *)(v2 + 8));
  return this;
}
