/*
 * XREFs of ?find_interface@?$implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  if ( *a2 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IClosable>>::value
    && a2[1] == 0x9EA94EAE5BD7BB83uLL )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  else
  {
    return 0LL;
  }
}
