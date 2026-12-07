/*
 * XREFs of ?GetIids@?$produce_base@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHPEAIPEAPEAUguid@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingGetIids@?$root_implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@impl@winrt@@IEAAHPEAIPEAPEAUguid@3@@Z
 */

__int64 __fastcall winrt::impl::produce_base<LightDismissWatcher,winrt::Windows::Foundation::IClosable,void>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return winrt::impl::root_implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::NonDelegatingGetIids(
           (a1 - 16) & -(__int64)(a1 != 0),
           a2,
           a3);
}
