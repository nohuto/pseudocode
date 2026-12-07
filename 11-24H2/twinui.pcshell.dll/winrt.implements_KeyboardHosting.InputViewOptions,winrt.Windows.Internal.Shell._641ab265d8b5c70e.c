/*
 * XREFs of ?find_interface@?$implements@UInputViewOptions@KeyboardHosting@@UIViewOptions@2Shell@Internal@Windows@winrt@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions> )
  {
    v3 = a2[1] - 0x5D193A5078F0CA93LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
