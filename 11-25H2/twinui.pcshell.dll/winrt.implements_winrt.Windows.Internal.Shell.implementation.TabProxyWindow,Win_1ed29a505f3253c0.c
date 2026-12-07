/*
 * XREFs of ?find_interface@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 - 8;
  v3 = *a2 - winrt::impl::guid_v<Windows::Internal::Shell::ITabProxyWindowInternal>;
  if ( *a2 == winrt::impl::guid_v<Windows::Internal::Shell::ITabProxyWindowInternal> )
  {
    v3 = a2[1] + 0x641875991B2B6A60LL;
  }
  return v2 & -(__int64)(v3 == 0);
}
