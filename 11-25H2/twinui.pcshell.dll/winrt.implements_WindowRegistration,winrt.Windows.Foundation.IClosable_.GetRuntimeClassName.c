/*
 * XREFs of ?GetRuntimeClassName@?$implements@VWindowRegistration@@UIClosable@Foundation@Windows@winrt@@@winrt@@EEBA?AUhstring@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 */

winrt::hstring *__fastcall winrt::implements<WindowRegistration,winrt::Windows::Foundation::IClosable>::GetRuntimeClassName(
        __int64 a1,
        winrt::hstring *a2)
{
  winrt::impl::runtime_class_name<winrt::Windows::Foundation::IClosable,void>::get(a2);
  return a2;
}
