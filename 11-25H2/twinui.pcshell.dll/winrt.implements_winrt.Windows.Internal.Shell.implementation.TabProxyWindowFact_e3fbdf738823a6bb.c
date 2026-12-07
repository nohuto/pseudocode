/*
 * XREFs of ?find_interface@?$implements@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowFactoryInternal@345@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory,Windows::Internal::Shell::ITabProxyWindowFactoryInternal>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 - 8;
  v3 = *a2 - winrt::impl::guid_v<Windows::Internal::Shell::ITabProxyWindowFactoryInternal>;
  if ( *a2 == winrt::impl::guid_v<Windows::Internal::Shell::ITabProxyWindowFactoryInternal> )
  {
    v3 = a2[1] + 0x3D731492DF086650LL;
  }
  return v2 & -(__int64)(v3 == 0);
}
