/*
 * XREFs of ?get_ZOrder@?$produce@UInputViewOptions@KeyboardHosting@@UIViewOptions@2Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>::get_ZOrder(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rax

  v2 = a1 + 20;
  if ( !a1 )
  {
    v2 = 36LL;
  }
  *a2 = *(_DWORD *)v2;
  return 0LL;
}
