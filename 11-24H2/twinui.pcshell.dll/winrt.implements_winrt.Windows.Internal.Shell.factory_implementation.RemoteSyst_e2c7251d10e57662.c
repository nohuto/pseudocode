/*
 * XREFs of ?find_interface@?$implements@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@56@UIRemoteSystemDataModelStatics@3456@Ustatic_lifetime@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics,winrt::static_lifetime>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory> )
  {
    v3 = a2[1] - 0x46000000000000C0LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics> )
  {
    v6 = a2[1] + 0x2F444CD0E7719678LL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
